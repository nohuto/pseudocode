/*
 * XREFs of ?_OnOpenRemotePrinters@CNetFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18052DB20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?ParseRelativeNameFromParentIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUIBindCtx@@PEAPEAU1@@Z @ 0x1802B6700 (-ParseRelativeNameFromParentIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUIBindCtx@@PEAPEAU1@@Z.c)
 *     ?GetIDList@CNetFolderUI@@QEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804DDD80 (-GetIDList@CNetFolderUI@@QEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_BrowseObject@CBaseShellFolderViewCB@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@I@Z @ 0x18052D880 (-_BrowseObject@CBaseShellFolderViewCB@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@I@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CNetFolderViewCB::_OnOpenRemotePrinters(
        struct IUnknown *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  struct _ITEMIDLIST_ABSOLUTE *v4; // rdx
  int IDList; // ebx
  struct IBindCtx *v6; // r8
  void *v7; // rdx
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // eax
  void *v11; // rcx
  struct _ITEMIDLIST_ABSOLUTE *v12; // rcx
  struct _ITEMIDLIST_ABSOLUTE *v14; // [rsp+28h] [rbp-28h] BYREF
  char v15; // [rsp+30h] [rbp-20h]
  LPVOID pv; // [rsp+38h] [rbp-18h]
  struct _ITEMIDLIST_ABSOLUTE *v17; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v17 = 0LL;
  v14 = 0LL;
  v15 = 1;
  IDList = CNetFolderUI::GetIDList((CNetFolderUI *)this[10].lpVtbl, &v14);
  if ( v15 )
  {
    v4 = v17;
    v17 = v14;
    if ( v4 )
      CoTaskMemFree(v4);
  }
  if ( IDList < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAB,
      (int)"shell\\shell32\\netfldrcb.cpp",
      (const char *)(unsigned int)IDList);
    goto LABEL_17;
  }
  pv = 0LL;
  v14 = 0LL;
  v15 = 1;
  IDList = ParseRelativeNameFromParentIDList((const ITEMIDLIST *)v17, (const unsigned __int16 *)v4, v6, &v14);
  if ( v15 )
  {
    v7 = pv;
    pv = v14;
    if ( v7 )
      CoTaskMemFree(v7);
  }
  if ( IDList < 0 )
  {
    v8 = (unsigned int)IDList;
    v9 = 175LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v9, (int)"shell\\shell32\\netfldrcb.cpp", (const char *)v8);
    goto LABEL_15;
  }
  v10 = CBaseShellFolderViewCB::_BrowseObject((IUnknown **)this, (const struct _ITEMIDLIST_ABSOLUTE *)pv);
  IDList = v10;
  if ( v10 < 0 )
  {
    v8 = (unsigned int)v10;
    v9 = 177LL;
    goto LABEL_13;
  }
  IDList = 0;
LABEL_15:
  v11 = pv;
  pv = 0LL;
  if ( v11 )
    CoTaskMemFree(v11);
LABEL_17:
  v12 = v17;
  v17 = 0LL;
  if ( v12 )
    CoTaskMemFree(v12);
  return (unsigned int)IDList;
}
