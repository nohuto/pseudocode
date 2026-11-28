/*
 * XREFs of ?_ForceParseDisplayName@CMergedFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGHHPEAHPEAPEAU_ITEMID_CHILD@@@Z @ 0x180457AB4
 * Callers:
 *     ?_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEAHPEAPEAU3@@Z @ 0x180456B8C (-_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEA.c)
 * Callees:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180014418 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     DPA_GetPtr @ 0x1800D377C (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CHILD@@4@Z @ 0x1801A27C2 (-ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CH.c)
 *     ?_SetSimple@CMergedFolder@@IEAAXPEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x1801C552C (-_SetSimple@CMergedFolder@@IEAAXPEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_ShouldMergeNamespaces@CMergedFolder@@IEAAHPEBVCMergedFldrNamespace@@0@Z @ 0x1801C55DE (-_ShouldMergeNamespaces@CMergedFolder@@IEAAHPEBVCMergedFldrNamespace@@0@Z.c)
 *     ?_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z @ 0x1801C56D4 (-_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z.c)
 *     ?_IsChildIDInternal@CMergedFolder@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@HPEAH@Z @ 0x180458488 (-_IsChildIDInternal@CMergedFolder@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@HPEAH@Z.c)
 */

__int64 __fastcall CMergedFolder::_ForceParseDisplayName(
        CMergedFolder **this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        unsigned __int16 *a3,
        int a4,
        int a5,
        int *a6,
        struct _ITEMID_CHILD **a7)
{
  int v7; // ebx
  DWORD dwFileAttributes; // eax
  _DWORD *v11; // r13
  int v12; // esi
  CMergedFolder *v13; // rcx
  const struct CMergedFldrNamespace *Ptr; // rax
  const struct CMergedFldrNamespace *v15; // r15
  struct IBindCtx *v16; // r8
  const struct CMergedFldrNamespace *v17; // rax
  int v18; // eax
  unsigned int *v20; // [rsp+20h] [rbp-E0h]
  int v21; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  int v23; // [rsp+50h] [rbp-B0h]
  unsigned __int16 *v24; // [rsp+58h] [rbp-A8h]
  struct IBindCtx *v25; // [rsp+60h] [rbp-A0h] BYREF
  struct _WIN32_FIND_DATAW v26; // [rsp+70h] [rbp-90h] BYREF

  v7 = 0;
  v25 = 0LL;
  v23 = a4;
  v24 = a3;
  *a7 = 0LL;
  *a6 = 0;
  pv = a6;
  if ( !a4 )
    goto LABEL_5;
  memset_0(&v26, 0, sizeof(v26));
  dwFileAttributes = v26.dwFileAttributes;
  if ( a5 )
    dwFileAttributes = 16;
  v26.dwFileAttributes = dwFileAttributes;
  v7 = _CreateFileSysBindCtx(0LL, &v26, &v25);
  if ( v7 >= 0 )
  {
LABEL_5:
    v21 = -1;
    CMergedFolder::_IsChildIDInternal((CMergedFolder *)this, a2, 0, &v21);
    v11 = pv;
    v12 = 0;
    while ( 1 )
    {
      v13 = this[12];
      if ( !v13 || (Ptr = (const struct CMergedFldrNamespace *)DPA_GetPtr(v13, v12), v13 = this[12], (v15 = Ptr) == 0LL) )
      {
LABEL_21:
        if ( *a7 )
        {
          if ( v23 )
            CMergedFolder::_SetSimple(v13, a7);
        }
        else
        {
          v7 = -2147467259;
        }
        if ( v25 )
          ((void (__fastcall *)(struct IBindCtx *))v25->lpVtbl->Release)(v25);
        return (unsigned int)v7;
      }
      pv = 0LL;
      if ( v12 == v21 )
        break;
      if ( v21 != -1 )
      {
        v17 = v13 ? (const struct CMergedFldrNamespace *)DPA_GetPtr(v13, v21) : 0LL;
        LOBYTE(v18) = CMergedFolder::_ShouldMergeNamespaces((CMergedFolder *)this, v17, v15);
        if ( v18 )
        {
          v16 = 0LL;
LABEL_16:
          if ( (int)ParseDisplayNameChild(
                      *(struct IShellFolder **)v15,
                      0LL,
                      v16,
                      v24,
                      v20,
                      (struct _ITEMID_CHILD **)&pv) >= 0 )
          {
            if ( *a7 )
              *v11 = 1;
            v7 = CMergedFolder::_WrapAddIDList((CMergedFolder *)this, (const struct _ITEMID_CHILD *)pv, v12, 0, a7);
            CoTaskMemFree(pv);
          }
        }
      }
      ++v12;
      if ( v7 < 0 )
        goto LABEL_21;
    }
    v16 = v25;
    goto LABEL_16;
  }
  return (unsigned int)v7;
}
