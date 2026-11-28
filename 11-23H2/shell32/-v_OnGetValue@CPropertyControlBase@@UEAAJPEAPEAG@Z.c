/*
 * XREFs of ?v_OnGetValue@CPropertyControlBase@@UEAAJPEAPEAG@Z @ 0x18050D050
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x1802566DC (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CPropertyControlBase::v_OnGetValue(CPropertyControlBase *this, unsigned __int16 **a2)
{
  int v3; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = -2147418113;
  if ( *((_QWORD *)this + 9) )
  {
    v3 = (*(__int64 (__fastcall **)(char *, LPVOID *))(*((_QWORD *)this + 7) + 152LL))((char *)this + 56, &pv);
    if ( v3 >= 0 )
    {
      v3 = SHSysAllocString((const unsigned __int16 *)pv, a2);
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)v3;
}
