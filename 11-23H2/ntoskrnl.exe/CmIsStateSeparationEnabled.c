/*
 * XREFs of CmIsStateSeparationEnabled
 * Callers:
 *     IopCrashDumpPolicyChangeWnfCallback
 *     IopInitializeDumpPolicySettings
 *     IopLiveDumpPolicyChangeWnfCallback
 *     KIsSideloadingEnabled
 *     KIsUnlockSettingEnabled
 *     PiCMEnumerateSubKeys
 *     PiDevCfgEnumDeviceKeys
 *     PiDrvDbInit
 *     PiDrvDbResolveKeyFilePaths
 *     PiDrvDbResolveNodeFilePaths
 *     PiDrvDbSetupNodeHive
 *     PiPnpRtlInit
 *     PopBcdSetDefaultResumeObjectElements
 *     RtlIsStateSeparationEnabled
 * Callees:
 *     <none>
 */

bool CmIsStateSeparationEnabled()
{
  return CmStateSeparationEnabled != 0;
}
