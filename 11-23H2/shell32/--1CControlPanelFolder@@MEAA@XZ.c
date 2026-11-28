/*
 * XREFs of ??1CControlPanelFolder@@MEAA@XZ @ 0x1804ADEE8
 * Callers:
 *     ??_GCControlPanelFolder@@MEAAPEAXI@Z @ 0x1804AE0E0 (--_GCControlPanelFolder@@MEAAPEAXI@Z.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x18007A7B8 (DSA_DestroyCallback.c)
 *     ?CPLD_Destroy@@YAXPEAUControlData@@@Z @ 0x18053CBBC (-CPLD_Destroy@@YAXPEAUControlData@@@Z.c)
 */

void __fastcall CControlPanelFolder::~CControlPanelFolder(CControlPanelFolder *this)
{
  unsigned __int64 v2; // r14
  HDSA *v3; // rdi
  __int64 v4; // rsi
  void *v5; // rcx

  *(_QWORD *)this = &CControlPanelFolder::`vftable'{for `CAggregatedUnknown'};
  v2 = (unsigned __int64)this + 32;
  *((_QWORD *)this + 4) = &CControlPanelFolder::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 5) = &CControlPanelFolder::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 6) = &CControlPanelFolder::`vftable'{for `IFolderType'};
  *((_QWORD *)this + 7) = &CControlPanelFolder::`vftable'{for `IContextMenuCB'};
  *((_QWORD *)this + 8) = &CControlPanelFolder::`vftable'{for `IRegItemCustomAttributes'};
  *((_QWORD *)this + 9) = &CControlPanelFolder::`vftable'{for `IExplorerPaneVisibility'};
  *((_QWORD *)this + 10) = &CControlPanelFolder::`vftable'{for `IAliasedNamespace'};
  *((_QWORD *)this + 11) = &CControlPanelFolder::`vftable'{for `ISearchBoxSettings'};
  *((_QWORD *)this + 12) = &CControlPanelFolder::`vftable'{for `IUpdateIDList'};
  v3 = (HDSA *)((char *)this + 184);
  v4 = 5LL;
  do
  {
    DSA_DestroyCallback(*v3++, CControlPanelFolder::_DestroyExtPropsRegValEntry, 0LL);
    --v4;
  }
  while ( v4 );
  CPLD_Destroy((CControlPanelFolder *)((char *)this + 144));
  CoTaskMemFree(*((LPVOID *)this + 13));
  v5 = (void *)*((_QWORD *)this + 16);
  if ( v5 )
  {
    DeleteObject(v5);
    *((_QWORD *)this + 16) = 0LL;
  }
  SHWeakReleaseInterface(v2 & -(__int64)(this != 0LL), (char *)this + 112);
  *(_QWORD *)this = &CAggregatedUnknown::`vftable';
}
