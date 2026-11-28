/*
 * XREFs of ??1CMergedFolder@@MEAA@XZ @ 0x1803CC218
 * Callers:
 *     ??1CCDBurnFolder@@MEAA@XZ @ 0x1803CC058 (--1CCDBurnFolder@@MEAA@XZ.c)
 *     ??_GCMergedFolder@@MEAAPEAXI@Z @ 0x1803CC380 (--_GCMergedFolder@@MEAAPEAXI@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180075050 (DPA_DestroyCallback.c)
 *     DPA_EnumCallback @ 0x1800DF3BC (DPA_EnumCallback.c)
 *     ??$SafeRelease@UIStorage@@@@YAXPEAPEAUIStorage@@@Z @ 0x1803CBD44 (--$SafeRelease@UIStorage@@@@YAXPEAPEAUIStorage@@@Z.c)
 *     ??$SafeRelease@VCMergedFolder@@@@YAXPEAPEAVCMergedFolder@@@Z @ 0x1803CBDA0 (--$SafeRelease@VCMergedFolder@@@@YAXPEAPEAVCMergedFolder@@@Z.c)
 *     ?_FreeObjects@CMergedFolder@@AEAAXXZ @ 0x1803D80BC (-_FreeObjects@CMergedFolder@@AEAAXXZ.c)
 */

void __fastcall CMergedFolder::~CMergedFolder(CMergedFolder *this)
{
  *(_QWORD *)this = &CMergedFolder::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 1) = &CMergedFolder::`vftable'{for `IStorage'};
  *((_QWORD *)this + 2) = &CMergedFolder::`vftable'{for `IAugmentedShellFolder'};
  *((_QWORD *)this + 3) = &CMergedFolder::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 4) = &CMergedFolder::`vftable'{for `IFolderType'};
  *((_QWORD *)this + 5) = &CMergedFolder::`vftable'{for `IShellService'};
  *((_QWORD *)this + 6) = &CMergedFolder::`vftable'{for `ITranslateShellChangeNotify'};
  *((_QWORD *)this + 7) = &CMergedFolder::`vftable'{for `IObjectWithBackReferences'};
  *((_QWORD *)this + 8) = &CMergedFolder::`vftable'{for `ILocalizableItemParent'};
  *((_QWORD *)this + 9) = &CMergedFolder::`vftable'{for `IAliasedNamespace'};
  DPA_EnumCallback(*((HDPA *)this + 12), CMergedFolder::_SetOwnerProc, 0LL);
  CMergedFolder::_FreeObjects(this);
  SafeRelease<CMergedFolder>((__int64 *)this + 18);
  SafeRelease<IStorage>((__int64 *)this + 14);
  CoTaskMemFree(*((LPVOID *)this + 11));
  DPA_DestroyCallback(*((HDPA *)this + 12), CMergedFolder::_DestroyNamespacesProc, 0LL);
  *((_QWORD *)this + 12) = 0LL;
}
