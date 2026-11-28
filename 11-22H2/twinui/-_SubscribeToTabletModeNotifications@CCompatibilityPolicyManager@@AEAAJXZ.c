/*
 * XREFs of ?_SubscribeToTabletModeNotifications@CCompatibilityPolicyManager@@AEAAJXZ @ 0x1800910A0
 * Callers:
 *     ?SubscribeToServices@CCompatibilityPolicyManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18001FC10 (-SubscribeToServices@CCompatibilityPolicyManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CCompatibilityPolicyManager::_SubscribeToTabletModeNotifications(PVOID *CallbackContext)
{
  NTSTATUS v2; // eax
  ULONG ChangeStamp; // [rsp+58h] [rbp+10h] BYREF

  v2 = RtlQueryWnfStateData(
         &ChangeStamp,
         WNF_TMCN_ISTABLETMODE,
         (PWNF_USER_CALLBACK)CCompatibilityPolicyManager::ImmersiveTMCWNFCallback,
         CallbackContext,
         0LL);
  if ( v2 >= 0 )
    v2 = RtlSubscribeWnfStateChangeNotification(
           CallbackContext + 30,
           WNF_TMCN_ISTABLETMODE,
           ChangeStamp,
           (PWNF_USER_CALLBACK)CCompatibilityPolicyManager::ImmersiveTMCWNFCallback,
           CallbackContext,
           0LL,
           0,
           1u);
  return v2 | 0x10000000;
}
