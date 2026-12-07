/*
 * XREFs of ?SetProximityBlocking@@YAXXZ
 * Callers:
 *     ?UpdateDisplayState@@YAXW4_MONITOR_DISPLAY_STATE@@W4POWER_MONITOR_REQUEST_REASON@@HH@Z
 *     PowerOffMonitor
 * Callees:
 *     <none>
 */

void __fastcall SetProximityBlocking(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx

  if ( !*(_DWORD *)(SGDGetUserSessionState(a1) + 2976) )
  {
    *(_QWORD *)(SGDGetUserSessionState(v1) + 760) = -1LL;
    v3 = SGDGetUserSessionState(v2);
    ++*(_DWORD *)(v3 + 768);
    SGDGetUserSessionState(v4);
    *(_DWORD *)(SGDGetUserSessionState(v5) + 2976) = 1;
  }
}
