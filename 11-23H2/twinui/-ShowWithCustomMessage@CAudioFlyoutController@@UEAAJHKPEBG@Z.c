/*
 * XREFs of ?ShowWithCustomMessage@CAudioFlyoutController@@UEAAJHKPEBG@Z @ 0x1803D9FD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAudioFlyoutController::ShowWithCustomMessage(
        CAudioFlyoutController *this,
        int a2,
        __int64 a3,
        const WCHAR *a4)
{
  return CAudioFlyoutController::ShowInternal((CAudioFlyoutController *)((char *)this - 128), a2, a3, a4);
}
