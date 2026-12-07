/*
 * XREFs of SSHSupportRegisterPowerSettingCallback
 * Callers:
 *     SshpSubscribeCallbacks
 * Callees:
 *     PoRegisterPowerSettingCallback
 */

NTSTATUS SSHSupportRegisterPowerSettingCallback()
{
  return PoRegisterPowerSettingCallback(
           0LL,
           &GUID_PDC_IDLE_RESILIENCY_ENGAGED,
           SshpPowerSettingCallback,
           0LL,
           &SshpPowerSettingHandle);
}
