/*
 * XREFs of ?v_HasTooltip@CStaticPropertyControl@@EEAAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?v_GetDrawClientRect@CStaticPropertyControl@@EEAAXPEAUHWND__@@PEAUHDC__@@PEAUtagRECT@@@Z
 *     ?v_HasTooltip@CPropertyControlBase@@MEAAHXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CStaticPropertyControl::v_HasTooltip(HWND *this)
{
  unsigned int v1; // ebx
  HWND v3; // rdx
  HDC DC; // rsi
  HWND v5; // rcx
  unsigned int v7; // [rsp+30h] [rbp-38h] BYREF
  _DWORD v8[2]; // [rsp+38h] [rbp-30h] BYREF
  struct tagRECT v9; // [rsp+40h] [rbp-28h] BYREF

  v1 = 0;
  if ( this[42] && (v3 = this[14]) != 0LL )
  {
    v9 = 0LL;
    CStaticPropertyControl::v_GetDrawClientRect((CStaticPropertyControl *)this, v3, 0LL, &v9);
    DC = GetDC(this[14]);
    if ( DC )
    {
      v5 = this[42];
      v8[0] = v9.right - v9.left;
      v8[1] = v9.bottom - v9.top;
      (*(void (__fastcall **)(HWND, HDC, _DWORD *, unsigned int *))(*(_QWORD *)v5 + 160LL))(v5, DC, v8, &v7);
      ReleaseDC(this[14], DC);
      return v7;
    }
  }
  else
  {
    return (unsigned int)CPropertyControlBase::v_HasTooltip((CPropertyControlBase *)this);
  }
  return v1;
}
