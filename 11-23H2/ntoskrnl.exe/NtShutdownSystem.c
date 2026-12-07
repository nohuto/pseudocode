/*
 * XREFs of NtShutdownSystem
 * Callers:
 *     <none>
 * Callees:
 *     ExRebootSystemForRecovery
 *     NtSetSystemPowerState
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtShutdownSystem(SHUTDOWN_ACTION Action)
{
  __int64 v1; // rdx
  __int32 v2; // ecx
  __int64 v3; // rcx
  POWER_ACTION v5; // ecx

  v1 = 4LL;
  if ( Action == ShutdownNoReboot )
  {
    v5 = PowerActionShutdown;
    return NtSetSystemPowerState(v5, PowerSystemSleeping3, 0xC0000004);
  }
  v2 = Action - 1;
  if ( !v2 )
  {
    v5 = PowerActionShutdownReset;
    return NtSetSystemPowerState(v5, PowerSystemSleeping3, 0xC0000004);
  }
  v3 = (unsigned int)(v2 - 1);
  if ( !(_DWORD)v3 )
  {
    v5 = PowerActionShutdownOff;
    return NtSetSystemPowerState(v5, PowerSystemSleeping3, 0xC0000004);
  }
  if ( (_DWORD)v3 != 1 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  LOBYTE(v1) = KeGetCurrentThread()->PreviousMode;
  if ( (_BYTE)v1 && !SeSinglePrivilegeCheck(SeShutdownPrivilege, v1) )
  {
    return STATUS_PRIVILEGE_NOT_HELD;
  }
  ExRebootSystemForRecovery(v3, v1);
  return STATUS_UNSUCCESSFUL;
}
