/*
 * XREFs of ?ValidateVisual@CLivePreview@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_CleanupClonedVisualTree@CLivePreview@@AEAAJXZ
 *     ?_ClearAnimatedVisuals@CLivePreview@@AEAAXXZ
 *     ?_ClearAnimationOpaqueVisuals@CLivePreview@@AEAAJXZ
 *     ?_ReleasePerMonitorResources@CLivePreview@@AEAAXXZ
 *     ?ClearInstructions@CRenderDataVisual@@QEAAJXZ
 *     ?GetCurrentOpacity@CLivePreviewTimeline@@QEAANXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendRoundTripRequest@CDesktopManager@@QEAAJPEAI@Z
 *     ?UnregisterForGlobalTimeChangeNotification@CDesktopManager@@SA_NPEAVCVisual@@@Z
 *     ?Update@CDoubleResourceProxy@@QEAAJN@Z
 *     ?ValidateVisual@CVisual@@UEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CLivePreview::ValidateVisual(CLivePreview *this)
{
  int v2; // edi
  __int64 v3; // rdx
  CBaseObject *v5; // rcx
  double CurrentOpacity; // xmm0_8
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = CVisual::ValidateVisual(this);
  if ( v2 < 0 )
  {
    v3 = 1587LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"clientcore\\windows\\dwm\\udwm\\livepreview.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  if ( (*((_DWORD *)this + 22) & 0x2000) != 0 )
  {
    if ( !*((_DWORD *)this + 135)
      && *((_DWORD *)this + 140) == 3
      && EtwEventEnabled(
           Microsoft_Windows_Dwm_Udwm_Provider_Context[0],
           &PerfTrack_UdwmLivePreviewAnimation_FirstFrameFinished_Info)
      && !GetSystemMetrics(8193) )
    {
      CDesktopManager::SendRoundTripRequest(CDesktopManager::s_pDesktopManagerInstance, (unsigned int *)this + 139);
    }
    if ( *(_BYTE *)(*((_QWORD *)this + 55) + 72LL) )
    {
      if ( *((_DWORD *)this + 84)
        && EtwEventEnabled(Microsoft_Windows_Dwm_Udwm_Provider_Context[0], &UdwmLivePreviewAnimation_Stop) )
      {
        CDesktopManager::SendRoundTripRequest(CDesktopManager::s_pDesktopManagerInstance, (unsigned int *)this + 138);
      }
      if ( *((_DWORD *)this + 140) == 4 )
      {
        CLivePreview::_ClearAnimatedVisuals(this);
        v2 = CLivePreview::_CleanupClonedVisualTree(this);
        if ( v2 < 0 )
        {
          v3 = 1610LL;
          goto LABEL_3;
        }
        v2 = CLivePreview::_ClearAnimationOpaqueVisuals(this);
        if ( v2 < 0 )
        {
          v3 = 1611LL;
          goto LABEL_3;
        }
        CLivePreview::_ReleasePerMonitorResources(this);
        v5 = (CBaseObject *)*((_QWORD *)this + 66);
        if ( v5 )
        {
          CBaseObject::Release(v5);
          *((_QWORD *)this + 66) = 0LL;
        }
        v2 = CRenderDataVisual::ClearInstructions(this);
        if ( v2 < 0 )
        {
          v3 = 1616LL;
          goto LABEL_3;
        }
      }
      *((_DWORD *)this + 135) = 0;
      CDesktopManager::UnregisterForGlobalTimeChangeNotification(this);
    }
    else
    {
      ++*((_DWORD *)this + 135);
    }
    CurrentOpacity = CLivePreviewTimeline::GetCurrentOpacity(*((CLivePreviewTimeline **)this + 55));
    v2 = CDoubleResourceProxy::Update(*((CDoubleResourceProxy **)this + 56), CurrentOpacity);
    if ( v2 < 0 )
    {
      v3 = 1629LL;
      goto LABEL_3;
    }
    if ( *((_BYTE *)this + 289) )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 60) + 112LL))(*((_QWORD *)this + 60));
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 58) + 64LL))(*((_QWORD *)this + 58));
    }
    v2 = CDoubleResourceProxy::Update(*((CDoubleResourceProxy **)this + 57), 1.0 - CurrentOpacity);
    if ( v2 < 0 )
    {
      v3 = 1639LL;
      goto LABEL_3;
    }
    *((_DWORD *)this + 22) &= ~0x2000u;
  }
  return 0LL;
}
