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
  __int64 v9; // r8
  __int64 v10; // r9
  ULONG v11; // r15d
  __int64 v12; // rdx
  struct _MDL **v13; // r12
  PMDL v14; // rbx
  MEMORY_CACHING_TYPE v15; // edi
  PVOID v16; // r14
  unsigned int v17; // edi
  int v18; // ecx
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v23; // eax
  bool v24; // zf
  _KLOCK_QUEUE_HANDLE v25; // [rsp+30h] [rbp-38h] BYREF

  memset(&v25, 0, sizeof(v25));
  KeAcquireInStackQueuedSpinLock(&qword_140D13098, &v25);
  v11 = a3 & 0xFFF;
  v12 = 4096 - v11;
  v13 = (struct _MDL **)(a2 + 48 + 8LL * (unsigned int)((unsigned __int64)(a3 - *(_QWORD *)(a2 + 32)) >> 12));
  v14 = MemoryDescriptorList;
  MemoryDescriptorList->StartVa = (PVOID)(a3 & 0xFFFFFFFFFFFFF000uLL);
  v14->ByteOffset = v11;
  v14->ByteCount = v12;
  while ( a4 )
  {
    v15 = MmNonCached;
    v14[1].Next = *v13;
    while ( 1 )
    {
      v16 = MmMapLockedPagesWithReservedMapping(MappingAddress, 'DlaH', v14, v15);
      if ( v16 )
      {
        break;
      }
      if ( ++v15 >= MmMaximumCacheType )
      {
        KeBugCheckEx(0xACu, 0x1000uLL, 0xEF01uLL, 0LL, 0LL);
      }
    }
    v17 = a4;
    if ( a4 >= 4096 - v11 )
    {
      v17 = 4096 - v11;
    }
    if ( !a6 )
    {
      KeFlushIoBuffers(v14, a5 == 0, 1u);
    }
    MmUnmapReservedMapping(v16, 'DlaH', v14);
    a4 -= v17;
    a3 += v17;
    ++v13;
    v11 = 0;
    v18 = a4;
    if ( a4 > 0x1000 )
    {
      v18 = 4096;
    }
    v14->ByteCount = v18;
    v14->StartVa = (PVOID)(a3 & 0xFFFFFFFFFFFFF000uLL);
    v14->ByteOffset = a3 & 0xFFF;
  }
  KxReleaseQueuedSpinLock((signed __int64)&v25, v12, v9, v10);
  OldIrql = v25.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v25.OldIrql <= 0xFu && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v23 = ~(unsigned __int16)(-1LL << (v25.OldIrql + 1));
      v24 = (v23 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v23;
      if ( v24 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
}
