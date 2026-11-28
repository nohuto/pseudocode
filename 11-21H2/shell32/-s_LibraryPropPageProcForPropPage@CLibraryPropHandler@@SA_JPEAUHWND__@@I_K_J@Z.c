/*
 * XREFs of ?s_LibraryPropPageProcForPropPage@CLibraryPropHandler@@SA_JPEAUHWND__@@I_K_J@Z @ 0x18057E990
 * Callers:
 *     <none>
 * Callees:
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18057CCD8 (-_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 */

__int64 __fastcall CLibraryPropHandler::s_LibraryPropPageProcForPropPage(HWND hDlg, int a2, int a3, __int64 a4)
{
  CLibraryPropHandler *WindowLongPtrW; // rcx
  __int64 result; // rax

  if ( a2 == 272 )
  {
    SetWindowLongPtrW(hDlg, -21, *(_QWORD *)(a4 + 48));
    WindowLongPtrW = *(CLibraryPropHandler **)(a4 + 48);
    *((_QWORD *)WindowLongPtrW + 53) = hDlg;
  }
  else
  {
    WindowLongPtrW = (CLibraryPropHandler *)GetWindowLongPtrW(hDlg, -21);
  }
  result = 0LL;
  if ( WindowLongPtrW )
    return CLibraryPropHandler::_LibraryPropPageProc(WindowLongPtrW, hDlg, a2, a3, a4);
  return result;
}
