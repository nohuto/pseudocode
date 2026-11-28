/*
 * XREFs of ?IViewSettings_IsGroupAscending@@YAHPEAUIViewSettings@@@Z @ 0x18004D7D4
 * Callers:
 *     ?GetState@CSortOrderCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18004D600 (-GetState@CSortOrderCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x18037EC2C (-_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IViewSettings_IsGroupAscending(struct IViewSettings *a1)
{
  __int64 result; // rax
  unsigned int v2; // [rsp+20h] [rbp-18h] BYREF

  result = 1LL;
  v2 = 1;
  if ( a1 )
  {
    (*(void (__fastcall **)(struct IViewSettings *, _QWORD, unsigned int *))(*(_QWORD *)a1 + 24LL))(a1, 0LL, &v2);
    return v2;
  }
  return result;
}
