/*
 * XREFs of ?get_Path@CShortcut@@UEAAJPEAPEAG@Z @ 0x180663920
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x1802566DC (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CShortcut::get_Path(CShortcut *this, unsigned __int16 **a2)
{
  __int64 result; // rax
  unsigned __int16 v4[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  if ( *((_DWORD *)this + 4) )
    return 2147942405LL;
  result = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, __int64, _QWORD, _DWORD))(**((_QWORD **)this + 10)
                                                                                          + 24LL))(
             *((_QWORD *)this + 10),
             v4,
             260LL,
             0LL,
             0);
  if ( (int)result >= 0 )
    return SHSysAllocString(v4, a2);
  return result;
}
