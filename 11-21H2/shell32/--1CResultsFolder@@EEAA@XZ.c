/*
 * XREFs of ??1CResultsFolder@@EEAA@XZ @ 0x1804363B0
 * Callers:
 *     ??_GCResultsFolder@@EEAAPEAXI@Z @ 0x180436620 (--_GCResultsFolder@@EEAAPEAXI@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1CIDLNode@@QEAA@XZ @ 0x1802D2BFC (--1CIDLNode@@QEAA@XZ.c)
 *     ?Destroy@?$CDPA_Base@URESULT_FOLDER_ITEM@@V?$CTContainer_PolicyUnOwned@URESULT_FOLDER_ITEM@@@@@@QEAAHXZ @ 0x180437180 (-Destroy@-$CDPA_Base@URESULT_FOLDER_ITEM@@V-$CTContainer_PolicyUnOwned@URESULT_FOLDER_ITEM@@@@@@.c)
 *     ?_RemoveFolders@CResultsFolder@@AEAAXXZ @ 0x180439D10 (-_RemoveFolders@CResultsFolder@@AEAAXXZ.c)
 */

void __fastcall CResultsFolder::~CResultsFolder(CResultsFolder *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CResultsFolder::`vftable'{for `CAggregatedUnknown'};
  *((_QWORD *)this + 4) = &CResultsFolder::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 5) = &CResultsFolder::`vftable'{for `IShellIcon'};
  *((_QWORD *)this + 6) = &CResultsFolder::`vftable'{for `IShellIconOverlay'};
  *((_QWORD *)this + 7) = &CResultsFolder::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 8) = &CResultsFolder::`vftable'{for `IResultsFolderEx'};
  *((_QWORD *)this + 9) = &CResultsFolder::`vftable'{for `IPersistPropertyBag'};
  *((_QWORD *)this + 10) = &CResultsFolder::`vftable'{for `INewItemAdvisor'};
  *((_QWORD *)this + 11) = &CResultsFolder::`vftable'{for `IFolderType'};
  CResultsFolder::_RemoveFolders(this);
  CDPA_Base<RESULT_FOLDER_ITEM,CTContainer_PolicyUnOwned<RESULT_FOLDER_ITEM>>::Destroy((char *)this + 152);
  v2 = *((_QWORD *)this + 20);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  *((_QWORD *)this + 21) = 0LL;
  CoTaskMemFree(*((LPVOID *)this + 13));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
  CIDLNode::~CIDLNode((LPVOID *)this + 24);
  if ( *((_QWORD *)this + 19) )
    CDPA_Base<RESULT_FOLDER_ITEM,CTContainer_PolicyUnOwned<RESULT_FOLDER_ITEM>>::Destroy((char *)this + 152);
  *(_QWORD *)this = &CAggregatedUnknown::`vftable';
}
