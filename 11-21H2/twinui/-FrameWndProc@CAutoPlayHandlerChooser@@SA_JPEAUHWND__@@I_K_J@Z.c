/*
 * XREFs of ?FrameWndProc@CAutoPlayHandlerChooser@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180166D60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

LRESULT __fastcall CAutoPlayHandlerChooser::FrameWndProc(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  LONG_PTR WindowLongPtrW; // rax

  WindowLongPtrW = GetWindowLongPtrW(hWnd, -21);
  if ( WindowLongPtrW )
    return (*(__int64 (__fastcall **)(LONG_PTR, _QWORD, WPARAM, LPARAM))(*(_QWORD *)WindowLongPtrW + 64LL))(
             WindowLongPtrW,
             Msg,
             wParam,
             lParam);
  else
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
}
