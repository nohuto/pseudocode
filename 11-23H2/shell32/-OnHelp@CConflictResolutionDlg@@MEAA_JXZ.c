/*
 * XREFs of ?OnHelp@CConflictResolutionDlg@@MEAA_JXZ @ 0x1805325A0
 * Callers:
 *     <none>
 * Callees:
 *     ?DUIFramework_DisplayHelpDialog@@YAJPEBG0@Z @ 0x180692230 (-DUIFramework_DisplayHelpDialog@@YAJPEBG0@Z.c)
 */

__int64 __fastcall CConflictResolutionDlg::OnHelp(CConflictResolutionDlg *this, const unsigned __int16 *a2)
{
  DUIFramework_DisplayHelpDialog((const unsigned __int16 *)this, a2);
  return 1LL;
}
