/*
 * XREFs of SSHSupportUnregisterPowerSettingCallback
 * Callers:
 *     SshInitialize
 * Callees:
 *     PoUnregisterPowerSettingCallback
 */

NTSTATUS SSHSupportUnregisterPowerSettingCallback()
{
  return PoUnregisterPowerSettingCallback(SshpPowerSettingHandle);
}
