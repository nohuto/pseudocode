/*
 * XREFs of ??1CFolderShortcut@@AEAA@XZ @ 0x1804C3B30
 * Callers:
 *     ?Release@CFolderShortcut@@UEAAKXZ @ 0x1801CA950 (-Release@CFolderShortcut@@UEAAKXZ.c)
 * Callees:
 *     ?_ClearState@CFolderShortcut@@AEAAXXZ @ 0x1801CAB34 (-_ClearState@CFolderShortcut@@AEAAXXZ.c)
 *     ??$SafeRelease@UIMalloc@@@@YAXPEAPEAUIMalloc@@@Z @ 0x1804C39CC (--$SafeRelease@UIMalloc@@@@YAXPEAPEAUIMalloc@@@Z.c)
 */

void __fastcall CFolderShortcut::~CFolderShortcut(CFolderShortcut *this)
{
  *(_QWORD *)this = &CFolderShortcut::`vftable'{for `IShellFolder3'};
  *((_QWORD *)this + 1) = &CFolderShortcut::`vftable'{for `IPersistFolder3'};
  *((_QWORD *)this + 2) = &CFolderShortcut::`vftable'{for `IShellLinkA'};
  *((_QWORD *)this + 3) = &CFolderShortcut::`vftable'{for `IShellLinkW'};
  *((_QWORD *)this + 4) = &CFolderShortcut::`vftable'{for `IPersistFile'};
  *((_QWORD *)this + 5) = &CFolderShortcut::`vftable'{for `IExtractIconW'};
  *((_QWORD *)this + 6) = &CFolderShortcut::`vftable'{for `IQueryInfo'};
  *((_QWORD *)this + 7) = &CFolderShortcut::`vftable'{for `IPersistStreamInit'};
  *((_QWORD *)this + 8) = &CFolderShortcut::`vftable'{for `IPersistPropertyBag'};
  *((_QWORD *)this + 9) = &CFolderShortcut::`vftable'{for `IBrowserFrameOptions'};
  *((_QWORD *)this + 10) = &CFolderShortcut::`vftable'{for `IDelegateFolder'};
  *((_QWORD *)this + 11) = &CFolderShortcut::`vftable'{for `IFolderWithSearchRoot'};
  *((_QWORD *)this + 12) = &CFolderShortcut::`vftable'{for `ISetWrapperFolder'};
  *((_QWORD *)this + 13) = &CFolderShortcut::`vftable'{for `IShellIconOverlay'};
  *((_QWORD *)this + 14) = &CFolderShortcut::`vftable'{for `IAliasedNamespace'};
  *((_QWORD *)this + 15) = &CFolderShortcut::`vftable'{for `IExplorerPaneVisibility'};
  CFolderShortcut::_ClearState(this);
  SafeRelease<IMalloc>((__int64 *)this + 24);
}
