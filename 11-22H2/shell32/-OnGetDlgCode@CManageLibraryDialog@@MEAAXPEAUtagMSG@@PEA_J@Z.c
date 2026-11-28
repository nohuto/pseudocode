/*
 * XREFs of ?OnGetDlgCode@CManageLibraryDialog@@MEAAXPEAUtagMSG@@PEA_J@Z @ 0x180532C00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CManageLibraryDialog::OnGetDlgCode(CManageLibraryDialog *this, struct tagMSG *a2, __int64 *a3)
{
  *a3 = 3LL;
  if ( a2 && (a2->message == 262 || a2->message == 256 && a2->wParam - 35 <= 1) )
    *a3 = 4LL;
}
