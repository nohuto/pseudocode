/*
 * XREFs of KeRebootSystemForRecovery
 * Callers:
 *     ExRebootSystemForRecovery
 * Callees:
 *     __security_check_cookie
 *     HalReturnToFirmware
 *     KiBugcheckUnloadDebugSymbols
 *     KiSendThawExecution
 *     memset
 *     MiDeleteAllHardwareEnclaves
 *     VslpEnterIumSecureMode
 */

void __noreturn KeRebootSystemForRecovery()
{
  _BYTE v0[112]; // [rsp+20h] [rbp-88h] BYREF

  MiDeleteAllHardwareEnclaves();
  memset(v0, 0, 0x68uLL);
  VslpEnterIumSecureMode(2u, 262, 0, (ULONGLONG)v0);
  KiBugcheckUnloadDebugSymbols();
  KiResumeForReboot = 1;
  KiSendThawExecution(0);
  HalReturnToFirmware(3);
}
