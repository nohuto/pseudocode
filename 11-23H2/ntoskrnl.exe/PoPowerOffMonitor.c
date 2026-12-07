/*
 * XREFs of PoPowerOffMonitor
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     __security_check_cookie
 *     PoBlockConsoleSwitch
 *     PoEndPowerStateTasks
 *     PopDispatchStateCallout
 *     PoStartPowerStateTasks
 *     PoUnblockConsoleSwitch
 */

__int64 PoPowerOffMonitor()
{
  unsigned int v0; // ebx
  ULONG v2; // [rsp+20h] [rbp-30h] BYREF
  __int128 v3; // [rsp+28h] [rbp-28h] BYREF
  __int64 v4; // [rsp+38h] [rbp-18h]

  v3 = 0LL;
  DWORD2(v3) = 1;
  v4 = 0LL;
  v2 = PoBlockConsoleSwitch(&v3);
  PoStartPowerStateTasks(&v3);
  LODWORD(v4) = 12;
  v0 = PopDispatchStateCallout(&v3, (__int64)&v2);
  PoEndPowerStateTasks(&v3);
  PoUnblockConsoleSwitch(&v3, v2);
  return v0;
}
