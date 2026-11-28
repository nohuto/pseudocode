/*
 * XREFs of ?accLocation@CSHAccessibleHWNDBase@@UEAAJPEAJ000UtagVARIANT@@@Z @ 0x180641C50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CSHAccessibleHWNDBase::accLocation(CSHAccessibleHWNDBase *this, int *a2, int *a3, int *a4, int *a5)
{
  unsigned int v8; // ebx
  HWND v9; // rbp
  LONG top; // edx
  int v11; // eax
  tagRECT Rect; // [rsp+20h] [rbp-58h] BYREF

  *a2 = 0;
  *a3 = 0;
  *a4 = 0;
  v8 = -2147352573;
  *a5 = 0;
  v9 = (HWND)(*(__int64 (__fastcall **)(CSHAccessibleHWNDBase *))(*(_QWORD *)this + 232LL))(this);
  if ( IsWindow(v9) )
  {
    GetWindowRect(v9, &Rect);
    top = Rect.top;
    v11 = Rect.right - Rect.left;
    *a2 = Rect.left;
    *a3 = top;
    *a4 = v11;
    *a5 = Rect.bottom - top;
    return 0;
  }
  return v8;
}
