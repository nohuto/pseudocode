/*
 * XREFs of HalpDmaFlushBufferWithEmergencyResources
 * Callers:
 *     HalpDmaFlushBuffer
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeBugCheckEx
 *     KeFlushIoBuffers
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MmMapLockedPagesWithReservedMapping
 *     MmUnmapReservedMapping
 */

void __fastcall HalpDmaFlushBufferWithEmergencyResources(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        char a5,
        char a6)
{
  ULONG v9; // r15d
  struct _MDL **v10; // r12
  PMDL v11; // rbx
  MEMORY_CACHING_TYPE v12; // edi
  PVOID v13; // r14
  unsigned int v14; // edi
  int v15; // ecx
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v20; // eax
  bool v21; // zf
  _KLOCK_QUEUE_HANDLE v22; // [rsp+30h] [rbp-38h] BYREF

  memset(&v22, 0, sizeof(v22));
  KeAcquireInStackQueuedSpinLock(&qword_140D13098, &v22);
  v9 = a3 & 0xFFF;
  v10 = (struct _MDL **)(a2 + 48 + 8LL * (unsigned int)((unsigned __int64)(a3 - *(_QWORD *)(a2 + 32)) >> 12));
  v11 = MemoryDescriptorList;
  MemoryDescriptorList->StartVa = (PVOID)(a3 & 0xFFFFFFFFFFFFF000uLL);
  v11->ByteOffset = v9;
  v11->ByteCount = 4096 - v9;
  while ( a4 )
  {
    v12 = MmNonCached;
    v11[1].Next = *v10;
    while ( 1 )
    {
      v13 = MmMapLockedPagesWithReservedMapping(MappingAddress, 'DlaH', v11, v12);
      if ( v13 )
      {
        break;
      }
      if ( ++v12 >= MmMaximumCacheType )
      {
        KeBugCheckEx(0xACu, 0x1000uLL, 0xEF01uLL, 0LL, 0LL);
      }
    }
    v14 = a4;
    if ( a4 >= 4096 - v9 )
    {
      v14 = 4096 - v9;
    }
    if ( !a6 )
    {
      KeFlushIoBuffers(v11, a5 == 0, 1u);
    }
    MmUnmapReservedMapping(v13, 'DlaH', v11);
    a4 -= v14;
    a3 += v14;
    ++v10;
    v9 = 0;
    v15 = a4;
    if ( a4 > 0x1000 )
    {
      v15 = 4096;
    }
    v11->ByteCount = v15;
    v11->StartVa = (PVOID)(a3 & 0xFFFFFFFFFFFFF000uLL);
    v11->ByteOffset = a3 & 0xFFF;
  }
  KxReleaseQueuedSpinLock((signed __int64)&v22);
  OldIrql = v22.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v22.OldIrql <= 0xFu && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v20 = ~(unsigned __int16)(-1LL << (v22.OldIrql + 1));
      v21 = (v20 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v20;
      if ( v21 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
}
