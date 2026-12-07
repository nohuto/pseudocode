/*
 * XREFs of PspSetProcessTimerDelayForWin32
 * Callers:
 *     PspApplyTimerDelayProcess
 * Callees:
 *     ExAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     MmGetSessionIdEx
 *     PsInvokeWin32Callout
 */

__int64 __fastcall PspSetProcessTimerDelayForWin32(unsigned __int64 *a1)
{
  signed __int64 *v1; // rbx
  unsigned __int64 v4; // rbx
  unsigned __int64 *v5; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+28h] [rbp-10h]
  int v7; // [rsp+2Ch] [rbp-Ch]
  unsigned int SessionId; // [rsp+40h] [rbp+8h] BYREF

  v1 = (signed __int64 *)(a1 + 135);
  ExAcquirePushLockSharedEx(a1 + 135, 0);
  if ( a1[161] )
  {
    if ( _InterlockedCompareExchange64(v1, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v1);
    }
    KeAbPostRelease((ULONG_PTR)v1);
    v4 = a1[302];
    SessionId = MmGetSessionIdEx((__int64)a1);
    v5 = a1;
    v6 = v4 & 0x3FFFFFFF;
    v7 = (v4 >> 30) & 0x3FFFFFFF;
    return PsInvokeWin32Callout(41, (__int64)&v5, 1, &SessionId);
  }
  else
  {
    if ( _InterlockedCompareExchange64(v1, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v1);
    }
    KeAbPostRelease((ULONG_PTR)v1);
    return 0LL;
  }
}
