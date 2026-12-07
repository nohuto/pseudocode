/*
 * XREFs of ?_SubscribeToTabletModeNotifications@CCompatibilityPolicyManager@@AEAAJXZ
 * Callers:
 *     ?SubscribeToServices@CCompatibilityPolicyManager@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     <none>
 */

int __fastcall CCompatibilityPolicyManager::_SubscribeToTabletModeNotifications(
        PWNF_USER_SUBSCRIPTION *CallbackContext)
{
  NTSTATUS v2; // eax
  ULONG ChangeStamp; // [rsp+58h] [rbp+10h] BYREF

  v2 = RtlQueryWnfStateData(
         &ChangeStamp,
         WNF_TMCN_ISTABLETMODE,
         CCompatibilityPolicyManager::ImmersiveTMCWNFCallback,
         CallbackContext,
         0LL);
  if ( v2 >= 0 )
  {
    v2 = RtlSubscribeWnfStateChangeNotification(
           CallbackContext + 30,
           WNF_TMCN_ISTABLETMODE,
           ChangeStamp,
           CCompatibilityPolicyManager::ImmersiveTMCWNFCallback,
           CallbackContext,
           0LL,
           0,
           1u);
  }
  return v2 | 0x10000000;
}
