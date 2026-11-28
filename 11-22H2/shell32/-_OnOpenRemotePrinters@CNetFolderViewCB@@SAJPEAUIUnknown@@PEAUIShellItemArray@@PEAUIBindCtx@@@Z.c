/*
 * XREFs of ?_OnOpenRemotePrinters@CNetFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1805C5B70
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??1?$unique_ptr@GU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x1801A0090 (--1-$unique_ptr@GU-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ.c)
 *     ?ParseRelativeNameFromParentIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUIBindCtx@@PEAPEAU1@@Z @ 0x18030EE7C (-ParseRelativeNameFromParentIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUIBindCtx@@PEAPEAU1@@Z.c)
 *     ?GetIDList@CNetFolderUI@@QEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180577140 (-GetIDList@CNetFolderUI@@QEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_BrowseObject@CBaseShellFolderViewCB@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@I@Z @ 0x1805C58D0 (-_BrowseObject@CBaseShellFolderViewCB@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@I@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CNetFolderViewCB::_OnOpenRemotePrinters(
        struct IUnknown *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  struct _ITEMIDLIST_ABSOLUTE **v4; // rdx
  int IDList; // ebx
  struct IBindCtx *v6; // r8
  struct _ITEMIDLIST_ABSOLUTE *v7; // rax
  void *v8; // rax
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // eax
  void *v13; // rcx
  struct _ITEMIDLIST_ABSOLUTE *v14; // rcx
  struct _ITEMIDLIST_ABSOLUTE *v15; // [rsp+28h] [rbp-28h] BYREF
  char v16; // [rsp+30h] [rbp-20h]
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v18; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v18 = 0LL;
  v15 = 0LL;
  v16 = 1;
  IDList = CNetFolderUI::GetIDList((CNetFolderUI *)this[11].lpVtbl, &v15);
  if ( v16 )
  {
    v4 = &v18;
    v7 = v18;
    v18 = v15;
    if ( v7 )
      CoTaskMemFree(v7);
  }
  if ( IDList < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAB,
      (int)"shell\\shell32\\netfldrcb.cpp",
      (const char *)(unsigned int)IDList);
LABEL_14:
    wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&v18);
    return (unsigned int)IDList;
  }
  pv = 0LL;
  v15 = 0LL;
  v16 = 1;
  IDList = ParseRelativeNameFromParentIDList((const ITEMIDLIST *)v18, (const unsigned __int16 *)v4, v6, &v15);
  if ( v16 )
  {
    v8 = pv;
    pv = v15;
    if ( v8 )
      CoTaskMemFree(v8);
  }
  if ( IDList < 0 )
  {
    v9 = (unsigned int)IDList;
    v10 = 175LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v10, (int)"shell\\shell32\\netfldrcb.cpp", (const char *)v9);
    wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&pv);
    goto LABEL_14;
  }
  v11 = CBaseShellFolderViewCB::_BrowseObject((IUnknown **)this, (const struct _ITEMIDLIST_ABSOLUTE *)pv);
  IDList = v11;
  if ( v11 < 0 )
  {
    v9 = (unsigned int)v11;
    v10 = 177LL;
    goto LABEL_13;
  }
  v13 = pv;
  pv = 0LL;
  if ( v13 )
    CoTaskMemFree(v13);
  v14 = v18;
  v18 = 0LL;
  if ( v14 )
    CoTaskMemFree(v14);
  return 0LL;
}
