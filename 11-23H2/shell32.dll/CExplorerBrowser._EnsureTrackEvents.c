/*
 * XREFs of ?_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ
 * Callers:
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z
 *     ?Destroy@CExplorerBrowser@@UEAAJXZ
 *     ?QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callees:
 *     ??$SafeRelease@UIBrowserTrackEventsCallback@@@@YAXPEAPEAUIBrowserTrackEventsCallback@@@Z
 *     ??0CPerfTrackProvider@@QEAA@PEAUIBrowserTrackEventsCallback@@@Z
 *     ?SetExplorerReadyCallback@CPerfTrackProvider@@QEAAXPEAUHWND__@@I@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CExplorerBrowser::_EnsureTrackEvents(IUnknown **this)
{
  HANDLE ProcessHeap; // rax
  CPerfTrackProvider *v3; // rax
  HWND v4; // rdx
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  if ( !this[151] )
  {
    IUnknown_QueryService(
      this[15],
      &IID_IBrowserTrackEventsCallback,
      &GUID_3934e4c2_8143_4e4c_a1dc_718f8563f337,
      &ppvOut);
    ProcessHeap = GetProcessHeap();
    v3 = (CPerfTrackProvider *)HeapAlloc(ProcessHeap, 8u, 0x78uLL);
    if ( v3 )
    {
      v3 = CPerfTrackProvider::CPerfTrackProvider(v3, (struct IBrowserTrackEventsCallback *)ppvOut);
    }
    this[151] = (IUnknown *)v3;
    if ( v3 )
    {
      v4 = (HWND)this[56];
      if ( v4 )
      {
        CPerfTrackProvider::SetExplorerReadyCallback(v3, v4, 0x401u);
      }
    }
    SafeRelease<IBrowserTrackEventsCallback>((__int64 *)&ppvOut);
  }
  return this[151] == 0LL ? 0x8007000E : 0;
}
