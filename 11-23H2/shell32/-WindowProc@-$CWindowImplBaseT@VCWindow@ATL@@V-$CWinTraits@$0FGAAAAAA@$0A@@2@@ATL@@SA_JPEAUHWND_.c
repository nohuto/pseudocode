/*
 * XREFs of ?WindowProc@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1805F2350
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

LRESULT __fastcall ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>>::WindowProc(
        __int64 a1,
        UINT a2,
        WPARAM a3,
        LPARAM a4)
{
  __int64 v4; // rbx
  __int64 v6; // rdx
  __int64 (__fastcall **v10)(__int64, __int64, _QWORD, WPARAM, LPARAM, LRESULT *, _DWORD); // rax
  int v11; // eax
  LONG_PTR WindowLongPtrW; // rbx
  __int64 v14; // rdx
  __int64 v15; // [rsp+40h] [rbp-19h] BYREF
  UINT v16; // [rsp+48h] [rbp-11h]
  WPARAM v17; // [rsp+50h] [rbp-9h]
  LPARAM v18; // [rsp+58h] [rbp-1h]
  int v19; // [rsp+60h] [rbp+7h]
  int v20; // [rsp+64h] [rbp+Bh]
  __int64 v21; // [rsp+68h] [rbp+Fh]
  LRESULT v22; // [rsp+70h] [rbp+17h] BYREF

  v4 = *(_QWORD *)(a1 + 48);
  v19 = 0;
  v6 = *(_QWORD *)(a1 + 8);
  v20 = 0;
  v21 = 0LL;
  v15 = v6;
  *(_QWORD *)(a1 + 48) = &v15;
  v10 = *(__int64 (__fastcall ***)(__int64, __int64, _QWORD, WPARAM, LPARAM, LRESULT *, _DWORD))a1;
  v16 = a2;
  v17 = a3;
  v18 = a4;
  v11 = (*v10)(a1, v6, a2, a3, a4, &v22, 0);
  *(_QWORD *)(a1 + 48) = v4;
  if ( !v11 )
  {
    if ( a2 != 130 )
      return CallWindowProcW(*(WNDPROC *)(a1 + 56), *(HWND *)(a1 + 8), a2, a3, a4);
    WindowLongPtrW = GetWindowLongPtrW(*(HWND *)(a1 + 8), -4);
    v22 = CallWindowProcW(*(WNDPROC *)(a1 + 56), *(HWND *)(a1 + 8), 0x82u, a3, a4);
    if ( *(LRESULT (__stdcall **)(HWND, UINT, WPARAM, LPARAM))(a1 + 56) != DefWindowProcW
      && GetWindowLongPtrW(*(HWND *)(a1 + 8), -4) == WindowLongPtrW )
    {
      SetWindowLongPtrW(*(HWND *)(a1 + 8), -4, *(_QWORD *)(a1 + 56));
    }
    v14 = *(_QWORD *)(a1 + 8);
    *(_QWORD *)(a1 + 8) = 0LL;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 16LL))(a1, v14);
  }
  return v22;
}
