/*
 * XREFs of ?ParseDisplayName@CFolderShortcut@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CleanUpBindCtx@CFolderShortcut@@AEAAJPEAPEAUIBindCtx@@@Z
 *     ?_GetFolder@CFolderShortcut@@AEAAJH@Z
 *     ?_PreBindCtxHelper@CFolderShortcut@@AEAAJPEAPEAUIBindCtx@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CFolderShortcut::ParseDisplayName(
        struct IUnknown *this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  int Folder; // ebx
  struct IBindCtx *v12; // [rsp+40h] [rbp-48h] BYREF

  v12 = a3;
  *a6 = 0LL;
  Folder = CFolderShortcut::_GetFolder(this, 0);
  if ( Folder >= 0 )
  {
    Folder = CFolderShortcut::_PreBindCtxHelper(this, &v12);
    if ( Folder >= 0 )
    {
      Folder = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, HWND, struct IBindCtx *, unsigned __int16 *, unsigned int *, struct _ITEMIDLIST_RELATIVE **, unsigned int *))this[20].lpVtbl->QueryInterface
                + 3))(
                 this[20].lpVtbl,
                 a2,
                 v12,
                 a4,
                 a5,
                 a6,
                 a7);
      CFolderShortcut::_CleanUpBindCtx(this, &v12);
    }
  }
  return (unsigned int)Folder;
}
