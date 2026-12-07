/*
 * XREFs of ?_PreBindCtxHelper@CFolderShortcut@@AEAAJPEAPEAUIBindCtx@@@Z
 * Callers:
 *     ?_BindFolder@CFolderShortcut@@AEAAJH@Z
 *     ?BindToObject@CFolderShortcut@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 *     ?ParseDisplayName@CFolderShortcut@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z
 * Callees:
 *     ?SHAddSkipBindCtx@@YAJPEAUIBindCtx@@PEAUIUnknown@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     BindCtx_SetMode_5
 */

__int64 __fastcall CFolderShortcut::_PreBindCtxHelper(struct IUnknown *this, struct IBindCtx **a2)
{
  int v4; // edi

  if ( *a2 )
  {
    ((void (__fastcall *)(_QWORD))(*a2)->lpVtbl->AddRef)(*a2);
    v4 = 0;
LABEL_4:
    SHAddSkipBindCtx(*a2, this);
    return (unsigned int)v4;
  }
  v4 = BindCtx_SetMode_5(0LL, (__int64)a2, a2);
  if ( v4 >= 0 )
  {
    goto LABEL_4;
  }
  return (unsigned int)v4;
}
