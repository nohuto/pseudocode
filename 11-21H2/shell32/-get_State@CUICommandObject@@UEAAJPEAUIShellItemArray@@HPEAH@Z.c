/*
 * XREFs of ?get_State@CUICommandObject@@UEAAJPEAUIShellItemArray@@HPEAH@Z @ 0x1802BC820
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetSelectionState@CUICommandObject@@AEAA?AW4SELECTED_STATE@@PEAUIShellItemArray@@@Z @ 0x1802BA1A0 (-_GetSelectionState@CUICommandObject@@AEAA-AW4SELECTED_STATE@@PEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CUICommandObject::get_State(
        CUICommandObject *this,
        struct IShellItemArray *a2,
        unsigned int a3,
        int *a4)
{
  CUICommandObject *v4; // rsi
  int v7; // ebx
  int v9; // [rsp+30h] [rbp-38h] BYREF

  v4 = (CUICommandObject *)((char *)this - 16);
  *a4 = 2;
  v7 = (*(__int64 (__fastcall **)(char *, _QWORD, struct IShellItemArray *, _QWORD, int *))(*((_QWORD *)this - 2) + 88LL))(
         (char *)this - 16,
         *((_QWORD *)this - 1),
         a2,
         a3,
         &v9);
  if ( v7 >= 0 && (unsigned int)CUICommandObject::_GetSelectionState(v4, a2) != 1 )
    *a4 = v9;
  return (unsigned int)v7;
}
