/*
 * XREFs of ?RmpPartitionTableActOnActivePartitions@@YAJPEAU_RM_PARTITION_TABLE@@KP6AJPEAU_RM_PARTITION@@PEAX@Z2@Z
 * Callers:
 *     ?CheckAllPendingRequests@BaseResourceSet@ExecutionModel@@AEAAXXZ
 *     ?RmpOfferLazyDecommitCheckQueueWork@@YAJPEAU_RM_SERVICE_GLOBALS@@@Z
 *     ?RmpSystemNotificationPowerCallback@@YAKPEAXK0@Z
 * Callees:
 *     ?RmpPartitionCleanup@@YAXPEAU_RM_PARTITION@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     CempListEntryIsNull
 *     memset_0
 */

__int64 __fastcall RmpPartitionTableActOnActivePartitions(
        PRTL_SRWLOCK SRWLock,
        __int64 a2,
        int (*a3)(struct _RM_PARTITION *, void *),
        void *a4)
{
  _QWORD *Ptr; // rdi
  _RTL_SRWLOCK *v8; // rdx
  __int64 i; // rbx
  volatile signed __int64 *v10; // r8
  signed __int64 *v11; // rsi
  signed __int64 v12; // rax
  signed __int64 v13; // rcx
  bool v14; // zf
  signed __int64 v15; // rtt
  signed __int64 v17; // rbp
  signed __int64 v18; // rax
  bool v19; // cc
  signed __int64 v20; // rax

  Ptr = SRWLock[8].Ptr;
  memset_0(Ptr, 0, 8LL * LODWORD(SRWLock[9].Ptr));
  RtlAcquireSRWLockShared(SRWLock);
  v8 = (_RTL_SRWLOCK *)SRWLock[2].Ptr;
  for ( i = 0LL; v8 != &SRWLock[2]; v8 = (_RTL_SRWLOCK *)v8->Ptr )
  {
    v10 = (volatile signed __int64 *)&v8[-1];
    if ( ((__int64)v8[29].Ptr & 3) == 1 )
    {
      if ( _InterlockedIncrement64(v10) <= 1 )
      {
        __fastfail(0xEu);
      }
      Ptr[i] = v10;
      i = (unsigned int)(i + 1);
    }
  }
  RtlReleaseSRWLockShared(SRWLock);
  if ( (_DWORD)i )
  {
    do
    {
      v11 = (signed __int64 *)*Ptr;
      ((void (__fastcall *)(_QWORD, void *))a3)(*Ptr, a4);
      _m_prefetchw(v11);
      v12 = *v11;
      v13 = *v11 - 1;
      v14 = *v11 == 1;
      if ( v13 <= 0 )
      {
LABEL_13:
        if ( !v14 )
        {
          __fastfail(0xEu);
        }
        v17 = v11[3];
        RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v17 + 312));
        *(_DWORD *)(v17 + 320) = GetCurrentThreadId();
        v18 = _InterlockedExchangeAdd64(v11, 0xFFFFFFFFFFFFFFFFuLL);
        v19 = v18 <= 1;
        v20 = v18 - 1;
        if ( v19 )
        {
          if ( v20 )
          {
            __fastfail(0xEu);
          }
          if ( (unsigned int)CempListEntryIsNull(v11 + 1) )
          {
            RmpPartitionCleanup((struct _RM_PARTITION *)v11);
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
          }
          else
          {
            *((_DWORD *)v11 + 60) = v11[30] & 0xFFFFFFFC | 2;
            SetEvent((HANDLE)v11[8]);
          }
        }
        *(_DWORD *)(v17 + 320) = 0;
        RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v17 + 312));
      }
      else
      {
        while ( 1 )
        {
          v15 = v12;
          v12 = _InterlockedCompareExchange64(v11, v13, v12);
          if ( v15 == v12 )
          {
            break;
          }
          v13 = v12 - 1;
          v14 = v12 == 1;
          if ( v12 - 1 <= 0 )
          {
            goto LABEL_13;
          }
        }
      }
      ++Ptr;
      --i;
    }
    while ( i );
  }
  return 0LL;
}
