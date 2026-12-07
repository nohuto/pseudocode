/*
 * XREFs of ?s_SingleFilePrshtDlgProc@CFilePropSheetPage@@SA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z
 */

__int64 __fastcall CFilePropSheetPage::s_SingleFilePrshtDlgProc(
        unsigned __int16 *a1,
        int a2,
        const struct _GUID *a3,
        __int64 a4)
{
  CFilePropSheetPage *WindowLongPtrW; // rcx
  __int64 result; // rax

  if ( a2 == 272 )
  {
    SetWindowLongPtrW((HWND)a1, 16, *(_QWORD *)(a4 + 48));
    WindowLongPtrW = *(CFilePropSheetPage **)(a4 + 48);
  }
  else
  {
    WindowLongPtrW = (CFilePropSheetPage *)GetWindowLongPtrW((HWND)a1, 16);
  }
  result = 0LL;
  if ( WindowLongPtrW )
  {
    return CFilePropSheetPage::_SingleFilePrshtDlgProc(WindowLongPtrW, a1, a2, a3, a4);
  }
  return result;
}
