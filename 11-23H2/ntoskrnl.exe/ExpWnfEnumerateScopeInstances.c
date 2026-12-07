/*
 * XREFs of ExpWnfEnumerateScopeInstances
 * Callers:
 *     NtDeleteWnfStateName
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExReleaseRundownProtection_0
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     PdcCreateWatchdogAroundClientCall
 *     PsGetCurrentServerSiloGlobals
 *     PsGetServerSiloGlobals
 */

_EX_RUNDOWN_REF *__fastcall ExpWnfEnumerateScopeInstances(__int64 a1, _EX_RUNDOWN_REF *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  _EX_RUNDOWN_REF *v6; // rbp
  _QWORD *ServerSiloGlobals; // rax
  __int64 v8; // rdx
  signed __int64 *v9; // rdi
  _EX_RUNDOWN_REF **v10; // r14
  __int64 v11; // rbx
  _EX_RUNDOWN_REF *Count; // rbx
  __int64 v14; // rax

  v4 = (unsigned int)a1;
  v6 = 0LL;
  if ( (unsigned int)(a1 - 4) <= 1 )
  {
    v14 = PdcCreateWatchdogAroundClientCall(a1, a2, a3, a4);
    ServerSiloGlobals = PsGetServerSiloGlobals(v14);
  }
  else
  {
    ServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  }
  v8 = ServerSiloGlobals[114];
  if ( !v8 )
  {
    return 0LL;
  }
  v9 = (signed __int64 *)(v8 + 8 * (3 * v4 + 4));
  v10 = (_EX_RUNDOWN_REF **)(v8 + 8 * (3 * v4 + 5));
  v11 = KeAbPreAcquire((__int64)v9, 0LL);
  if ( _InterlockedCompareExchange64(v9, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v9, 0, (__int64 *)v11, (__int64)v9);
  }
  if ( v11 )
  {
    *(_BYTE *)(v11 + 18) = 1;
  }
  if ( !a2 || (Count = (_EX_RUNDOWN_REF *)a2[4].Count) == 0LL )
  {
    Count = *v10;
  }
  while ( Count != (_EX_RUNDOWN_REF *)v10 )
  {
    v6 = Count - 4;
    if ( ExAcquireRundownProtection_0(Count - 3) )
    {
      break;
    }
    Count = (_EX_RUNDOWN_REF *)Count->Count;
    v6 = 0LL;
  }
  if ( _InterlockedCompareExchange64(v9, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v9);
  }
  KeAbPostRelease((ULONG_PTR)v9);
  if ( a2 )
  {
    ExReleaseRundownProtection_0(a2 + 1);
  }
  return v6;
}
