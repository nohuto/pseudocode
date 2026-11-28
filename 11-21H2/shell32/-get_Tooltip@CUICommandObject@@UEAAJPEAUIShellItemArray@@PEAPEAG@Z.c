/*
 * XREFs of ?get_Tooltip@CUICommandObject@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1802BC8E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetString@CUICommandObject@@AEAAJPEBGKPEAPEAGKHW4SHSTOCKICONID@@@Z @ 0x1802BA220 (-_GetString@CUICommandObject@@AEAAJPEBGKPEAPEAGKHW4SHSTOCKICONID@@@Z.c)
 */

__int64 __fastcall CUICommandObject::get_Tooltip(
        CUICommandObject *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  char *v3; // rdi
  __int64 result; // rax
  unsigned int v6; // ebx
  const unsigned __int16 *v7; // rax
  CUICommandObject *v8; // rcx
  unsigned int v9; // [rsp+40h] [rbp-28h] BYREF

  *a3 = 0LL;
  v3 = (char *)this - 16;
  result = (*(__int64 (__fastcall **)(char *, struct IShellItemArray *, unsigned int *))(*((_QWORD *)this - 2) + 72LL))(
             (char *)this - 16,
             a2,
             &v9);
  if ( (int)result >= 0 )
  {
    v6 = v9;
    v7 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(char *, __int64))(*(_QWORD *)v3 + 48LL))(v3, 2LL);
    return CUICommandObject::_GetString(v8, v7, v6, a3, 0x400u, 0, SIID_DOCNOASSOC);
  }
  return result;
}
