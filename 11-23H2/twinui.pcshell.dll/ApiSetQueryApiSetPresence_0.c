/*
 * XREFs of ApiSetQueryApiSetPresence_0
 * Callers:
 *     IsGetThreadDesktopPresent
 *     IsOleInitializePresent
 *     IsPicRetrieveFileInfoPresent
 *     IsPolicyManager_GetPolicyIntPresent
 *     IsPolicyManager_GetPolicyPresent
 *     IsQueryWin32SubsystemHostPresent
 *     IsUMgrQueryUserTokenPresent
 *     IsWPDeveloperAppAllowedPresent
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL ApiSetQueryApiSetPresence_0(PCUNICODE_STRING Namespace, PBOOLEAN Present)
{
  return ApiSetQueryApiSetPresence(Namespace, Present);
}
