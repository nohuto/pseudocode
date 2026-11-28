/*
 * XREFs of ?s_WndProcBase@?$CWRLImpWndProc@VFacadeWindow@@@@KA_JPEAUHWND__@@I_K_J@Z @ 0x1803E0D60
 * Callers:
 *     <none>
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506D0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VFacadeWindow@@@WRL@Microsoft@@IEAAKXZ @ 0x1803E088C (-InternalRelease@-$ComPtr@VFacadeWindow@@@WRL@Microsoft@@IEAAKXZ.c)
 */

LRESULT __fastcall CWRLImpWndProc<FacadeWindow>::s_WndProcBase(HWND hWnd, UINT Msg, WPARAM wParam, LONG_PTR *lParam)
{
  LONG_PTR v8; // rdi
  LONG_PTR v9; // r8
  volatile int *WindowLongPtrW; // rax
  volatile int *v12; // rdx
  volatile int *v13; // rdi
  __int64 v14; // rsi
  volatile int *v15; // [rsp+30h] [rbp-18h] BYREF

  if ( Msg == 129 )
  {
    v8 = *lParam;
    if ( *lParam )
    {
      v9 = *lParam;
      *(_QWORD *)(v8 + 32) = hWnd;
      SetWindowLongPtrW(hWnd, 0, v9);
      return (**(__int64 (__fastcall ***)(__int64, HWND, _QWORD, WPARAM, LONG_PTR *))(v8 + 24))(
               v8 + 24,
               hWnd,
               Msg,
               wParam,
               lParam);
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    WindowLongPtrW = (volatile int *)GetWindowLongPtrW(hWnd, 0);
    v13 = WindowLongPtrW;
    if ( !WindowLongPtrW )
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
    v15 = WindowLongPtrW;
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(WindowLongPtrW + 5), v12);
    v14 = (**((__int64 (__fastcall ***)(__int64, HWND, _QWORD, WPARAM, LONG_PTR *))v13 + 3))(
            (__int64)(v13 + 6),
            hWnd,
            Msg,
            wParam,
            lParam);
    if ( Msg == 130 )
    {
      SetWindowLongPtrW(hWnd, 0, 0LL);
      *((_QWORD *)v13 + 4) = 0LL;
    }
    Microsoft::WRL::ComPtr<FacadeWindow>::InternalRelease(&v15);
    return v14;
  }
}
