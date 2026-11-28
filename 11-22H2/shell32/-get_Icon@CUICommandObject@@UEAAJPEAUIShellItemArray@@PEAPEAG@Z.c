/*
 * XREFs of ?get_Icon@CUICommandObject@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180314B90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetString@CUICommandObject@@AEAAJPEBGKPEAPEAGKHW4SHSTOCKICONID@@@Z @ 0x180312858 (-_GetString@CUICommandObject@@AEAAJPEBGKPEAPEAGKHW4SHSTOCKICONID@@@Z.c)
 */

__int64 __fastcall CUICommandObject::get_Icon(
        CUICommandObject *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  char *v3; // rsi
  __int64 result; // rax
  enum SHSTOCKICONID v6; // ebx
  unsigned int v7; // edi
  const unsigned __int16 *v8; // rax
  CUICommandObject *v9; // rcx
  enum SHSTOCKICONID v10; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v11; // [rsp+44h] [rbp-24h] BYREF

  *a3 = 0LL;
  v3 = (char *)this - 16;
  result = (*(__int64 (__fastcall **)(char *, struct IShellItemArray *, unsigned int *, enum SHSTOCKICONID *))(*((_QWORD *)this - 2) + 64LL))(
             (char *)this - 16,
             a2,
             &v11,
             &v10);
  if ( (int)result >= 0 )
  {
    v6 = v10;
    v7 = v11;
    v8 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(char *, __int64))(*(_QWORD *)v3 + 48LL))(v3, 1LL);
    return CUICommandObject::_GetString(v9, v8, v7, a3, 0, 1, v6);
  }
  return result;
}
