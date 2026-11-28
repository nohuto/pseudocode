/*
 * XREFs of ??0CFolderShortcut@@QEAA@XZ @ 0x1804C4094
 * Callers:
 *     CFolderShortcut_CreateInstance @ 0x1801CA7E0 (CFolderShortcut_CreateInstance.c)
 * Callees:
 *     <none>
 */

CFolderShortcut *__fastcall CFolderShortcut::CFolderShortcut(CFolderShortcut *this)
{
  CFolderShortcut *result; // rax

  *((_DWORD *)this + 32) = 1;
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
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_DWORD *)this + 52) = 0;
  *((_DWORD *)this + 53) = 16;
  *((_DWORD *)this + 58) = 0;
  result = this;
  *(GUID *)((char *)this + 216) = CLSID_FolderShortcut;
  return result;
}
