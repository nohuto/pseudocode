/*
 * XREFs of PopBlockSessionSwitch
 * Callers:
 *     PopPowerAggregatorNotifyCsStateExited
 *     PopScreenOff
 *     PopScreenOn
 *     PoSessionBuiltinPanelState
 *     PoSessionEngagementUpdate
 *     PoSessionPowerControl
 * Callees:
 *     __security_check_cookie
 *     PoBlockConsoleSwitch
 *     PopDispatchStateCallout
 */

ULONG __fastcall PopBlockSessionSwitch(char a1, ULONG *a2)
{
  ULONG result; // eax
  ULONG v4; // [rsp+20h] [rbp-38h] BYREF
  __int128 v5; // [rsp+28h] [rbp-30h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h]

  v5 = 0LL;
  DWORD2(v5) = 1;
  v6 = 0LL;
  if ( a1 )
  {
    result = PoBlockConsoleSwitch(&v5);
    *a2 = result;
  }
  else
  {
    v4 = *a2;
    LODWORD(v6) = 7;
    return PopDispatchStateCallout(&v5, (__int64)&v4);
  }
  return result;
}
