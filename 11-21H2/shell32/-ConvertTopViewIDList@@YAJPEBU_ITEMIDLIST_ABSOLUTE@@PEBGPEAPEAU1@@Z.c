/*
 * XREFs of ?ConvertTopViewIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAPEAU1@@Z @ 0x1802D9318
 * Callers:
 *     ?_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x1802DFB38 (-_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x18008C5A0 (SHGetIDListFromObject.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D6F3C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SHBindToHandlerByIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIBindCtx@@AEBU_GUID@@2PEAPEAX@Z @ 0x180107E68 (-SHBindToHandlerByIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIBindCtx@@AEBU_GUID@@2PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z @ 0x1802DD01C (-LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z.c)
 */

__int64 __fastcall ConvertTopViewIDList(
        const ITEMIDLIST *Src,
        struct IBindCtx *a2,
        struct _GUID *a3,
        const struct _GUID *a4)
{
  int v7; // ebx
  struct ITopViewAwareItem *v9; // [rsp+30h] [rbp-40h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v11[32]; // [rsp+40h] [rbp-30h] BYREF

  *(_QWORD *)&a3->Data1 = 0LL;
  v7 = SHBindToHandlerByIDList(Src, a2, a3, a4, (void **)&v9);
  if ( v7 >= 0 )
  {
    if ( (*(int (__fastcall **)(struct ITopViewAwareItem *, _BYTE *))(*(_QWORD *)v9 + 24LL))(v9, v11) < 0 )
    {
      if ( a2 && (int)LoadTopView(v9, (const unsigned __int16 *)a2, (struct TOPVIEWKEY *)v11) >= 0
        || (v7 = (*(__int64 (__fastcall **)(struct ITopViewAwareItem *, _BYTE *))(*(_QWORD *)v9 + 32LL))(v9, v11),
            v7 >= 0) )
      {
        v7 = (*(__int64 (__fastcall **)(struct ITopViewAwareItem *, _BYTE *, IUnknown **))(*(_QWORD *)v9 + 40LL))(
               v9,
               v11,
               &punk);
        if ( v7 >= 0 )
        {
          v7 = SHGetIDListFromObject(punk, (LPITEMIDLIST *)a3);
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        }
      }
    }
    else
    {
      v7 = SHILClone((const struct _ITEMIDLIST_RELATIVE *)Src, (struct _ITEMIDLIST_RELATIVE **)a3);
    }
    (*(void (__fastcall **)(struct ITopViewAwareItem *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  CoTaskMemFree(0LL);
  return (unsigned int)v7;
}
