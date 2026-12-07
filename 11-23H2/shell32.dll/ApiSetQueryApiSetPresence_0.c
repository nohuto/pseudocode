/*
 * XREFs of ApiSetQueryApiSetPresence_0
 * Callers:
 *     IsComCtl32Present
 *     IsNetpDomainJoinLicensingCheckPresent
 *     IsOleInitializePresent
 *     IsPolicyManager_GetPolicyPresent
 *     IsQueryWin32SubsystemHostPresent
 *     IsSHExecuteErrorMessageBoxPresent
 *     IsTriggerStorageCleanupPresent
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL ApiSetQueryApiSetPresence_0(PCUNICODE_STRING Namespace, PBOOLEAN Present)
{
  return ApiSetQueryApiSetPresence(Namespace, Present);
}
