/*
 * XREFs of ?_ShouldAppletOpenInNewWindow@CControlPanelCategoryModuleInner@@AEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18051DEA4
 * Callers:
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18051AA10 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ExecuteApplet@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18051D520 (-_ExecuteApplet@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x180026F00 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z @ 0x1801A4B62 (-GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z.c)
 */

bool __fastcall CControlPanelCategoryModuleInner::_ShouldAppletOpenInNewWindow(
        CControlPanelCategoryModuleInner *this,
        const ITEMIDLIST *a2)
{
  bool v2; // bl
  unsigned int v3; // edi
  LPCWSTR *v4; // rsi
  struct IShellFolder2 *ppv; // [rsp+30h] [rbp-248h] BYREF
  LPCITEMIDLIST ppidlLast[3]; // [rsp+38h] [rbp-240h] BYREF
  WCHAR pszStr2[264]; // [rsp+50h] [rbp-228h] BYREF

  v2 = 0;
  if ( SHBindToFolderIDListParentEx(0LL, a2, 0LL, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, (void **)&ppv, ppidlLast) >= 0 )
  {
    if ( (int)GetStringProperty(ppv, (const struct _ITEMID_CHILD *)ppidlLast[0], &PKEY_ApplicationName, pszStr2, 0x104u) >= 0 )
    {
      v3 = 0;
      ppidlLast[0] = (LPCITEMIDLIST)L"Microsoft.AdministrativeTools";
      v4 = (LPCWSTR *)ppidlLast;
      ppidlLast[1] = (LPCITEMIDLIST)L"Microsoft.Printers";
      do
      {
        if ( v2 )
          break;
        v2 = StrCmpICW(*v4, pszStr2) == 0;
        ++v3;
        ++v4;
      }
      while ( v3 < 2 );
    }
    ((void (__fastcall *)(struct IShellFolder2 *))ppv->lpVtbl->Release)(ppv);
  }
  return v2;
}
