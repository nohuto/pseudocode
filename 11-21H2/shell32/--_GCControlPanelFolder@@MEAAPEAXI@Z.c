/*
 * XREFs of ??_GCControlPanelFolder@@MEAAPEAXI@Z @ 0x18009DE70
 * Callers:
 *     <none>
 * Callees:
 *     DSA_DestroyCallback @ 0x18009DFA8 (DSA_DestroyCallback.c)
 *     ?CPLD_Destroy@@YAXPEAUControlData@@@Z @ 0x18009E2FC (-CPLD_Destroy@@YAXPEAUControlData@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
CControlPanelFolder *__fastcall CControlPanelFolder::`scalar deleting destructor'(CControlPanelFolder *this, char a2)
{
  HDSA *v4; // rdi
  __int64 v5; // rsi
  void *v6; // rcx

  *(_QWORD *)this = &CControlPanelFolder::`vftable'{for `CAggregatedUnknown'};
  *((_QWORD *)this + 4) = &CControlPanelFolder::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 5) = &CControlPanelFolder::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 6) = &CControlPanelFolder::`vftable'{for `IFolderType'};
  *((_QWORD *)this + 7) = &CControlPanelFolder::`vftable'{for `IContextMenuCB'};
  *((_QWORD *)this + 8) = &CControlPanelFolder::`vftable'{for `IRegItemCustomAttributes'};
  *((_QWORD *)this + 9) = &CControlPanelFolder::`vftable'{for `IExplorerPaneVisibility'};
  *((_QWORD *)this + 10) = &CControlPanelFolder::`vftable'{for `IAliasedNamespace'};
  *((_QWORD *)this + 11) = &CControlPanelFolder::`vftable'{for `ISearchBoxSettings'};
  *((_QWORD *)this + 12) = &CControlPanelFolder::`vftable'{for `IUpdateIDList'};
  v4 = (HDSA *)((char *)this + 184);
  v5 = 5LL;
  do
  {
    DSA_DestroyCallback(*v4++, CControlPanelFolder::_DestroyExtPropsRegValEntry, 0LL);
    --v5;
  }
  while ( v5 );
  CPLD_Destroy((CControlPanelFolder *)((char *)this + 144));
  CoTaskMemFree(*((LPVOID *)this + 13));
  v6 = (void *)*((_QWORD *)this + 16);
  if ( v6 )
  {
    DeleteObject(v6);
    *((_QWORD *)this + 16) = 0LL;
  }
  SHWeakReleaseInterface((char *)this + 32, (char *)this + 112);
  *(_QWORD *)this = &CAggregatedUnknown::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, 0xE0uLL);
  return this;
}
