/*
 * XREFs of ??0CListViewHost@@QEAA@XZ @ 0x180090534
 * Callers:
 *     CListViewHost_CreateInstance @ 0x180090BA8 (CListViewHost_CreateInstance.c)
 * Callees:
 *     ??0IconLayoutEngine@@QEAA@PEAUIDesktopIconLayoutDataModel@@@Z @ 0x18008FC60 (--0IconLayoutEngine@@QEAA@PEAUIDesktopIconLayoutDataModel@@@Z.c)
 *     ?now@system_clock@chrono@std@@SA?AV?$time_point@Usystem_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@23@@23@XZ @ 0x18012C080 (-now@system_clock@chrono@std@@SA-AV-$time_point@Usystem_clock@chrono@std@@V-$duration@_JU-$ratio.c)
 */

CListViewHost *__fastcall CListViewHost::CListViewHost(CListViewHost *this, struct IDesktopIconLayoutDataModel *a2)
{
  CListViewHost *result; // rax

  *((_DWORD *)this + 36) = 1;
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CListViewHost::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 2) = &CListViewHost::`vftable'{for `IOwnerDataCallback'};
  *((_QWORD *)this + 3) = &CListViewHost::`vftable'{for `ISubItemCallback'};
  *((_QWORD *)this + 4) = &CListViewHost::`vftable'{for `IVisualProperties'};
  *((_QWORD *)this + 5) = &CListViewHost::`vftable'{for `ITileViewInfo'};
  *((_QWORD *)this + 6) = &CListViewHost::`vftable'{for `IListViewFooterCallback'};
  *((_QWORD *)this + 7) = &CListViewHost::`vftable'{for `IHitTestView'};
  *((_QWORD *)this + 8) = &CListViewHost::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 9) = &CListViewHost::`vftable'{for `IListControl'};
  *((_QWORD *)this + 10) = &CListViewHost::`vftable'{for `IViewSettingsEventSink'};
  *((_QWORD *)this + 11) = &CListViewHost::`vftable'{for `ICollectionEventSink'};
  *((_QWORD *)this + 12) = &CListViewHost::`vftable'{for `IItemEventSink'};
  *((_QWORD *)this + 13) = &CListViewHost::`vftable'{for `IPersistIDList'};
  *((_QWORD *)this + 14) = &CListViewHost::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 15) = &CListViewHost::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 16) = &CListViewHost::`vftable'{for `IImageServicesSink'};
  *((_QWORD *)this + 17) = &CListViewHost::`vftable'{for `IListViewHost'};
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  IconLayoutEngine::IconLayoutEngine((CListViewHost *)((char *)this + 216), a2);
  *((_DWORD *)this + 283) = -1;
  *((_DWORD *)this + 284) = -1;
  *((_WORD *)this + 388) = 1;
  *((_BYTE *)this + 778) = 0;
  *((_DWORD *)this + 195) = 0;
  *((_WORD *)this + 392) = 0;
  *((_QWORD *)this + 99) = 0LL;
  *((_QWORD *)this + 100) = 0LL;
  *((_QWORD *)this + 101) = 0LL;
  *((_BYTE *)this + 1012) = 0;
  *((_BYTE *)this + 1044) = 0;
  *((_DWORD *)this + 282) = 0;
  std::chrono::system_clock::now((char *)this + 1144);
  *((_DWORD *)this + 46) = -1;
  result = this;
  *((_DWORD *)this + 47) = -1;
  *((_QWORD *)this + 112) = 0LL;
  *((_QWORD *)this + 129) = 0LL;
  *((_QWORD *)this + 132) = 0LL;
  *((_QWORD *)this + 133) = 0LL;
  *((_DWORD *)this + 260) = 0;
  *((_DWORD *)this + 232) = 0;
  return result;
}
