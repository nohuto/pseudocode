/*
 * XREFs of ?DestroyThemeData@CRunDlg@@AEAAXXZ
 * Callers:
 *     ??1CRunDlg@@AEAA@XZ
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     <none>
 */

void __fastcall CRunDlg::DestroyThemeData(HTHEME *this)
{
  CloseThemeData(this[9]);
  DeleteObject(this[10]);
  this[9] = 0LL;
  this[10] = 0LL;
}
