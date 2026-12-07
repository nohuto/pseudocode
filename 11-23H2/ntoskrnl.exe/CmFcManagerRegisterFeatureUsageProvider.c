/*
 * XREFs of CmFcManagerRegisterFeatureUsageProvider
 * Callers:
 *     RtlRegisterFeatureUsageProvider
 * Callees:
 *     CmFcpManagerAllocateUsageProviderSubscription
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

__int64 __fastcall CmFcManagerRegisterFeatureUsageProvider(__int64 a1, __int64 a2, __int64 a3, char **a4)
{
  unsigned int v5; // edi
  char *UsageProviderSubscription; // rsi
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v8; // rax
  signed __int8 v9; // cf
  __int64 *v10; // rbp
  char **v11; // rax

  v5 = 0;
  UsageProviderSubscription = CmFcpManagerAllocateUsageProviderSubscription(a1, a2, a3);
  if ( UsageProviderSubscription )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v8 = (__int64 *)KeAbPreAcquire((__int64)&stru_140C143A0, 0LL);
    v9 = _interlockedbittestandset64((volatile signed __int32 *)&stru_140C143A0, 0LL);
    v10 = v8;
    if ( v9 )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)&stru_140C143A0, v8, (__int64)&stru_140C143A0);
    }
    if ( v10 )
    {
      *((_BYTE *)v10 + 18) = 1;
    }
    v11 = (char **)qword_140C14538;
    if ( *(__int64 **)qword_140C14538 != &qword_140C14530 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)UsageProviderSubscription = &qword_140C14530;
    *((_QWORD *)UsageProviderSubscription + 1) = v11;
    *v11 = UsageProviderSubscription;
    qword_140C14538 = (__int64)UsageProviderSubscription;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&stru_140C143A0, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&stru_140C143A0);
    }
    KeAbPostRelease((ULONG_PTR)&stru_140C143A0);
    KeLeaveCriticalRegion();
    *a4 = UsageProviderSubscription;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v5;
}
