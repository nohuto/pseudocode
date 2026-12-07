/*
 * XREFs of ?_CleanUpBindCtx@CFolderShortcut@@AEAAJPEAPEAUIBindCtx@@@Z
 * Callers:
 *     ?_BindFolder@CFolderShortcut@@AEAAJH@Z
 *     ?BindToObject@CFolderShortcut@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 *     ?ParseDisplayName@CFolderShortcut@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z
 * Callees:
 *     ?SHRemoveSkipBindCtx@@YAXPEAUIBindCtx@@PEAUIUnknown@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CFolderShortcut::_CleanUpBindCtx(struct IUnknown *this, struct IBindCtx **a2)
{
  SHRemoveSkipBindCtx(*a2, this);
  ((void (__fastcall *)(_QWORD))(*a2)->lpVtbl->Release)(*a2);
  *a2 = 0LL;
  return 0LL;
}
