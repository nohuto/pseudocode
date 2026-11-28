/*
 * XREFs of ?SaveMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x180017990
 * Callers:
 *     ?PerformDelayedInitialization@TabletModeController@@UEAAJXZ @ 0x180017500 (-PerformDelayedInitialization@TabletModeController@@UEAAJXZ.c)
 *     _lambda_8c73e4e5561786edb5cad111af861764_::operator() @ 0x1800C281C (_lambda_8c73e4e5561786edb5cad111af861764_--operator().c)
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
