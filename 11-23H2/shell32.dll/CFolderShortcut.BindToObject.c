/*
 * XREFs of ?BindToObject@CFolderShortcut@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?BindToStorage@CFolderShortcut@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?_CleanUpBindCtx@CFolderShortcut@@AEAAJPEAPEAUIBindCtx@@@Z
 *     ?_GetFolder@CFolderShortcut@@AEAAJH@Z
 *     ?_PreBindCtxHelper@CFolderShortcut@@AEAAJPEAPEAUIBindCtx@@@Z
 *     ?_ShouldResolveOnBindToObject@CFolderShortcut@@AEAAHPEAUIBindCtx@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CFolderShortcut::BindToObject(
        struct IUnknown *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  int ShouldResolveOnBindToObject; // eax
  int Folder; // ebx
  struct IBindCtx *v11; // [rsp+30h] [rbp-38h] BYREF

  v11 = a3;
  ShouldResolveOnBindToObject = CFolderShortcut::_ShouldResolveOnBindToObject((CFolderShortcut *)this, a3);
  Folder = CFolderShortcut::_GetFolder(this, ShouldResolveOnBindToObject);
  if ( Folder >= 0 )
  {
    Folder = CFolderShortcut::_PreBindCtxHelper(this, &v11);
    if ( Folder >= 0 )
    {
      Folder = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, const struct _GUID *, void **))this[20].lpVtbl->QueryInterface
                + 5))(
                 this[20].lpVtbl,
                 a2,
                 v11,
                 a4,
                 a5);
      CFolderShortcut::_CleanUpBindCtx(this, &v11);
    }
  }
  return (unsigned int)Folder;
}
