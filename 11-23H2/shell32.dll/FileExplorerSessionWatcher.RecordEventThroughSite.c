/*
 * XREFs of ?RecordEventThroughSite@FileExplorerSessionWatcher@@YAJPEAUIUnknown@@W4SESSION_EVENT_TYPE@1@PEAUSESSION_EVENT_METADATA@@@Z
 * Callers:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z
 *     ?PaintComplete@CDefView@@UEAAXH@Z
 * Callees:
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall FileExplorerSessionWatcher::RecordEventThroughSite(IUnknown *a1, unsigned int a2, __int64 a3)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  ppvOut = 0LL;
  v5 = IUnknown_QueryService(
         a1,
         (const GUID *const)&SID_FileExplorerSessionWatcher,
         &GUID_f5861498_5cac_4af7_9fe9_ab3dff577518,
         &ppvOut);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2, a3);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      724LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\SrcPkg\\FileExplorerSessionWatcher\\inc\\FileExplorerSessionWatcher.h",
      (const char *)(unsigned int)v5);
  }
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&ppvOut);
  return v6;
}
