/*
 * XREFs of ?_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z
 * Callers:
 *     ?_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IEAAXPEAPEAU_ITEMID_CHILD@@@Z
 * Callees:
 *     ?_ContainsSrcID@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@I@Z
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z
 *     ?_ShouldMergeNamespaces@CMergedFolder@@IEAAHPEBVCMergedFldrNamespace@@0@Z
 *     ?_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z
 *     ?GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAGPEAPEAUIBindCtx@@@Z
 *     ?ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CHILD@@4@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_GetPtr
 */

void __fastcall CMergedFolder::_AddAllOtherNamespaces(struct IShellFolder *this, struct _ITEMID_CHILD **a2)
{
  int i; // ebx
  struct _DPA *lpVtbl; // rcx
  const struct CMergedFldrNamespace *Ptr; // rax
  struct IShellFolder **v7; // r14
  int v8; // eax
  unsigned int *v9; // [rsp+20h] [rbp-68h]
  LPVOID pv; // [rsp+40h] [rbp-48h] BYREF
  unsigned __int16 *v11; // [rsp+48h] [rbp-40h] BYREF
  struct CMergedFldrNamespace *v12; // [rsp+50h] [rbp-38h] BYREF
  struct IBindCtx *v13; // [rsp+58h] [rbp-30h] BYREF

  if ( (int)GetRelativeNameAndParseBindCtxFromFolder(this, (const ITEMIDLIST *)*a2, (char **)&v11, &v13) >= 0 )
  {
    if ( (int)CMergedFolder::_NamespaceForItem((CMergedFolder *)this, *a2, 256, 256, 0LL, 0LL, &v12, 0) >= 0 )
    {
      for ( i = 0; ; ++i )
      {
        lpVtbl = (struct _DPA *)this[12].lpVtbl;
        if ( !lpVtbl )
        {
          break;
        }
        Ptr = (const struct CMergedFldrNamespace *)DPA_GetPtr(lpVtbl, i);
        v7 = (struct IShellFolder **)Ptr;
        if ( !Ptr )
        {
          break;
        }
        LOBYTE(v8) = CMergedFolder::_ShouldMergeNamespaces((CMergedFolder *)this, Ptr, v12);
        if ( v8
          && !(unsigned int)CMergedFolder::_ContainsSrcID((CMergedFolder *)this, *a2, i)
          && (int)ParseDisplayNameChild(*v7, 0LL, v13, v11, v9, (struct _ITEMID_CHILD **)&pv) >= 0 )
        {
          CMergedFolder::_WrapAddIDList((CMergedFolder *)this, (const struct _ITEMID_CHILD *)pv, i, 1, a2);
          CoTaskMemFree(pv);
        }
      }
    }
    ((void (__fastcall *)(struct IBindCtx *))v13->lpVtbl->Release)(v13);
    CoTaskMemFree(v11);
  }
}
