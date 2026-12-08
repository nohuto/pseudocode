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
  PMDL v11; // r14
  PMDL v12; // rdi
  ULONG v13; // r12d
  unsigned __int64 v15; // r9
  struct _MDL **v16; // r9
  PVOID v17; // rcx
  unsigned __int64 v18; // rbx
  char v19; // r13
  MEMORY_CACHING_TYPE v20; // esi
  PVOID v21; // rbp
  unsigned int v22; // esi
  int v23; // r8d
  int v24; // edx
  __int16 v25; // r8
  __int64 v26; // rcx
  unsigned __int64 v27; // rcx
  int v28; // eax
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v33; // eax
  bool v34; // zf
  struct _MDL **v35; // [rsp+30h] [rbp-68h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-60h] BYREF
  int AdapterCacheAlignment; // [rsp+A8h] [rbp+10h]
  __int64 v39; // [rsp+B0h] [rbp+18h]
  _QWORD *v40; // [rsp+B8h] [rbp+20h]

  v40 = a4;
  v39 = a3;
  v8 = a4;
  memset(&LockHandle, 0, sizeof(LockHandle));
  AdapterCacheAlignment = HalpDmaGetAdapterCacheAlignment(a1);
  KeAcquireInStackQueuedSpinLock(&qword_140D13098, &LockHandle);
  v11 = MemoryDescriptorList;
  v12 = Mdl;
  v13 = a3 & 0xFFF;
  v15 = (unsigned __int64)(a3 - *(_QWORD *)(a2 + 32)) >> 12;
  MemoryDescriptorList->ByteOffset = v13;
  v11->ByteCount = 4096 - v13;
  v11->StartVa = (PVOID)(a3 & 0xFFFFFFFFFFFFF000uLL);
  v12->StartVa = (PVOID)(a3 & 0xFFFFFFFFFFFFF000uLL);
  v16 = (struct _MDL **)(a2 + 8 * ((unsigned int)v15 + 6LL));
  v12->ByteOffset = v13;
  for ( v12->ByteCount = 4096 - v13; ; v12->ByteCount = v24 )
  {
    v35 = v16;
    if ( !a5 )
    {
      break;
    }
    if ( (v8[6] & 0xFFFFFFFFFFFFF000uLL) != 0 )
    {
      v18 = v13 + (v8[6] & 0xFFFFFFFFFFFFF000uLL);
      v19 = 0;
    }
    else
    {
      v17 = qword_140C70C80;
      v12[1].Next = (struct _MDL *)(*v8 >> 12);
      v18 = (unsigned __int64)MmMapLockedPagesWithReservedMapping(v17, 'DlaH', v12, MmCached);
      if ( !v18 )
      {
        KeBugCheckEx(0xACu, 0x1000uLL, 0xEF00uLL, 0LL, 0LL);
      }
      v16 = v35;
      v19 = 1;
    }
    v20 = MmNonCached;
    v11[1].Next = *v16;
    while ( 1 )
    {
      v21 = MmMapLockedPagesWithReservedMapping(MappingAddress, 'DlaH', v11, v20);
      if ( v21 )
      {
        break;
      }
      if ( ++v20 >= MmMaximumCacheType )
      {
        KeBugCheckEx(0xACu, 0x1000uLL, 0xEF01uLL, 0LL, 0LL);
      }
    }
    v22 = a5;
    if ( a5 >= 4096 - v13 )
    {
      v22 = 4096 - v13;
    }
    v13 = 0;
    if ( a6 )
    {
      if ( !a7 )
      {
        ((void (__fastcall *)(unsigned __int64, PVOID, _QWORD))HalpMoveMemory[0])(v18, v21, v22);
      }
    }
    else
    {
      if ( !*(_BYTE *)(a1 + 445) )
      {
        v23 = ~(AdapterCacheAlignment - 1);
        v12->ByteOffset = v23 & v18 & 0xFFF;
        v12->StartVa = (PVOID)((v18 - ((unsigned int)v18 - (v23 & (unsigned int)v18))) & 0xFFFFFFFFFFFFF000uLL);
        v12->ByteCount = v23 & (v22 + AdapterCacheAlignment + v18 - (v23 & v18) - 1);
        if ( !a8 )
        {
          KeFlushIoBuffers(v12, 1u, 1u);
        }
      }
      if ( !a7 )
      {
        memmove(v21, (const void *)v18, v22);
      }
    }
    MmUnmapReservedMapping(v21, 'DlaH', v11);
    if ( v19 )
    {
      MmUnmapReservedMapping((PVOID)v18, 'DlaH', v12);
    }
    a5 -= v22;
    v24 = a5;
    v16 = v35 + 1;
    v25 = v22 + v39;
    v8 = (_QWORD *)v40[1];
    v26 = v22 + v39;
    v40 = v8;
    if ( a5 > 0x1000 )
    {
      v24 = 4096;
    }
    v39 += v22;
    v27 = v26 & 0xFFFFFFFFFFFFF000uLL;
    v11->ByteCount = v24;
    v11->StartVa = (PVOID)v27;
    v28 = v25 & 0xFFF;
    v11->ByteOffset = v28;
    v12->StartVa = (PVOID)v27;
    v12->ByteOffset = v28;
  }
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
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
      v33 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v34 = (v33 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v33;
      if ( v34 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
}
