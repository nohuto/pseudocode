/*
 * XREFs of ?BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z
 * Callers:
 *     ?_ShouldResolveOnBindToObject@CFolderShortcut@@AEAAHPEAUIBindCtx@@@Z
 *     ?FlagsFromBindCtx@@YA?AW4GETPROPERTYSTOREFLAGS@@PEAUIBindCtx@@K@Z
 *     ?LoadHistory@CExplorerBrowser@@UEAAJPEAUIStream@@PEAUIBindCtx@@@Z
 *     ?ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z
 *     ?ParseDisplayName@LibraryQueryFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z
 *     ?SaveHistoryEx@CExplorerBrowser@@UEAAJPEAUIStream@@PEAUIBindCtx@@@Z
 *     ?v_ParseDisplayName@CPublishedItemsFolder@@EEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall BindCtx_ContainsObject(struct IBindCtx *a1, const unsigned __int16 *a2)
{
  unsigned int v2; // ebx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( a1
    && ((int (__fastcall *)(struct IBindCtx *, const unsigned __int16 *, __int64 *))a1->lpVtbl->GetObjectParam)(
         a1,
         a2,
         &v4) >= 0 )
  {
    v2 = 1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v2;
}
