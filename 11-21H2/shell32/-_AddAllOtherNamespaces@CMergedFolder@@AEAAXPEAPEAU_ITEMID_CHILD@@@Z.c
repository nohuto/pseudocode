/*
 * XREFs of ?_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z @ 0x18016F1D8
 * Callers:
 *     ?_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IEAAXPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803D748C (-_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IEAAXPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAGPEAPEAUIBindCtx@@@Z @ 0x1801627EE (-GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPE.c)
 *     ?_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z @ 0x18016F7FE (-_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z.c)
 *     ?ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CHILD@@4@Z @ 0x18022EB00 (-ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CH.c)
 *     ?_ContainsSrcID@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@I@Z @ 0x1803D79D4 (-_ContainsSrcID@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@I@Z.c)
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x1803D9050 (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 *     ?_ShouldMergeNamespaces@CMergedFolder@@IEAAHPEBVCMergedFldrNamespace@@0@Z @ 0x1803D95A0 (-_ShouldMergeNamespaces@CMergedFolder@@IEAAHPEBVCMergedFldrNamespace@@0@Z.c)
 */

void __fastcall CMergedFolder::_AddAllOtherNamespaces(struct IShellFolder *this, struct _ITEMID_CHILD **a2)
{
  signed int i; // ebx
  struct _DPA *lpVtbl; // rcx
  const struct CMergedFldrNamespace *Ptr; // rax
  struct IShellFolder **v7; // r14
  unsigned int *v8; // [rsp+20h] [rbp-68h]
  unsigned int *v9; // [rsp+30h] [rbp-58h]
  LPVOID pv; // [rsp+40h] [rbp-48h] BYREF
  unsigned __int16 *v11; // [rsp+48h] [rbp-40h] BYREF
  struct CMergedFldrNamespace *v12; // [rsp+50h] [rbp-38h] BYREF
  struct IBindCtx *v13; // [rsp+58h] [rbp-30h] BYREF

  if ( (int)GetRelativeNameAndParseBindCtxFromFolder(this, (const ITEMIDLIST *)*a2, (char **)&v11, &v13) >= 0 )
  {
    if ( (int)CMergedFolder::_NamespaceForItem((CMergedFolder *)this, *a2, 0x100u, 0x100u, 0LL, 0LL, &v12, 0) >= 0 )
    {
      for ( i = 0; ; ++i )
      {
        lpVtbl = (struct _DPA *)this[12].lpVtbl;
        if ( !lpVtbl )
          break;
        Ptr = (const struct CMergedFldrNamespace *)DPA_GetPtr(lpVtbl, i);
        v7 = (struct IShellFolder **)Ptr;
        if ( !Ptr )
          break;
        if ( (unsigned int)CMergedFolder::_ShouldMergeNamespaces((CMergedFolder *)this, Ptr, v12)
          && !(unsigned int)CMergedFolder::_ContainsSrcID((CMergedFolder *)this, *a2, i)
          && (int)ParseDisplayNameChild(*v7, 0LL, v13, v11, v8, (struct _ITEMID_CHILD **)&pv, v9) >= 0 )
        {
          CMergedFolder::_WrapAddIDList((CMergedFolder *)this, (const struct _ITEMID_CHILD *)pv, i, 1u, a2);
          CoTaskMemFree(pv);
        }
      }
    }
    ((void (__fastcall *)(struct IBindCtx *))v13->lpVtbl->Release)(v13);
    CoTaskMemFree(v11);
  }
}
