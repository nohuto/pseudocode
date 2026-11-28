/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x1800F2550
 * Callers:
 *     IsNetpDomainJoinLicensingCheckPresent @ 0x1800F4CA4 (IsNetpDomainJoinLicensingCheckPresent.c)
 *     IsOleInitializePresent @ 0x1800F4FD4 (IsOleInitializePresent.c)
 *     IsQueryWin32SubsystemHostPresent @ 0x1800F526C (IsQueryWin32SubsystemHostPresent.c)
 *     IsComCtl32Present @ 0x1800FA5BC (IsComCtl32Present.c)
 *     IsPolicyManager_GetPolicyPresent @ 0x1800FA9B4 (IsPolicyManager_GetPolicyPresent.c)
 *     IsTriggerStorageCleanupPresent @ 0x1800FACC4 (IsTriggerStorageCleanupPresent.c)
 *     IsSHExecuteErrorMessageBoxPresent @ 0x1800FB90C (IsSHExecuteErrorMessageBoxPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 ApiSetQueryApiSetPresence_0()
{
  return ApiSetQueryApiSetPresence();
}
