/*
 * XREFs of ?ModuleHostWndProc@CReadingPaneModuleHost@@CA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@CReadingPaneModuleHost@@QEAAXH@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

LRESULT __fastcall CReadingPaneModuleHost::ModuleHostWndProc(HWND hWnd, UINT Msg, int *wParam, LONG_PTR *lParam)
{
  CReadingPaneModuleHost *WindowLongPtrW; // rax
  __int64 v9; // r8
  __int64 v11; // rcx
  __int128 v12; // xmm0
  _BYTE v13[8]; // [rsp+20h] [rbp-68h] BYREF
  __int64 v14; // [rsp+28h] [rbp-60h]
  int v15; // [rsp+40h] [rbp-48h]
  __int128 v16; // [rsp+44h] [rbp-44h]

  WindowLongPtrW = (CReadingPaneModuleHost *)GetWindowLongPtrW(hWnd, 0);
  switch ( Msg )
  {
    case 1u:
      SetWindowLongPtrW(hWnd, 0, *lParam);
      break;
    case 5u:
      v11 = *((_QWORD *)WindowLongPtrW + 42);
      if ( v11 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 48LL))(v11);
      }
      break;
    case 0x1Au:
      CReadingPaneModuleHost::Update(WindowLongPtrW, 0);
      break;
    default:
      if ( Msg == 1224 && WindowLongPtrW )
      {
        v12 = *(_OWORD *)(wParam + 1);
        v14 = CReadingPaneModuleHost::PreviewError;
        LOBYTE(v9) = 1;
        v15 = *wParam;
        v16 = v12;
        DirectUI::Element::FireEvent((__int64)WindowLongPtrW, (__int64)v13, v9, 0LL);
      }
      break;
  }
  return DefWindowProcW(hWnd, Msg, (WPARAM)wParam, (LPARAM)lParam);
}
