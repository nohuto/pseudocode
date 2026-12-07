/*
 * XREFs of ?BackgroundDlgProc@CBackPropSheetPage@@CA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_UpdateRecycleBinIcon@@YAXXZ
 */

LRESULT __fastcall CBackPropSheetPage::BackgroundDlgProc(WCHAR *wParam, UINT a2, WPARAM a3, LPARAM a4)
{
  LONG_PTR WindowLongPtrW; // rax
  IUnknown **v9; // rbx

  WindowLongPtrW = GetWindowLongPtrW((HWND)wParam, 16);
  v9 = (IUnknown **)WindowLongPtrW;
  if ( a2 == 272 )
  {
    if ( a4 )
    {
      SetWindowLongPtrW((HWND)wParam, 16, *(_QWORD *)(a4 + 48));
      v9 = *(IUnknown ***)(a4 + 48);
    }
LABEL_4:
    if ( v9 )
    {
      return CBackPropSheetPage::_BackgroundDlgProc(v9, wParam, a2, a3, (WCHAR *)a4);
    }
    return DefWindowProcW((HWND)wParam, a2, a3, a4);
  }
  if ( a2 != 2 )
  {
    goto LABEL_4;
  }
  if ( WindowLongPtrW )
  {
    if ( *(_DWORD *)(WindowLongPtrW + 5544) )
    {
      *(_DWORD *)(WindowLongPtrW + 5544) = 0;
      SHChangeNotify(0x8000000, 0, 0LL, 0LL);
      _UpdateRecycleBinIcon();
    }
    return CBackPropSheetPage::_BackgroundDlgProc(v9, wParam, a2, a3, (WCHAR *)a4);
  }
  return DefWindowProcW((HWND)wParam, a2, a3, a4);
}
