/*
 * XREFs of ?IsNightsWatchUIEnabled@@YA_NXZ @ 0x18013D864
 * Callers:
 *     ?CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x1801373C8 (-CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z.c)
 *     _GetActivationError @ 0x18013EE48 (_GetActivationError.c)
 * Callees:
 *     <none>
 */

bool IsNightsWatchUIEnabled(void)
{
  int v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  return (int)WldpQueryPolicySettingEnabledInternal(0LL, &v1) >= 0 && v1 != 0;
}
