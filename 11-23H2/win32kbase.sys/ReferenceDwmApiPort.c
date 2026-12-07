/*
 * XREFs of ReferenceDwmApiPort
 * Callers:
 *     SetConnectCompletedState
 *     UserNotifyDisplayChange
 *     xxxResetDisplayDevice
 * Callees:
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     EtwTraceAcquiredSharedUserCrit
 *     IsEtwUserCritEnabled
 *     UserSessionSwitchLeaveCrit
 */

PVOID ReferenceDwmApiPort()
{
  __int64 v0; // rcx
  LARGE_INTEGER *CurrentThreadWin32Thread; // rbx
  __int64 v2; // rax
  __int64 v3; // rcx
  PVOID v4; // rbx

  if ( IS_USERCRIT_OWNED_AT_ALL() )
  {
    v4 = g_pDwmApiPort;
    if ( g_pDwmApiPort )
    {
      ObfReferenceObject(g_pDwmApiPort);
    }
  }
  else
  {
    if ( IsEtwUserCritEnabled() )
    {
      CurrentThreadWin32Thread = (LARGE_INTEGER *)PsGetCurrentThreadWin32Thread();
      if ( CurrentThreadWin32Thread )
      {
        CurrentThreadWin32Thread[1] = KeQueryPerformanceCounter(0LL);
      }
    }
    v2 = SGDGetUserSessionState(v0);
    ExEnterCriticalRegionAndAcquireResourceShared(*(PERESOURCE *)(v2 + 8));
    EtwTraceAcquiredSharedUserCrit();
    v4 = g_pDwmApiPort;
    if ( g_pDwmApiPort )
    {
      ObfReferenceObject(g_pDwmApiPort);
    }
    UserSessionSwitchLeaveCrit(v3);
  }
  return v4;
}
