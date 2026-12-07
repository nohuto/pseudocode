/*
 * XREFs of NtSetSystemPowerState
 * Callers:
 *     NtShutdownSystem
 * Callees:
 *     __security_check_cookie
 *     memset
 *     PopTransitionSystemPowerStateEx
 */

NTSTATUS NtSetSystemPowerState(POWER_ACTION SystemAction, SYSTEM_POWER_STATE LightestSystemState, ULONG Flags)
{
  _DWORD v7[96]; // [rsp+20h] [rbp-1A8h] BYREF

  memset(&v7[3], 0, 0x174uLL);
  v7[0] = SystemAction;
  v7[1] = LightestSystemState;
  v7[2] = Flags;
  return PopTransitionSystemPowerStateEx((__int64)v7);
}
