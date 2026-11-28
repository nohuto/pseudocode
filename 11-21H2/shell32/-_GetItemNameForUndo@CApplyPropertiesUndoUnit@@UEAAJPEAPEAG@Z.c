/*
 * XREFs of ?_GetItemNameForUndo@CApplyPropertiesUndoUnit@@UEAAJPEAPEAG@Z @ 0x1802E5F70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x1800D8864 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetAsIDList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QEBAJU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802E4644 (--$GetAsIDList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QEBAJU_tagpropertykey@@PEAPE.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CApplyPropertiesUndoUnit::_GetItemNameForUndo(CApplyPropertiesUndoUnit *this, unsigned __int16 **a2)
{
  __int64 v3; // rcx
  int As; // ebx
  void *v5; // rcx
  void *v6; // rcx
  LPITEMIDLIST v8; // [rsp+28h] [rbp-58h] BYREF
  char v9; // [rsp+30h] [rbp-50h]
  __int128 v10; // [rsp+40h] [rbp-40h] BYREF
  int v11; // [rsp+50h] [rbp-30h]
  LPVOID pv; // [rsp+60h] [rbp-20h]
  __int64 v13; // [rsp+68h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = *((_QWORD *)this + 7);
  v13 = v3;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  pv = 0LL;
  v8 = 0LL;
  v9 = 1;
  v10 = PKEY_PropApply_ItemIDList;
  v11 = 3;
  As = wil::ShellItemPropertyStoreHelper::GetAsIDList<_tagpropertykey>(&v13, &v10, &v8);
  if ( v9 )
  {
    v5 = pv;
    pv = v8;
    if ( v5 )
      CoTaskMemFree(v5);
  }
  if ( As >= 0 )
    As = DisplayNameOfAsString(0LL, (const struct _ITEMIDLIST_RELATIVE *)pv, 1u, a2);
  v6 = pv;
  pv = 0LL;
  if ( v6 )
    CoTaskMemFree(v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v13);
  return (unsigned int)As;
}
