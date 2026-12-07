/*
 * XREFs of ?SetViewModeAndIconSize@CDefView@@UEAAJW4FOLDERVIEWMODE@@H@Z
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z
 *     ?SetCurrentViewMode@CDefView@@UEAAJI@Z
 * Callees:
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ??1UIItemsView_ViewModeTransition@FileExplorerTelemetry@@QEAA@XZ
 *     ??4UIItemsView_ViewModeTransition@FileExplorerTelemetry@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z
 *     ?GetDPIAdjustedLogicalSize@@YAHPEAUHWND__@@HW4ALF_FLAGS@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@UIItemsView_ViewModeTransition@FileExplorerTelemetry@@QEAAXPEAUIShellItem@@@Z
 *     __security_check_cookie
 *     SHCreateItemFromIDList
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::SetViewModeAndIconSize(CDefView *this, unsigned int a2, int a3)
{
  unsigned int DPIAdjustedLogicalSize; // edi
  struct IShellItem *v7; // rbx
  volatile signed __int32 *v8[40]; // [rsp+20h] [rbp-E0h] BYREF
  void *ppv[2]; // [rsp+160h] [rbp+60h] BYREF
  volatile signed __int32 *v10[40]; // [rsp+170h] [rbp+70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  DPIAdjustedLogicalSize = a3;
  if ( (a2 - 1 <= 7 || a2 == -1) && ((unsigned int)(a3 - 16) <= 0xF0 || a3 == -1) )
  {
    if ( (*((_DWORD *)this + 214) & 0x10000000) == 0 )
    {
      DPIAdjustedLogicalSize = GetDPIAdjustedLogicalSize(*((HWND *)this + 85), a3, 0);
    }
    ppv[0] = 0LL;
    if ( SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 97), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppv) >= 0 )
    {
      v7 = (struct IShellItem *)ppv[0];
      wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
        (struct wil::details::IFailureCallback *)v10,
        (__int64)"UIItemsView_ViewModeTransition");
      v10[0] = (volatile signed __int32 *)&FileExplorerTelemetry::UIItemsView_ViewModeTransition::`vftable';
      FileExplorerTelemetry::UIItemsView_ViewModeTransition::StartActivity(
        (FileExplorerTelemetry::UIItemsView_ViewModeTransition *)v10,
        v7);
      CDefView::_SwitchToViewModeAndIconSize((CDefView *)((char *)this - 8), a2, DPIAdjustedLogicalSize);
      wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
        (struct wil::details::IFailureCallback *)v8,
        (__int64)v10,
        0);
      v8[0] = (volatile signed __int32 *)&FileExplorerTelemetry::UIItemsView_ViewModeTransition::`vftable';
      FileExplorerTelemetry::UIItemsView_ViewModeTransition::operator=((__int64)this + 1552, (__int64)v8);
      FileExplorerTelemetry::UIItemsView_ViewModeTransition::~UIItemsView_ViewModeTransition(v8);
      FileExplorerTelemetry::UIItemsView_ViewModeTransition::~UIItemsView_ViewModeTransition(v10);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)ppv);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      10773LL,
      (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
