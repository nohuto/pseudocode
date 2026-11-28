/*
 * XREFs of ?DestroyThemeData@CRunDlg@@AEAAXXZ @ 0x1802C142C
 * Callers:
 *     ??1CRunDlg@@AEAA@XZ @ 0x1802C0D7C (--1CRunDlg@@AEAA@XZ.c)
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802C36E0 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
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
