/*
 * XREFs of ??4UIItemsView_ViewModeTransition@FileExplorerTelemetry@@QEAAAEAV01@$$QEAV01@@Z
 * Callers:
 *     ?SetViewModeAndIconSize@CDefView@@UEAAJW4FOLDERVIEWMODE@@H@Z
 * Callees:
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z
 *     ??1UIItemsView_ViewModeTransition@FileExplorerTelemetry@@QEAA@XZ
 *     ??4?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     __security_check_cookie
 */

__int64 __fastcall FileExplorerTelemetry::UIItemsView_ViewModeTransition::operator=(__int64 a1, __int64 a2)
{
  volatile signed __int32 *v5[40]; // [rsp+20h] [rbp-158h] BYREF

  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v5,
    a1,
    *(_DWORD *)(a1 + 32) != 0);
  v5[0] = (volatile signed __int32 *)&FileExplorerTelemetry::UIItemsView_ViewModeTransition::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::operator=(
    a1,
    a2);
  FileExplorerTelemetry::UIItemsView_ViewModeTransition::~UIItemsView_ViewModeTransition(v5);
  return a1;
}
