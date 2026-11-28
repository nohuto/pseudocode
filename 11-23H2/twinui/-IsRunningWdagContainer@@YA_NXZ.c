/*
 * XREFs of ?IsRunningWdagContainer@@YA_NXZ @ 0x18016E884
 * Callers:
 *     ?CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x18016672C (-CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z.c)
 *     _GetActivationError @ 0x180170020 (_GetActivationError.c)
 * Callees:
 *     <none>
 */

bool IsRunningWdagContainer(void)
{
  int v1; // [rsp+30h] [rbp+8h] BYREF

  return (int)IsProcessInWDAGContainer(0LL, &v1) >= 0 && v1 != 0;
}
