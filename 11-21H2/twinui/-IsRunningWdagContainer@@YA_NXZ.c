/*
 * XREFs of ?IsRunningWdagContainer@@YA_NXZ @ 0x18013D89C
 * Callers:
 *     ?CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x1801373C8 (-CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z.c)
 *     _GetActivationError @ 0x18013EE48 (_GetActivationError.c)
 * Callees:
 *     <none>
 */

bool IsRunningWdagContainer(void)
{
  int v1; // [rsp+30h] [rbp+8h] BYREF

  return (int)IsProcessInWDAGContainer(0LL, &v1) >= 0 && v1 != 0;
}
