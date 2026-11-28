/*
 * XREFs of ?SaveMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x180017984
 * Callers:
 *     ?PerformDelayedInitialization@TabletModeController@@UEAAJXZ @ 0x1800174F0 (-PerformDelayedInitialization@TabletModeController@@UEAAJXZ.c)
 *     _lambda_dd677135df9986214786fe3670aa83ee_::operator() @ 0x1800C2628 (_lambda_dd677135df9986214786fe3670aa83ee_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TabletModeController::SaveMode(__int64 a1, int a2)
{
  return SHRegSetBOOL(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
           L"TabletMode",
           a2 == 1);
}
