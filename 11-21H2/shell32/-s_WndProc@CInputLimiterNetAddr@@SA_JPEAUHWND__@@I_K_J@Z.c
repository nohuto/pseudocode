/*
 * XREFs of ?s_WndProc@CInputLimiterNetAddr@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1802CE7D0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_WndProc@CInputLimiterNetAddr@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802CE748 (-_WndProc@CInputLimiterNetAddr@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 */

__int64 __fastcall CInputLimiterNetAddr::s_WndProc(HWND a1, unsigned int a2, __int64 a3, struct tagNC_ADDRESS *a4)
{
  HWND *WindowLongPtrW; // rax
  HWND *v9; // rbp
  __int64 v10; // r14
  HWND *v12; // rax
  HWND *v13; // rbx

  WindowLongPtrW = (HWND *)GetWindowLongPtrW(a1, nIndex);
  v9 = WindowLongPtrW;
  if ( WindowLongPtrW )
  {
    v10 = CInputLimiterNetAddr::_WndProc(WindowLongPtrW, a1, a2, a3, a4);
    if ( a2 == 130 )
    {
      SetWindowLongPtrW(a1, nIndex, 0LL);
      operator delete(v9);
    }
    return v10;
  }
  else if ( a2 == 129 )
  {
    v12 = (HWND *)operator new(0x10uLL);
    v13 = v12;
    if ( v12 )
    {
      *((_DWORD *)v12 + 1) = 265;
      v12[1] = a1;
      if ( a1 )
      {
        SetWindowLongPtrW(a1, nIndex, (LONG_PTR)v12);
        return CInputLimiterNetAddr::_WndProc(v13, a1, 0x81u, a3, a4);
      }
      operator delete(v12);
    }
    return 0LL;
  }
  else
  {
    return ((__int64 (__fastcall *)(HWND, _QWORD, __int64, struct tagNC_ADDRESS *))qword_18075B888)(a1, a2, a3, a4);
  }
}
