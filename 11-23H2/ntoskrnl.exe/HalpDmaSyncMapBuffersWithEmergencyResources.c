/*
 * XREFs of HalpDmaSyncMapBuffersWithEmergencyResources
 * Callers:
 *     HalpDmaSyncMapBuffers
 * Callees:
 *     _guard_dispatch_icall
 *     HalpDmaGetAdapterCacheAlignment
 *     KeAcquireInStackQueuedSpinLock
 *     KeBugCheckEx
 *     KeFlushIoBuffers
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     memmove
 *     MmMapLockedPagesWithReservedMapping
 *     MmUnmapReservedMapping
 */

void __fastcall HalpDmaSyncMapBuffersWithEmergencyResources(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        unsigned int a5,
        char a6,
        char a7,
        char a8)
{
  _QWORD *v8; // rbp
  __int64 v11; // rdx
  __int64 v12; // r8
  PMDL v13; // r14
  PMDL v14; // rdi
  ULONG v15; // r12d
  unsigned __int64 v17; // r9
  struct _MDL **v18; // r9
  PVOID v19; // rcx
  unsigned __int64 v20; // rbx
  char v21; // r13
  MEMORY_CACHING_TYPE v22; // esi
  PVOID v23; // rbp
  unsigned int v24; // esi
  int v25; // r8d
  ULONG v26; // eax
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v31; // eax
  bool v32; // zf
  struct _MDL **v33; // [rsp+30h] [rbp-68h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-60h] BYREF
  int AdapterCacheAlignment; // [rsp+A8h] [rbp+10h]
  __int64 v37; // [rsp+B0h] [rbp+18h]
  _QWORD *v38; // [rsp+B8h] [rbp+20h]

  v38 = a4;
  v37 = a3;
  v8 = a4;
  memset(&LockHandle, 0, sizeof(LockHandle));
  AdapterCacheAlignment = HalpDmaGetAdapterCacheAlignment(a1, a2);
  KeAcquireInStackQueuedSpinLock(&qword_140D13098, &LockHandle);
  v13 = MemoryDescriptorList;
  v14 = Mdl;
  v15 = a3 & 0xFFF;
  v17 = (unsigned __int64)(a3 - *(_QWORD *)(a2 + 32)) >> 12;
  MemoryDescriptorList->ByteOffset = v15;
  v13->ByteCount = 4096 - v15;
  v13->StartVa = (PVOID)(a3 & 0xFFFFFFFFFFFFF000uLL);
  v14->StartVa = (PVOID)(a3 & 0xFFFFFFFFFFFFF000uLL);
  v18 = (struct _MDL **)(a2 + 8 * ((unsigned int)v17 + 6LL));
  v14->ByteOffset = v15;
  for ( v14->ByteCount = 4096 - v15; ; v14->ByteCount = v11 )
  {
    v33 = v18;
    if ( !a5 )
    {
      break;
    }
    if ( (v8[6] & 0xFFFFFFFFFFFFF000uLL) != 0 )
    {
      v20 = v15 + (v8[6] & 0xFFFFFFFFFFFFF000uLL);
      v21 = 0;
    }
    else
    {
      v19 = qword_140C70C80;
      v14[1].Next = (struct _MDL *)(*v8 >> 12);
      v20 = (unsigned __int64)MmMapLockedPagesWithReservedMapping(v19, 'DlaH', v14, MmCached);
      if ( !v20 )
      {
        KeBugCheckEx(0xACu, 0x1000uLL, 0xEF00uLL, 0LL, 0LL);
      }
      v18 = v33;
      v21 = 1;
    }
    v22 = MmNonCached;
    v13[1].Next = *v18;
    while ( 1 )
    {
      v23 = MmMapLockedPagesWithReservedMapping(MappingAddress, 'DlaH', v13, v22);
      if ( v23 )
      {
        break;
      }
      if ( ++v22 >= MmMaximumCacheType )
      {
        KeBugCheckEx(0xACu, 0x1000uLL, 0xEF01uLL, 0LL, 0LL);
      }
    }
    v24 = a5;
    if ( a5 >= 4096 - v15 )
    {
      v24 = 4096 - v15;
    }
    v15 = 0;
    if ( a6 )
    {
      if ( !a7 )
      {
        ((void (__fastcall *)(unsigned __int64, PVOID, _QWORD))HalpMoveMemory[0])(v20, v23, v24);
      }
    }
    else
    {
      if ( !*(_BYTE *)(a1 + 445) )
      {
        v25 = ~(AdapterCacheAlignment - 1);
        v14->ByteOffset = v25 & v20 & 0xFFF;
        v14->StartVa = (PVOID)((v20 - ((unsigned int)v20 - (v25 & (unsigned int)v20))) & 0xFFFFFFFFFFFFF000uLL);
        v14->ByteCount = v25 & (v24 + AdapterCacheAlignment + v20 - (v25 & v20) - 1);
        if ( !a8 )
        {
          KeFlushIoBuffers(v14, 1u, 1u);
        }
      }
      if ( !a7 )
      {
        memmove(v23, (const void *)v20, v24);
      }
    }
    MmUnmapReservedMapping(v23, 'DlaH', v13);
    if ( v21 )
    {
      MmUnmapReservedMapping((PVOID)v20, 'DlaH', v14);
    }
    a5 -= v24;
    v11 = a5;
    v18 = v33 + 1;
    v12 = v24 + v37;
    v8 = (_QWORD *)v38[1];
    v38 = v8;
    if ( a5 > 0x1000 )
    {
      v11 = 4096LL;
    }
    v37 += v24;
    v13->ByteCount = v11;
    v13->StartVa = (PVOID)(v12 & 0xFFFFFFFFFFFFF000uLL);
    v26 = v12 & 0xFFF;
    v13->ByteOffset = v26;
    v14->StartVa = (PVOID)(v12 & 0xFFFFFFFFFFFFF000uLL);
    v14->ByteOffset = v26;
  }
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v11, v12, (__int64)v18);
  OldIrql = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && LockHandle.OldIrql <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v31 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v32 = (v31 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v31;
      if ( v32 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
}
