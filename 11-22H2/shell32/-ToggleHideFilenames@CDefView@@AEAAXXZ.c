/*
 * XREFs of ?ToggleHideFilenames@CDefView@@AEAAXXZ @ 0x1803772A8
 * Callers:
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x18037F97C (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18038138C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800B58B0 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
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
