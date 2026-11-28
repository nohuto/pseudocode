/*
 * XREFs of ?s_MultiplePrshtDlgProc@CFilePropSheetPage@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1801C54F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180479D54 (-_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 */

__int64 __fastcall CFilePropSheetPage::s_MultiplePrshtDlgProc(
        HWND a1,
        unsigned int a2,
        unsigned __int64 a3,
        __int64 a4)
{
  CFilePropSheetPage *WindowLongPtrW; // rcx
  __int64 result; // rax

  if ( a2 == 272 )
  {
    SetWindowLongPtrW(a1, 16, *(_QWORD *)(a4 + 48));
    WindowLongPtrW = *(CFilePropSheetPage **)(a4 + 48);
  }
  else
  {
    WindowLongPtrW = (CFilePropSheetPage *)GetWindowLongPtrW(a1, 16);
  }
  result = 0LL;
  if ( WindowLongPtrW )
    return CFilePropSheetPage::_MultiplePrshtDlgProc(WindowLongPtrW, a1, a2, a3, a4);
  return result;
}
