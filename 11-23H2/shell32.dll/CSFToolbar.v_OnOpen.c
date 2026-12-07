/*
 * XREFs of ?v_OnOpen@CSFToolbar@@MEAAJHH@Z
 * Callers:
 *     ?v_OnOpen@CMenuSFToolbar@@MEAAJHH@Z
 * Callees:
 *     ?_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHNavigateToFavorite
 */

__int64 __fastcall CSFToolbar::v_OnOpen(IUnknown *punk, unsigned int a2, int a3)
{
  int Site; // ebx
  ITEMIDLIST *v6; // rdi
  void *ppv; // [rsp+30h] [rbp-28h] BYREF

  Site = -2147467259;
  v6 = (ITEMIDLIST *)CSFToolbar::_IDToPidl((CSFToolbar *)punk, a2, 0LL);
  if ( v6 )
  {
    Site = IUnknown_GetSite(punk, &GUID_00000000_0000_0000_c000_000000000046, &ppv);
    if ( Site >= 0 )
    {
      Site = SHNavigateToFavorite((IUnknown *)punk[27].lpVtbl, v6, (IUnknown *)ppv, a3 != 0 ? 0x20 : 0);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree(v6);
  }
  return (unsigned int)Site;
}
