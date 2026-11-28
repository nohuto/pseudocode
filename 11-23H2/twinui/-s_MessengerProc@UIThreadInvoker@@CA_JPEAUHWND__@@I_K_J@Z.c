/*
 * XREFs of ?s_MessengerProc@UIThreadInvoker@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1803654E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

LRESULT __fastcall UIThreadInvoker::s_MessengerProc(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  LONG_PTR WindowLongPtrW; // rax

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  switch ( Msg )
  {
    case 2u:
      if ( *(_BYTE *)(WindowLongPtrW + 8) )
        PostQuitMessage(0);
      break;
    case 0x401u:
      (**(void (__fastcall ***)(WPARAM))wParam)(wParam);
      SetEvent((HANDLE)lParam);
      return 0LL;
    case 0x402u:
      (**(void (__fastcall ***)(WPARAM))wParam)(wParam);
      (*(void (__fastcall **)(WPARAM, __int64))(*(_QWORD *)wParam + 8LL))(wParam, 1LL);
      return 0LL;
  }
  return DefWindowProcW(hWnd, Msg, wParam, lParam);
}
