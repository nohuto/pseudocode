/*
 * XREFs of ?_ForceParseDisplayName@CMergedFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGHHPEAHPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803D7EC4
 * Callers:
 *     ?_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEAHPEAPEAU3@@Z @ 0x1803D6E8C (-_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEA.c)
 * Callees:
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x1800BCE84 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z @ 0x18016F7FE (-_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z.c)
 *     ?ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CHILD@@4@Z @ 0x18022EB00 (-ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CH.c)
 *     ?_IsChildIDInternal@CMergedFolder@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@HPEAH@Z @ 0x1803D8AD4 (-_IsChildIDInternal@CMergedFolder@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@HPEAH@Z.c)
 *     ?_SetSimple@CMergedFolder@@IEAAXPEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x1803D94EC (-_SetSimple@CMergedFolder@@IEAAXPEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_ShouldMergeNamespaces@CMergedFolder@@IEAAHPEBVCMergedFldrNamespace@@0@Z @ 0x1803D95A0 (-_ShouldMergeNamespaces@CMergedFolder@@IEAAHPEBVCMergedFldrNamespace@@0@Z.c)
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
  signed int v12; // esi
  CMergedFolder *v13; // rcx
  struct IShellFolder **Ptr; // r15
  struct IBindCtx *v15; // r8
  struct _DPA *v16; // rcx
  const struct CMergedFldrNamespace *v17; // rax
  unsigned int *v19; // [rsp+20h] [rbp-E0h]
  int v20; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  int v22; // [rsp+50h] [rbp-B0h]
  unsigned __int16 *v23; // [rsp+58h] [rbp-A8h]
  struct IBindCtx *v24; // [rsp+60h] [rbp-A0h] BYREF
  struct _WIN32_FIND_DATAW v25; // [rsp+70h] [rbp-90h] BYREF

  v7 = 0;
  v24 = 0LL;
  v22 = a4;
  v23 = a3;
  *a7 = 0LL;
  *a6 = 0;
  pv = a6;
  if ( !a4 )
    goto LABEL_5;
  memset_0(&v25, 0, sizeof(v25));
  dwFileAttributes = v25.dwFileAttributes;
  if ( a5 )
    dwFileAttributes = 16;
  v25.dwFileAttributes = dwFileAttributes;
  v7 = _CreateFileSysBindCtx(0LL, &v25, &v24);
  if ( v7 >= 0 )
  {
LABEL_5:
    v20 = -1;
    CMergedFolder::_IsChildIDInternal((CMergedFolder *)this, a2, 0, &v20);
    v11 = pv;
    v12 = 0;
    while ( 1 )
    {
      v13 = this[12];
      if ( !v13 || (Ptr = (struct IShellFolder **)DPA_GetPtr(v13, v12)) == 0LL )
      {
LABEL_21:
        if ( *a7 )
        {
          if ( v22 )
            CMergedFolder::_SetSimple(v13, a7);
        }
        else
        {
          v7 = -2147467259;
        }
        if ( v24 )
          ((void (__fastcall *)(struct IBindCtx *))v24->lpVtbl->Release)(v24);
        return (unsigned int)v7;
      }
      pv = 0LL;
      if ( v12 == v20 )
        break;
      if ( v20 != -1 )
      {
        v16 = this[12];
        v17 = v16 ? (const struct CMergedFldrNamespace *)DPA_GetPtr(v16, v20) : 0LL;
        if ( (unsigned int)CMergedFolder::_ShouldMergeNamespaces(
                             (CMergedFolder *)this,
                             v17,
                             (const struct CMergedFldrNamespace *)Ptr) )
        {
          v15 = 0LL;
LABEL_16:
          if ( (int)ParseDisplayNameChild(*Ptr, 0LL, v15, v23, v19, (struct _ITEMID_CHILD **)&pv) >= 0 )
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
    v15 = v24;
    goto LABEL_16;
  }
  return (unsigned int)v7;
}
