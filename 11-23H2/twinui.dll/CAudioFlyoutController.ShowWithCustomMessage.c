/*
 * XREFs of ?ShowWithCustomMessage@CAudioFlyoutController@@UEAAJHKPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ShowInternal@CAudioFlyoutController@@AEAAJHKPEBG@Z
 */

__int64 __fastcall CAudioFlyoutController::ShowWithCustomMessage(
        CAudioFlyoutController *this,
        int a2,
        __int64 a3,
        unsigned __int16 *a4)
{
  return CAudioFlyoutController::ShowInternal((CAudioFlyoutController *)((char *)this - 128), a2, a3, a4);
}
