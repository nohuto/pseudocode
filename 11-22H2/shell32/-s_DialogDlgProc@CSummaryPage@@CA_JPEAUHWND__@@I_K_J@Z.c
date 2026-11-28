/*
 * XREFs of ?s_DialogDlgProc@CSummaryPage@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1801C05F0
 * Callers:
 *     <none>
 * Callees:
 *     ?DlgProc@CSummaryPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180425B9C (-DlgProc@CSummaryPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 */

__int64 __fastcall CSummaryPage::s_DialogDlgProc(HWND a1, unsigned int a2, unsigned __int64 a3, LONG_PTR a4)
{
  CSummaryPage *WindowLongPtrW; // rbx
  __int64 result; // rax

  if ( a2 == 272 )
  {
    WindowLongPtrW = (CSummaryPage *)a4;
    SetWindowLongPtrW(a1, 16, a4);
  }
  else
  {
    WindowLongPtrW = (CSummaryPage *)GetWindowLongPtrW(a1, 16);
  }
  result = 0LL;
  if ( WindowLongPtrW )
    return CSummaryPage::DlgProc(WindowLongPtrW, a1, a2, a3, a4);
  return result;
}
