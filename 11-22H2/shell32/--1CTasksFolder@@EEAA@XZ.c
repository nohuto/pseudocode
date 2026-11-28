/*
 * XREFs of ??1CTasksFolder@@EEAA@XZ @ 0x1801C57D0
 * Callers:
 *     ??_ECTasksFolder@@EEAAPEAXI@Z @ 0x1801C5898 (--_ECTasksFolder@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180070A94 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UICondition@@@@YAXPEAPEAUICondition@@@Z @ 0x180077728 (--$SafeRelease@UICondition@@@@YAXPEAPEAUICondition@@@Z.c)
 *     ??$SafeRelease@UIShellFolder2@@@@YAXPEAPEAUIShellFolder2@@@Z @ 0x1800E2598 (--$SafeRelease@UIShellFolder2@@@@YAXPEAPEAUIShellFolder2@@@Z.c)
 *     ??1?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@MEAA@XZ @ 0x1801AAC34 (--1-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@MEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CTasksFolder::~CTasksFolder(CTasksFolder *this)
{
  *(_QWORD *)this = &CTasksFolder::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 1) = &CTasksFolder::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 2) = &CTasksFolder::`vftable'{for `IContextMenuCB'};
  *((_QWORD *)this + 3) = &CTasksFolder::`vftable'{for `IControlPanelGrepEnumerator'};
  *((_QWORD *)this + 4) = &CTasksFolder::`vftable'{for `IUpdateIDList'};
  *((_QWORD *)this + 5) = &CTasksFolder::`vftable'{for `IThumbnailHandlerFactory'};
  *((_QWORD *)this + 6) = &CTasksFolder::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 8) = &CTasksFolder::`vftable'{for `CItemIDFactory<TASKIDL,587303731>'};
  SafeRelease<IShellFolder2>((__int64 *)this + 12);
  CoTaskMemFree(*((LPVOID *)this + 11));
  CoTaskMemFree(*((LPVOID *)this + 14));
  SafeRelease<ICondition>((__int64 *)this + 13);
  CItemIDFactory<PCSETTINGIDL,2226236028>::~CItemIDFactory<PCSETTINGIDL,2226236028>((_QWORD *)this + 8);
  *((_QWORD *)this + 6) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 7);
}
