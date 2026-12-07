/*
 * XREFs of TppBarrierAdjust
 * Callers:
 *     TpCancelAsyncIoOperation
 *     TpDisassociateCallback
 *     TppAlpcpExecuteCallback
 *     TppCallbackEpilog
 *     TppCancelWait
 *     TppExecuteWaitCallback
 *     TppIopCancelPendingCallbacks
 *     TppJobpExecuteCallback
 *     TppWaitCompletion
 *     TppWorkCallbackPrologRelease
 *     TppWorkCancelPendingCallbacks
 *     TppWorkUnposted
 *     TppWorkWait
 *     TpReleaseCleanupGroupMembers
 *     TpStartAsyncIoOperation
 *     TpWaitForAlpcCompletion
 *     TpWaitForIoCompletion
 *     TpWaitForJobNotification
 * Callees:
 *     NtWaitForAlertByThreadId
 *     RtlAcquireSRWLockExclusive
 *     RtlAcquireSRWLockShared
 *     RtlReleaseSRWLockExclusive
 *     RtlReleaseSRWLockShared
 *     TppItePush
 *     TppIteWakeWaiters
 */

int __fastcall TppBarrierAdjust(_RTL_SRWLOCK *a1, int a2, int a3)
{
  char v3; // bp
  char v5; // r14
  unsigned __int64 Value; // rbx
  __int64 v8; // r12
  unsigned __int64 v9; // rdi
  signed __int64 v10; // rbx
  signed __int64 v11; // rax
  __int64 **v12; // rbx
  signed __int64 v14[7]; // [rsp+20h] [rbp-38h] BYREF

  v3 = 0;
  v5 = 0;
  _m_prefetchw(a1);
  Value = a1->Value;
  v8 = a2;
  do
  {
    if ( v5 )
    {
      RtlReleaseSRWLockExclusive(a1 + 1);
      v5 = 0;
    }
    else if ( v3 )
    {
      RtlReleaseSRWLockShared(a1 + 1);
      v3 = 0;
    }
    v9 = Value;
    v10 = (Value ^ (v8 + Value)) & 0xFFFFFFFFFFFFFFFLL ^ Value;
    if ( (v10 & 0xFFFFFFFFFFFFFFFLL) == 0 && ((v9 >> 60) & 8) != 0 )
    {
      v10 &= ~0x8000000000000000uLL;
      v5 = 1;
      RtlAcquireSRWLockExclusive(a1 + 1);
    }
    else if ( a3 && (v10 & 0xFFFFFFFFFFFFFFFLL) != 0 )
    {
      v10 |= 0x8000000000000000uLL;
      v3 = 1;
      RtlAcquireSRWLockShared(a1 + 1);
    }
    v11 = _InterlockedCompareExchange64((volatile signed __int64 *)a1, v10, v9);
    Value = v11;
  }
  while ( v9 != v11 );
  if ( v5 )
  {
    v12 = (__int64 **)a1[2].Value;
    a1[2].Value = 0LL;
    RtlReleaseSRWLockExclusive(a1 + 1);
    LODWORD(v11) = TppIteWakeWaiters(v12);
  }
  else if ( v3 )
  {
    TppItePush((signed __int64 *)&a1[2], v14);
    RtlReleaseSRWLockShared(a1 + 1);
    LODWORD(v11) = NtWaitForAlertByThreadId(&a1[2], 0LL);
  }
  return v11;
}
