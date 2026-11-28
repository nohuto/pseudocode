/*
 * XREFs of ?IsNightsWatchDesktopError@@YA_NJ@Z @ 0x18016ED7C
 * Callers:
 *     ?CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180166C9C (-CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z.c)
 *     ?CreateAndShowNightsWatchMessageDialog@CActivationErrorPopup@@AEAAJPEBG@Z @ 0x180166ED8 (-CreateAndShowNightsWatchMessageDialog@CActivationErrorPopup@@AEAAJPEBG@Z.c)
 *     _GetActivationError @ 0x180170590 (_GetActivationError.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsNightsWatchDesktopError(int a1)
{
  int v1; // edx
  bool result; // al

  result = a1 == -790036478
        || (unsigned int)(a1 + 2147020345) <= 0x1F && (v1 = -536870431, _bittest(&v1, a1 + 2147020345))
        || (unsigned int)(a1 + 790036473) <= 6;
  return result;
}
