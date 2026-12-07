/*
 * XREFs of SetProtocolType
 * Callers:
 *     xxxRemoteConnect
 * Callees:
 *     ?UpdateLastInputTime@CInputGlobals@@QEAAX_KW4_LINP_SOURCE@@@Z
 *     RetrieveCurrentDisplayState
 */

__int64 __fastcall SetProtocolType(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx

  gProtocolType = a1;
  *(_DWORD *)(SGDGetUserSessionState(a1) + 508) = (unsigned __int16)a1;
  result = (unsigned int)(unsigned __int16)gProtocolType + 1;
  if ( ((gProtocolType + 1) & 0xFFFE) == 0 )
  {
    gRemoteTerminalLuid = 0LL;
  }
  if ( !gProtocolType )
  {
    RetrieveCurrentDisplayState();
    CInputGlobals::UpdateLastInputTime(
      gpInputGlobals,
      (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
     * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
      9);
    result = SGDGetUserSessionState(v2);
    *(_DWORD *)(result + 2988) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  }
  return result;
}
