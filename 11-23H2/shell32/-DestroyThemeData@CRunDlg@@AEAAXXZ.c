/*
 * XREFs of ?DestroyThemeData@CRunDlg@@AEAAXXZ @ 0x180319FC4
 * Callers:
 *     ??1CRunDlg@@AEAA@XZ @ 0x180319898 (--1CRunDlg@@AEAA@XZ.c)
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18031C380 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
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
