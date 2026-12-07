/*
 * XREFs of ?DoRename@CDefView@@UEAAJXZ
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z
 *     ?Invoke@CDefView@@UEAAXPEAUIContextMenu@@PEAUIShellItemArray@@PEAUHMENU__@@IUtagPOINT@@@Z
 * Callees:
 *     ?Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIDataObject@@@Z
 *     ?IUnknown_GetSelection@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDefView::DoRename(struct IUnknown **this, const struct _GUID *a2)
{
  __int64 *v2; // rbx
  __int64 v4; // r8
  struct IUnknown *v5; // rcx

  v2 = (__int64 *)(this + 80);
  IUnknown_GetSelection(this[79], a2, (void **)this + 80);
  Fire_ExplorerTelemetryFromSiteWithDataObject(
    (IUnknown *)((unsigned __int64)(this + 24) & -(__int64)(this != (struct IUnknown **)8)),
    12357,
    v4,
    *v2);
  v5 = this[157];
  if ( v5 )
  {
    return ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, unsigned __int64))v5->lpVtbl[7].Release)(
             v5,
             0LL,
             (unsigned __int64)(this + 83) & -(__int64)(((_DWORD)this[107] & 0x100) != 0));
  }
  else
  {
    return 2147500037LL;
  }
}
