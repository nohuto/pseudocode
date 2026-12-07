/*
 * XREFs of ?ImmersiveTMCWNFCallback@CCompatibilityPolicyManager@@SAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleTabletModeChanged@CCompatibilityPolicyManager@@AEAAJH@Z
 */

__int64 __fastcall CCompatibilityPolicyManager::ImmersiveTMCWNFCallback(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        CCompatibilityPolicyManager *CallbackContext,
        int *Buffer,
        ULONG Length)
{
  if ( Buffer && Length == 4 )
  {
    CCompatibilityPolicyManager::_HandleTabletModeChanged(CallbackContext, *Buffer);
  }
  return 0LL;
}
