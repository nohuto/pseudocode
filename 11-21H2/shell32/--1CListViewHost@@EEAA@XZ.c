/*
 * XREFs of ??1CListViewHost@@EEAA@XZ @ 0x1804A9BAC
 * Callers:
 *     ??_ECListViewHost@@EEAAPEAXI@Z @ 0x1804AA0B0 (--_ECListViewHost@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CSelectionManager@@UEAAKXZ @ 0x1800B0290 (-Release@CSelectionManager@@UEAAKXZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BD7F4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z @ 0x1800ECBB4 (--$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z.c)
 *     ??$SafeRelease@UIShellFolder2@@@@YAXPEAPEAUIShellFolder2@@@Z @ 0x1800ED1D0 (--$SafeRelease@UIShellFolder2@@@@YAXPEAPEAUIShellFolder2@@@Z.c)
 *     ??$SafeRelease@UIShellIconOverlay@@@@YAXPEAPEAUIShellIconOverlay@@@Z @ 0x1800ED8D8 (--$SafeRelease@UIShellIconOverlay@@@@YAXPEAPEAUIShellIconOverlay@@@Z.c)
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800ED910 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x1800EDF08 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x1801622E0 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ??1IconLayoutEngine@@QEAA@XZ @ 0x1804A9F78 (--1IconLayoutEngine@@QEAA@XZ.c)
 *     ??1CLegacyViewState@@QEAA@XZ @ 0x180526C68 (--1CLegacyViewState@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::~CListViewHost(CListViewHost *this)
{
  CSelectionManager *v2; // rcx
  __int64 v3; // rcx

  *(_QWORD *)this = &CListViewHost::`vftable'{for `CObjectWithSite'};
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
  SafeRelease<IViewSettings>((__int64 *)this + 129);
  v2 = (CSelectionManager *)*((_QWORD *)this + 110);
  *((_QWORD *)this + 110) = 0LL;
  if ( v2 )
    CSelectionManager::Release(v2);
  SafeRelease<IShellFolder2>((__int64 *)this + 103);
  SafeRelease<IShellFolder3>((__int64 *)this + 104);
  SafeRelease<IShellIconOverlay>((__int64 *)this + 105);
  SafeRelease<IItem>((__int64 *)this + 132);
  CoTaskMemFree(*((LPVOID *)this + 133));
  v3 = *((_QWORD *)this + 112);
  *((_QWORD *)this + 112) = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  CoTaskMemFree(*((LPVOID *)this + 108));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)this + 792);
  IconLayoutEngine::~IconLayoutEngine((CListViewHost *)((char *)this + 216));
  CLegacyViewState::~CLegacyViewState((CListViewHost *)((char *)this + 192));
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 1);
}
