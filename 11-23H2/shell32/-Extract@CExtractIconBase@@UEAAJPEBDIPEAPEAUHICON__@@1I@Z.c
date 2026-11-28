/*
 * XREFs of ?Extract@CExtractIconBase@@UEAAJPEBDIPEAPEAUHICON__@@1I@Z @ 0x180351940
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CExtractIconBase::Extract(
        CExtractIconBase *this,
        const char *a2,
        unsigned int a3,
        HICON *a4,
        HICON *a5,
        unsigned int a6)
{
  WCHAR pwszDst[264]; // [rsp+40h] [rbp-248h] BYREF

  SHAnsiToUnicode(a2, pwszDst, 260);
  return (*(__int64 (__fastcall **)(CExtractIconBase *, WCHAR *, _QWORD, HICON *, HICON *, unsigned int))(*(_QWORD *)this + 48LL))(
           this,
           pwszDst,
           a3,
           a4,
           a5,
           a6);
}
