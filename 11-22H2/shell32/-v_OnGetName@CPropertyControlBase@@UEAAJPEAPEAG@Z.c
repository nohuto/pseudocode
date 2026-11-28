/*
 * XREFs of ?v_OnGetName@CPropertyControlBase@@UEAAJPEAPEAG@Z @ 0x18050D610
 * Callers:
 *     <none>
 * Callees:
 *     ShellConstructMessageStringW @ 0x180008A40 (ShellConstructMessageStringW.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x18025674C (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CPropertyControlBase::v_OnGetName(CPropertyControlBase *this, unsigned __int16 **a2)
{
  int v3; // ebx
  const unsigned __int16 *v4; // rax
  unsigned __int16 *v5; // rdi
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = -2147418113;
  if ( *((_QWORD *)this + 9) )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD, LPVOID *))(**((_QWORD **)this + 9) + 48LL))(*((_QWORD *)this + 9), &pv);
    if ( v3 >= 0 )
    {
      v3 = -2147024882;
      v4 = ShellConstructMessageStringW(g_hinst, (const WCHAR *)0x421D, pv);
      v5 = (unsigned __int16 *)v4;
      if ( v4 )
      {
        v3 = SHSysAllocString(v4, a2);
        LocalFree(v5);
      }
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)v3;
}
