/*
 * XREFs of ??1CLocationContextMenu@@MEAA@XZ @ 0x180585240
 * Callers:
 *     ??_GCLocationContextMenu@@MEAAPEAXI@Z @ 0x180585290 (--_GCLocationContextMenu@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z @ 0x1800E4E04 (--$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z.c)
 */

void __fastcall CLocationContextMenu::~CLocationContextMenu(CLocationContextMenu *this)
{
  *(_QWORD *)this = &CLocationContextMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &CLocationContextMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CLocationContextMenu::`vftable'{for `CObjectWithSite'};
  SafeRelease<IShellItem>((__int64 *)this + 7);
  SafeRelease<IShellItem>((__int64 *)this + 8);
  CContextMenuExtensionImpl::~CContextMenuExtensionImpl(this);
}
