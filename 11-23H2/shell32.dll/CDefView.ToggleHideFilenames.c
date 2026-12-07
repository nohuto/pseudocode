/*
 * XREFs of ?ToggleHideFilenames@CDefView@@AEAAXXZ
 * Callers:
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z
 * Callees:
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CDefView::ToggleHideFilenames(struct IViewSettings **this)
{
  int FolderFlags; // eax

  FolderFlags = IViewSettings_GetFolderFlags(this[169]);
  *((_DWORD *)this + 354) |= 0x20000u;
  (*(void (__fastcall **)(struct IViewSettings *, __int64, _QWORD))(*(_QWORD *)this[169] + 72LL))(
    this[169],
    0x20000LL,
    FolderFlags ^ 0x20000u);
}
