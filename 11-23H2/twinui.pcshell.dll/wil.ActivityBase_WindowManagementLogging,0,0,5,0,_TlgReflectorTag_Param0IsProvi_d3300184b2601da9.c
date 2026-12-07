/*
 * XREFs of ??0?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 * Callers:
 *     ??$?0$$V@ActivationRequested@ShellPositionerTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$?0$$V@CreateXamlApplication@XamlExplorerHostTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$?0$$V@CreateXamlApplication_WASDK@XamlExplorerHostTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$?0$$V@EnumSnappedWindows@CSnapComponentTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$?0$$V@ExternalDragDetected@MultitaskingViewTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$?0$$V@ExternalDragHandoff@MultitaskingViewTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$?0$$V@FrameworkViewTypeChanged@ShellPositionerTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$?0$$V@InitializePosition@ShellPositionerTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$?0$$V@InitializePositionWithShowCommand@ShellPositionerTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$?0$$V@InitializeSnapFlyoutHost@CSnapComponentTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$?0$$V@PresentationRequested@ShellPositionerTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$?0$$V@ProcessView@CSnapComponentTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$?0$$V@XamlLaunchedOnThread@XamlExplorerHostTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ?ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z
 *     ?ControlGained@TabletModePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@@Z
 *     ?ControlLost@TabletModePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAPEAUIUnknown@@@Z
 *     ?OnApplicationViewChanged@TabletModePositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     ?OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKPEAK2PEAUtagRECT@@3@Z
 *     ?ShowWindowAttempted@TabletModePositioner@@UEAAXPEAUHWND__@@IPEAK@Z
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     memset_0
 */

struct wil::details::IFailureCallback *__fastcall wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
        struct wil::details::IFailureCallback *a1,
        __int64 a2)
{
  *(_QWORD *)a1 = &wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (struct wil::details::IFailureCallback *)((char *)a1 + 8),
    a1,
    (struct wil::details::IFailureCallback *)((char *)a1 + 96),
    0);
  *((_QWORD *)a1 + 6) = (char *)a1 + 56;
  *((_DWORD *)a1 + 14) = 0;
  *((_DWORD *)a1 + 24) = 0;
  *((_QWORD *)a1 + 14) = 0LL;
  *((_DWORD *)a1 + 33) = 0;
  *((_BYTE *)a1 + 60) = 0;
  *((_BYTE *)a1 + 120) = 0;
  *((_QWORD *)a1 + 13) = a2;
  *((_DWORD *)a1 + 32) = 1;
  *((_QWORD *)a1 + 36) = 0LL;
  *((_QWORD *)a1 + 37) = 0LL;
  memset_0((char *)a1 + 136, 0, 0x98uLL);
  *((_QWORD *)a1 + 38) = 0LL;
  *((_QWORD *)a1 + 39) = 0LL;
  return a1;
}
