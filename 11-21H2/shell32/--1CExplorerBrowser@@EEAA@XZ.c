/*
 * XREFs of ??1CExplorerBrowser@@EEAA@XZ @ 0x1802D2974
 * Callers:
 *     ??_ECExplorerBrowser@@EEAAPEAXI@Z @ 0x1802D8800 (--_ECExplorerBrowser@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??1CConnectionPoint@@QEAA@XZ @ 0x180050DC0 (--1CConnectionPoint@@QEAA@XZ.c)
 *     ??$SafeRelease@UIWaitCursorManager@@@@YAXPEAPEAUIWaitCursorManager@@@Z @ 0x18005806C (--$SafeRelease@UIWaitCursorManager@@@@YAXPEAPEAUIWaitCursorManager@@@Z.c)
 *     ??1CProfferService@@IEAA@XZ @ 0x1800582AC (--1CProfferService@@IEAA@XZ.c)
 *     DPA_DestroyCallback @ 0x180075050 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180075118 (DPA_Destroy.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BD7F4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x1800C45EC (--$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z.c)
 *     ?Release@CPerfTrackProvider@@UEAAKXZ @ 0x180169190 (-Release@CPerfTrackProvider@@UEAAKXZ.c)
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YAXPEAPEAUIBrowserProgressSessionProvider@@@Z @ 0x1802D24A4 (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YAXPEAPEAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?Destroy@CExplorerBrowser@@UEAAJXZ @ 0x1802D9700 (-Destroy@CExplorerBrowser@@UEAAJXZ.c)
 *     ?_UnRegisterFSNotify@CFSNotifyHelper@@IEAAXXZ @ 0x1805A1B78 (-_UnRegisterFSNotify@CFSNotifyHelper@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CExplorerBrowser::~CExplorerBrowser(CExplorerBrowser *this)
{
  CExplorerBrowser *v2; // rcx
  CPerfTrackProvider *v3; // rcx
  struct _DPA *v4; // rcx

  *(_QWORD *)this = &CExplorerBrowser::`vftable'{for `CFSNotifyHelper'};
  *((_QWORD *)this + 2) = &CExplorerBrowser::`vftable'{for `IShellBrowser'};
  *((_QWORD *)this + 3) = &CExplorerBrowser::`vftable'{for `IShellItemBrowser'};
  v2 = (CExplorerBrowser *)((char *)this + 32);
  *(_QWORD *)v2 = &CExplorerBrowser::`vftable'{for `IExplorerBrowser'};
  *((_QWORD *)this + 5) = &CExplorerBrowser::`vftable'{for `ICommDlgBrowser3'};
  *((_QWORD *)this + 6) = &CExplorerBrowser::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 7) = &CExplorerBrowser::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 8) = &CExplorerBrowser::`vftable'{for `CProfferService'};
  *((_QWORD *)this + 14) = &CExplorerBrowser::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 16) = &CExplorerBrowser::`vftable'{for `IOleInPlaceUIWindow'};
  *((_QWORD *)this + 17) = &CExplorerBrowser::`vftable'{for `CBaseBrowserService'};
  *((_QWORD *)this + 18) = &CExplorerBrowser::`vftable'{for `IConnectionPointContainer'};
  *((_QWORD *)this + 19) = &CExplorerBrowser::`vftable'{for `IPersistHistory2'};
  *((_QWORD *)this + 20) = &CExplorerBrowser::`vftable'{for `IInputObject2'};
  *((_QWORD *)this + 21) = &CExplorerBrowser::`vftable'{for `ITravelLogClient'};
  *((_QWORD *)this + 22) = &CExplorerBrowser::`vftable'{for `ITravelLogClientWrapper'};
  *((_QWORD *)this + 23) = &CExplorerBrowser::`vftable'{for `IFolderFilterSite'};
  *((_QWORD *)this + 24) = &CExplorerBrowser::`vftable'{for `IUrlHistoryNotify'};
  *((_QWORD *)this + 25) = &CExplorerBrowser::`vftable'{for `IViewFrameHost'};
  *((_QWORD *)this + 26) = &CExplorerBrowser::`vftable'{for `IFolderViewHost'};
  *((_QWORD *)this + 27) = &CExplorerBrowser::`vftable'{for `IAccessibleObject'};
  *((_QWORD *)this + 28) = &CExplorerBrowser::`vftable'{for `INamespaceWalkCB2'};
  *((_QWORD *)this + 29) = &CExplorerBrowser::`vftable'{for `IExplorerPaneVisibility'};
  *((_QWORD *)this + 30) = &CExplorerBrowser::`vftable'{for `IFolderViewOptions'};
  *((_QWORD *)this + 31) = &CExplorerBrowser::`vftable'{for `CImpWndProc'};
  if ( *((_DWORD *)this + 162) && !*((_DWORD *)this + 123) )
    CExplorerBrowser::Destroy(v2);
  CoTaskMemFree(*((LPVOID *)this + 59));
  LocalFree(*((HLOCAL *)this + 60));
  CoTaskMemFree(*((LPVOID *)this + 79));
  *((_QWORD *)this + 70) = 0LL;
  *(GUID *)((char *)this + 568) = DIID_DWebBrowserEvents2;
  SafeRelease<IBrowserProgressSessionProvider>((__int64 *)this + 150);
  SafeRelease<IPropertyBag>((__int64 *)this + 84);
  v3 = (CPerfTrackProvider *)*((_QWORD *)this + 151);
  *((_QWORD *)this + 151) = 0LL;
  if ( v3 )
    CPerfTrackProvider::Release(v3);
  SafeRelease<IWaitCursorManager>((__int64 *)this + 83);
  CConnectionPoint::~CConnectionPoint((CExplorerBrowser *)((char *)this + 536));
  v4 = (struct _DPA *)*((_QWORD *)this + 58);
  if ( v4 )
  {
    DPA_DestroyCallback(
      v4,
      (PFNDAENUMCALLBACK)CDPA_Base<IExplorerBrowserEvents,CTContainer_PolicyUnOwned<IExplorerBrowserEvents>>::_StandardDestroyCB,
      0LL);
    *((_QWORD *)this + 58) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 58) = 0LL;
  }
  *((_QWORD *)this + 14) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 15);
  CProfferService::~CProfferService((CExplorerBrowser *)((char *)this + 64));
  *(_QWORD *)this = &CFSNotifyHelper::`vftable';
  if ( *((_DWORD *)this + 2) )
    CFSNotifyHelper::_UnRegisterFSNotify(this);
}
