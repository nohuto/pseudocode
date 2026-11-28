/*
 * XREFs of ??0CExplorerBrowser@@QEAA@XZ @ 0x18032AE54
 * Callers:
 *     CExplorerBrowser_CreateInstance @ 0x1801AD5B0 (CExplorerBrowser_CreateInstance.c)
 * Callees:
 *     ??0CProfferService@@IEAA@XZ @ 0x18006E928 (--0CProfferService@@IEAA@XZ.c)
 */

CExplorerBrowser *__fastcall CExplorerBrowser::CExplorerBrowser(CExplorerBrowser *this)
{
  CExplorerBrowser *result; // rax

  *(_QWORD *)this = &CFSNotifyHelper::`vftable';
  CProfferService::CProfferService((CExplorerBrowser *)((char *)this + 64));
  *((_QWORD *)this + 15) = 0LL;
  *(_QWORD *)this = &CExplorerBrowser::`vftable'{for `CFSNotifyHelper'};
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 2) = &CExplorerBrowser::`vftable'{for `IShellBrowser'};
  *((_QWORD *)this + 3) = &CExplorerBrowser::`vftable'{for `IShellItemBrowser'};
  *((_QWORD *)this + 4) = &CExplorerBrowser::`vftable'{for `IExplorerBrowser'};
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
  *((_DWORD *)this + 66) = 1;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 58) = 0LL;
  *((_QWORD *)this + 67) = &CConnectionPoint::`vftable';
  *((_QWORD *)this + 68) = 0LL;
  *((_QWORD *)this + 69) = 0LL;
  *(_OWORD *)((char *)this + 568) = 0LL;
  *((_QWORD *)this + 75) = 0LL;
  *((_QWORD *)this + 76) = 0LL;
  *((_QWORD *)this + 80) = 0LL;
  *((_DWORD *)this + 162) = 0;
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  *((_QWORD *)this + 41) = 0LL;
  *((_QWORD *)this + 45) = 0LL;
  *((_QWORD *)this + 51) = 0LL;
  *((_QWORD *)this + 53) = 0LL;
  *((_QWORD *)this + 57) = 0LL;
  *((_QWORD *)this + 59) = 0LL;
  *((_QWORD *)this + 60) = 0LL;
  *((_QWORD *)this + 62) = 0LL;
  *((_QWORD *)this + 64) = 0LL;
  result = this;
  *((_QWORD *)this + 65) = 0LL;
  *((_QWORD *)this + 66) = 0LL;
  *((_QWORD *)this + 73) = 0LL;
  *((_QWORD *)this + 77) = 0LL;
  *((_QWORD *)this + 79) = 0LL;
  *((_QWORD *)this + 83) = 0LL;
  *((_QWORD *)this + 84) = 0LL;
  *((_QWORD *)this + 150) = 0LL;
  *((_QWORD *)this + 151) = 0LL;
  *((_QWORD *)this + 70) = ((unsigned __int64)this + 144) & -(__int64)(this != 0LL);
  *(GUID *)((char *)this + 568) = DIID_DWebBrowserEvents2;
  return result;
}
