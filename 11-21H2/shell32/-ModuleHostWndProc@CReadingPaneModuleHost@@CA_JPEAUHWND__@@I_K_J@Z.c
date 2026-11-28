/*
 * XREFs of ?ModuleHostWndProc@CReadingPaneModuleHost@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180032AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@CReadingPaneModuleHost@@QEAAXH@Z @ 0x18004EDC0 (-Update@CReadingPaneModuleHost@@QEAAXH@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

LRESULT __fastcall CReadingPaneModuleHost::ModuleHostWndProc(HWND hWnd, UINT Msg, int *wParam, LONG_PTR *lParam)
{
  CReadingPaneModuleHost *WindowLongPtrW; // rax
  __int64 v10; // rcx
  __int128 v11; // xmm0
  _BYTE v12[8]; // [rsp+20h] [rbp-68h] BYREF
  __int64 v13; // [rsp+28h] [rbp-60h]
  int v14; // [rsp+40h] [rbp-48h]
  __int128 v15; // [rsp+44h] [rbp-44h]

  WindowLongPtrW = (CReadingPaneModuleHost *)GetWindowLongPtrW(hWnd, 0);
  switch ( Msg )
  {
    case 1u:
      SetWindowLongPtrW(hWnd, 0, *lParam);
      break;
    case 5u:
      v10 = *((_QWORD *)WindowLongPtrW + 40);
      if ( v10 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 48LL))(v10);
      break;
    case 0x1Au:
      CReadingPaneModuleHost::Update(WindowLongPtrW, 0);
      break;
    default:
      if ( Msg == 1224 && WindowLongPtrW )
      {
        v11 = *(_OWORD *)(wParam + 1);
        v13 = CReadingPaneModuleHost::PreviewError;
        v14 = *wParam;
        v15 = v11;
        DirectUI::Element::FireEvent(WindowLongPtrW, (struct DirectUI::Event *)v12, 1, 0);
      }
      break;
  }
  return DefWindowProcW(hWnd, Msg, (WPARAM)wParam, (LPARAM)lParam);
}
