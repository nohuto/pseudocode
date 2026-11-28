/*
 * XREFs of ?s_WndProcBase@?$CWRLImpWndProc@VWindowManagementEvents@@@@KA_JPEAUHWND__@@I_K_J@Z @ 0x18006E440
 * Callers:
 *     <none>
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall CWRLImpWndProc<WindowManagementEvents>::s_WndProcBase(
        HWND hWnd,
        UINT Msg,
        WPARAM wParam,
        LONG_PTR *lParam)
{
  LONG_PTR WindowLongPtrW; // rax
  volatile int *v9; // rdx
  LONG_PTR v10; // rbx
  signed __int64 v11; // rax
  __int64 v12; // rbp
  signed __int64 v13; // rcx
  signed __int32 i; // edx
  signed __int32 v15; // edx
  LONG_PTR v17; // rbx
  signed __int64 v18; // rtt
  bool v19; // zf
  signed __int64 v20; // rax

  if ( Msg == 129 )
  {
    v17 = *lParam;
    if ( *lParam )
    {
      *(_QWORD *)(v17 + 144) = hWnd;
      SetWindowLongPtrW(hWnd, 0, v17);
      return (**(__int64 (__fastcall ***)(__int64, HWND, __int64, WPARAM, LONG_PTR *))(v17 + 136))(
               v17 + 136,
               hWnd,
               129LL,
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
    WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
    v10 = WindowLongPtrW;
    if ( !WindowLongPtrW )
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
    v11 = *(_QWORD *)(WindowLongPtrW + 128);
    while ( v11 >= 0 )
    {
      if ( (_DWORD)v11 != 0x7FFFFFFF )
      {
        v18 = v11;
        v11 = _InterlockedCompareExchange64((volatile signed __int64 *)(v10 + 128), v11 + 1, v11);
        if ( v18 != v11 )
          continue;
      }
      goto LABEL_6;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v11 + 16), v9);
LABEL_6:
    v12 = (**(__int64 (__fastcall ***)(__int64, HWND, _QWORD, WPARAM, LONG_PTR *))(v10 + 136))(
            v10 + 136,
            hWnd,
            Msg,
            wParam,
            lParam);
    if ( Msg == 130 )
    {
      SetWindowLongPtrW(hWnd, 0, 0LL);
      *(_QWORD *)(v10 + 144) = 0LL;
    }
    v13 = *(_QWORD *)(v10 + 128);
    while ( v13 >= 0 )
    {
      if ( (_DWORD)v13 == 0x7FFFFFFF )
        return v12;
      v15 = v13 - 1;
      v20 = _InterlockedCompareExchange64((volatile signed __int64 *)(v10 + 128), v13 - 1, v13);
      v19 = v13 == v20;
      v13 = v20;
      if ( v19 )
        goto LABEL_13;
    }
    for ( i = *(_DWORD *)(2 * v13 + 0x10); i != 0x7FFFFFFF; i = *(_DWORD *)(2 * v13 + 0x10) )
    {
      if ( i == _InterlockedCompareExchange((volatile signed __int32 *)(2 * v13 + 16), i - 1, i) )
        break;
    }
    v15 = i - 1;
LABEL_13:
    if ( !v15 )
    {
      (*(void (__fastcall **)(LONG_PTR, __int64))(*(_QWORD *)(v10 + 32) + 64LL))(v10 + 32, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
    return v12;
  }
}
