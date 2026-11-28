/*
 * XREFs of ?IsNightsWatchUIEnabled@@YA_NXZ @ 0x18016EDB4
 * Callers:
 *     ?CreateAndShowAlert@CActivationErrorPopup@@AEAAJPEBG@Z @ 0x180166750 (-CreateAndShowAlert@CActivationErrorPopup@@AEAAJPEBG@Z.c)
 *     ?CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180166C9C (-CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z.c)
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x18016F0E0 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVAT.c)
 *     _GetActivationError @ 0x180170590 (_GetActivationError.c)
 * Callees:
 *     <none>
 */

bool IsNightsWatchUIEnabled(void)
{
  int v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  return (int)WldpQueryPolicySettingEnabled2(L"VerifiedAndReputableUI", &v1) >= 0 && v1 != 0;
}
