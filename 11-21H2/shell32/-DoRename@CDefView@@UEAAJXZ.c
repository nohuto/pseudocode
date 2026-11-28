/*
 * XREFs of ?DoRename@CDefView@@UEAAJXZ @ 0x180224590
 * Callers:
 *     ?Invoke@CDefView@@UEAAXPEAUIContextMenu@@PEAUIShellItemArray@@PEAUHMENU__@@IUtagPOINT@@@Z @ 0x18022A460 (-Invoke@CDefView@@UEAAXPEAUIContextMenu@@PEAUIShellItemArray@@PEAUHMENU__@@IUtagPOINT@@@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18023FA6C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIDataObject@@@Z @ 0x180226360 (-Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXP.c)
 *     ?IUnknown_GetSelection@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180229F9C (-IUnknown_GetSelection@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CDefView::DoRename(CDefView *this, const struct _GUID *a2)
{
  __int64 v3; // rcx

  IUnknown_GetSelection(*((struct IUnknown **)this + 72), a2, (void **)this + 73);
  Fire_ExplorerTelemetryFromSiteWithDataObject(
    ((unsigned __int64)this + 192) & -(__int64)(this != (CDefView *)8),
    12357LL);
  v3 = *((_QWORD *)this + 154);
  if ( v3 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int64))(*(_QWORD *)v3 + 184LL))(
             v3,
             0LL,
             ((unsigned __int64)this + 608) & -(__int64)((*((_DWORD *)this + 200) & 0x100) != 0));
  else
    return 2147500037LL;
}
