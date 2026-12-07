/*
 * XREFs of ?_RegisterForLauncherVisibilityNotifications@CImmersiveMode@@AEAAJXZ
 * Callers:
 *     ?CompleteInitialization@CImmersiveMode@@UEAAJPEAUIFallbackWindow@@PEAUIImmersiveMonitorManager@@@Z
 * Callees:
 *     <none>
 */

signed __int32 __fastcall CImmersiveMode::_RegisterForLauncherVisibilityNotifications(
        PWNF_USER_SUBSCRIPTION *CallbackContext)
{
  int v2; // eax
  signed __int32 result; // eax
  ULONG ChangeStamp; // [rsp+58h] [rbp+10h] BYREF

  v2 = RtlQueryWnfStateData(
         &ChangeStamp,
         WNF_IMSN_LAUNCHERVISIBILITY,
         CImmersiveMode::ImmersiveLauncherWNFCallback,
         CallbackContext,
         0LL);
  if ( v2 >= 0 )
  {
    v2 = RtlSubscribeWnfStateChangeNotification(
           CallbackContext + 47,
           WNF_IMSN_LAUNCHERVISIBILITY,
           ChangeStamp,
           CImmersiveMode::ImmersiveLauncherWNFCallback,
           CallbackContext,
           0LL,
           0,
           1u);
  }
  result = RtlNtStatusToDosError(v2);
  if ( result > 0 )
  {
    return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
