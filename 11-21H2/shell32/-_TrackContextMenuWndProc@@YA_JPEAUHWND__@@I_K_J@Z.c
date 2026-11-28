/*
 * XREFs of ?_TrackContextMenuWndProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18043C9F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

LRESULT __fastcall _TrackContextMenuWndProc(HWND hWnd, UINT Msg, WPARAM wParam, LONG_PTR *lParam)
{
  LONG_PTR v8; // rdi
  LONG_PTR WindowLongPtrW; // rdi
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF

  if ( Msg == 129 )
  {
    v8 = *lParam;
    if ( *lParam )
    {
      (*(void (__fastcall **)(LONG_PTR))(*(_QWORD *)v8 + 8LL))(*lParam);
      SetWindowLongPtrW(hWnd, 0, v8);
    }
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
  }
  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  if ( !WindowLongPtrW || Msg < 0x2B )
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
  if ( Msg > 0x2C )
  {
    if ( Msg == 130 )
    {
      SetWindowLongPtrW(hWnd, 0, 0LL);
      (*(void (__fastcall **)(LONG_PTR))(*(_QWORD *)WindowLongPtrW + 16LL))(WindowLongPtrW);
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
    }
    if ( Msg != 279 && Msg != 288 )
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
  }
  if ( (int)SHForwardContextMenuMsg(WindowLongPtrW, Msg, wParam, lParam, &v11, 0) < 0 )
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
  return v11;
}
