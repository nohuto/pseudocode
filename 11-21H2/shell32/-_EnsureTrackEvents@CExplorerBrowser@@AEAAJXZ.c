/*
 * XREFs of ?_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ @ 0x1802E0DDC
 * Callers:
 *     ?QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180168D50 (-QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?Destroy@CExplorerBrowser@@UEAAJXZ @ 0x1802D9700 (-Destroy@CExplorerBrowser@@UEAAJXZ.c)
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1802DFE64 (-_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??$SafeRelease@UIBrowserTrackEventsCallback@@@@YAXPEAPEAUIBrowserTrackEventsCallback@@@Z @ 0x1802D24DC (--$SafeRelease@UIBrowserTrackEventsCallback@@@@YAXPEAPEAUIBrowserTrackEventsCallback@@@Z.c)
 *     ??0CPerfTrackProvider@@QEAA@PEAUIBrowserTrackEventsCallback@@@Z @ 0x1802D28CC (--0CPerfTrackProvider@@QEAA@PEAUIBrowserTrackEventsCallback@@@Z.c)
 *     ?SetExplorerReadyCallback@CPerfTrackProvider@@QEAAXPEAUHWND__@@I@Z @ 0x1802DECE8 (-SetExplorerReadyCallback@CPerfTrackProvider@@QEAAXPEAUHWND__@@I@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CExplorerBrowser::_EnsureTrackEvents(CExplorerBrowser *this)
{
  __int64 v2; // rax
  HANDLE ProcessHeap; // rax
  CPerfTrackProvider *v4; // rax
  HWND v5; // rdx
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  v2 = *((_QWORD *)this + 151);
  if ( !v2 )
  {
    IUnknown_QueryService(
      *((IUnknown **)this + 15),
      &IID_IBrowserTrackEventsCallback,
      &GUID_3934e4c2_8143_4e4c_a1dc_718f8563f337,
      &ppvOut);
    ProcessHeap = GetProcessHeap();
    v4 = (CPerfTrackProvider *)HeapAlloc(ProcessHeap, 8u, 0x78uLL);
    if ( v4 )
      v4 = CPerfTrackProvider::CPerfTrackProvider(v4, (struct IBrowserTrackEventsCallback *)ppvOut);
    *((_QWORD *)this + 151) = v4;
    if ( v4 )
    {
      v5 = (HWND)*((_QWORD *)this + 56);
      if ( v5 )
        CPerfTrackProvider::SetExplorerReadyCallback(v4, v5, 0x401u);
    }
    SafeRelease<IBrowserTrackEventsCallback>((__int64 *)&ppvOut);
    v2 = *((_QWORD *)this + 151);
  }
  return v2 == 0 ? 0x8007000E : 0;
}
