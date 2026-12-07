/*
 * XREFs of NtUserGetWinStationInfo
 * Callers:
 *     <none>
 * Callees:
 *     _GetWinStationInfo
 */

LOGICAL NtUserGetWinStationInfo(PWSINFO WsInfo)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9

  EnterCrit(0LL, 0LL);
  LODWORD(WsInfo) = GetWinStationInfo((ULONG64)WsInfo);
  UserSessionSwitchLeaveCrit(v3, v2, v4, v5);
  return (unsigned int)WsInfo;
}
