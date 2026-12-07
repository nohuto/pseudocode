/*
 * XREFs of McGenEventWrite_EtwEventWriteTransfer
 * Callers:
 *     ??1CSecondaryWindowRepresentation@@MEAA@XZ
 *     ?_CleanupAnimation@CLoginTransition@@AEAAXXZ
 *     ?_EnsureCVIResource@CTransitionWindowSnapshot@@AEAAJPEBUtagRECT@@@Z
 *     ?Activate@CLivePreview@@QEAAJXZ
 *     ?AdvanceTimelines@CDesktopManager@@AEAAXN@Z
 *     ?Capture@CScreenRotation@@QEAAJXZ
 *     ?CleanupTimeline@CScreenRotation@@AEAAXXZ
 *     ?DeActivate@CLivePreview@@QEAAJ_N@Z
 *     ?DwmEventThreadProc@CDesktopManager@@CAKPEAX@Z
 *     ?ForceDisconnectClientNode@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?ForceUpdateScene@CWindowList@@QEAAJXZ
 *     ?InitializeComObjects@CDesktopManager@@AEAAJXZ
 *     ?InvalidateIconicBitmaps@CWindowList@@AEAAJKPEBUMILCMD_DWM_REDIRECTION_INVALIDATEICONICBITMAPS@@@Z
 *     ?LoadTheme@CDesktopManager@@AEAAJXZ
 *     ?MidDelayExpired@CScreenRotation@@AEAAJXZ
 *     ?MonitorChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?NotifyRedirectionShutdown@CDesktopManager@@QEAAJXZ
 *     ?NotifyTouchDrag@CTouchDragVisual@@QEAAJPEBUtagPOINT@@@Z
 *     ?OnAnimationComplete@CScreenRotation@@UEAAJI@Z
 *     ?OnNotifyRoundTripReply@CLivePreview@@QEAA_NI@Z
 *     ?OnWindowArrangementContinue@CWindowArrangementTransition@@QEAAJAEBUtagRECT@@@Z
 *     ?OnWindowArrangementEnd@CWindowArrangementTransition@@QEAAXXZ
 *     ?OnWindowArrangementStart@CWindowArrangementTransition@@QEAAJPEAVCWindowData@@AEBUtagRECT@@@Z
 *     ?OnWindowCloakChange@CAnimationScheduler@@QEAAJPEBVCWindowData@@_N1PEA_N@Z
 *     ?PreDelayExpired@CScreenRotation@@AEAAJXZ
 *     ?ProcessSnapshotOnVisual@CAnimatedTransitionVisual@@QEAAJPEAVCVisual@@AEBUtagRECT@@@Z
 *     ?RemoveSecondaryWindowRepresentation@CWindowData@@AEAAXPEAVCSecondaryWindowRepresentation@@W4WindowRepresentationType@@_N@Z
 *     ?SetupTimeline@CScreenRotation@@AEAAJW4RotationTimelineReason@1@@Z
 *     ?Start@CPressTapVisual@@QEAAJPEBUtagPOINT@@PEBUtagRECT@@0@Z
 *     ?Start@CTetherVisual@@QEAAJAEBUtagPOINT@@0@Z
 *     ?StartAnimation@CLoginTransition@@QEAAJHPEAVCVisual@@0_K@Z
 *     ?StartAnimation@CTopLevelWindow3D@@QEAAJW4WindowAnimationType@1@@Z
 *     ?StartDown@CDirectTouchVisual@@QEAAJPEBUtagPOINT@@PEBUtagRECT@@W4DWM_SHOWCONTACT@@@Z
 *     ?Stop@CPressTapVisual@@UEAAXXZ
 *     ?Stop@CTetherVisual@@UEAAXXZ
 *     ?Stop@CTouchDragVisual@@UEAAXXZ
 *     ?StopAnimation@CTopLevelWindow3D@@QEAAJXZ
 *     ?StopDownTimeline@CDirectTouchVisual@@IEAAXXZ
 *     McTemplateU0d_EtwEventWriteTransfer
 *     McTemplateU0ddddddddddffffqqq_EtwEventWriteTransfer
 *     McTemplateU0ddqqqqqqp_EtwEventWriteTransfer
 *     McTemplateU0j_EtwEventWriteTransfer
 *     McTemplateU0jdd_EtwEventWriteTransfer
 *     McTemplateU0ji_EtwEventWriteTransfer
 *     McTemplateU0jq_EtwEventWriteTransfer
 *     McTemplateU0jqi_EtwEventWriteTransfer
 *     McTemplateU0p_EtwEventWriteTransfer
 *     McTemplateU0pd_EtwEventWriteTransfer
 *     McTemplateU0pdd_EtwEventWriteTransfer
 *     McTemplateU0pdddd_EtwEventWriteTransfer
 *     McTemplateU0pddddddd_EtwEventWriteTransfer
 *     McTemplateU0pddddq_EtwEventWriteTransfer
 *     McTemplateU0pp_EtwEventWriteTransfer
 *     McTemplateU0pq_EtwEventWriteTransfer
 *     McTemplateU0q_EtwEventWriteTransfer
 *     McTemplateU0qd_EtwEventWriteTransfer
 *     McTemplateU0qdq_EtwEventWriteTransfer
 *     McTemplateU0qffff_EtwEventWriteTransfer
 *     McTemplateU0qp_EtwEventWriteTransfer
 *     McTemplateU0qq_EtwEventWriteTransfer
 *     McTemplateU0qqq_EtwEventWriteTransfer
 *     McTemplateU0qqqp_EtwEventWriteTransfer
 *     McTemplateU0tttt_EtwEventWriteTransfer
 *     McTemplateU0z_EtwEventWriteTransfer
 * Callees:
 *     <none>
 */

ULONG __fastcall McGenEventWrite_EtwEventWriteTransfer(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        ULONG a4,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  unsigned __int16 *v5; // r10
  int v7; // eax
  ULONG v8; // r9d

  v5 = (unsigned __int16 *)a1[1];
  if ( v5 )
  {
    UserData->Ptr = (ULONGLONG)v5;
    v7 = 2;
    v8 = *v5;
  }
  else
  {
    v7 = 0;
    UserData->Ptr = 0LL;
    v8 = 0;
  }
  UserData->Size = v8;
  UserData->Reserved = v7;
  return EtwEventWriteTransfer(*a1, a2, 0LL, 0LL, a4, UserData);
}
