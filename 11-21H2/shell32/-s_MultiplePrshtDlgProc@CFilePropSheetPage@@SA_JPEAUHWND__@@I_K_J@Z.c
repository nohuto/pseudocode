/*
 * XREFs of ?s_MultiplePrshtDlgProc@CFilePropSheetPage@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1803F6AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803F5344 (-_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 */

__int64 __fastcall CFilePropSheetPage::s_MultiplePrshtDlgProc(HWND a1, int a2, int a3, __int64 a4)
{
  HWND *WindowLongPtrW; // rcx
  __int64 result; // rax

  if ( a2 == 272 )
  {
    SetWindowLongPtrW(a1, 16, *(_QWORD *)(a4 + 48));
    WindowLongPtrW = *(HWND **)(a4 + 48);
  }
  else
  {
    WindowLongPtrW = (HWND *)GetWindowLongPtrW(a1, 16);
  }
  result = 0LL;
  if ( WindowLongPtrW )
    return CFilePropSheetPage::_MultiplePrshtDlgProc(WindowLongPtrW, a1, a2, a3, a4);
  return result;
}
