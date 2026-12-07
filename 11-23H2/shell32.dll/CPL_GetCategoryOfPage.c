/*
 * XREFs of ?CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z
 * Callers:
 *     ?_Navigate@CControlPanelNavModuleInner@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_UpdateCategoryList@CControlPanelNavModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ
 *     ?LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ?GetUInt32Property@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAK@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHBindToFolderIDListParentEx
 */

__int64 __fastcall CPL_GetCategoryOfPage(LPCITEMIDLIST pidl, enum tagCPCAT *a2)
{
  HRESULT v3; // ebx
  struct _ITEMID_CHILD *v5; // [rsp+30h] [rbp-28h] BYREF
  struct IShellFolder2 *v6; // [rsp+38h] [rbp-20h] BYREF
  unsigned int v7; // [rsp+40h] [rbp-18h] BYREF

  *(_DWORD *)a2 = -1;
  v3 = SHBindToFolderIDListParentEx(
         0LL,
         pidl,
         0LL,
         &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
         (void **)&v6,
         (LPCITEMIDLIST *)&v5);
  if ( v3 >= 0 )
  {
    if ( (int)GetUInt32Property(v6, v5, &PKEY_ControlPanel_Category, &v7) < 0 )
    {
      v3 = 1;
    }
    else if ( v7 >= 0xC )
    {
      v3 = -2147467259;
    }
    else
    {
      *(_DWORD *)a2 = v7;
      v3 = 0;
    }
    ((void (__fastcall *)(struct IShellFolder2 *))v6->lpVtbl->Release)(v6);
  }
  return (unsigned int)v3;
}
