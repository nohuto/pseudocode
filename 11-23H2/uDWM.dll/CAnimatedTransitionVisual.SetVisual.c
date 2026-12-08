/*
 * XREFs of ?SetVisual@CAnimatedTransitionVisual@@QEAAJPEAVCVisual@@_NPEBUtagRECT@@@Z
 * Callers:
 *     ??0AnimatedTransitionVisualWrapper@implementation@Transitions@Udwm@winrt@@QEAA@PEAVCTopLevelWindow3D@@@Z
 *     ?_CreateMonitorSnapshot@CVirtualDesktopSwitch@@AEAAJPEAVCWindowData@@UtagRECT@@_NPEAPEAVCAnimationComponent@@@Z
 *     ?Capture@CScreenRotation@@QEAAJXZ
 *     ?CaptureAndAddVisual@CDisplayAnimatedVisual@@IEAAJ_KAEBUtagRECT@@1PEAPEAVCAnimatedTransitionVisual@@@Z
 *     ?CaptureAndScheduleExitAnimation@CDisplayMixedModeAnimatedVisual@@AEAAJXZ
 *     ?CaptureForExtendedDisplay@CDisplayExtendAnimatedVisual@@AEAAJXZ
 *     ?CaptureForSecondaryDisplay@CDisplaySecondaryOnlyAnimatedVisual@@AEAAJXZ
 *     ?CreateAnimationComponent@CTransitionVisualController@@QEAAJPEAVCWindowData@@W4DWMTRANSITION_TARGET@@_NHPEAVCStoryboard@@PEAUtagRECT@@4H2PEAPEAVCAnimationComponent@@@Z
 *     ?CreateDesktopAnimationComponent@CTransitionVisualController@@QEAAJPEAVCWindowData@@HAEBUtagRECT@@_N2PEAVCStoryboard@@PEAPEAVCAnimationComponent@@@Z
 *     ?CreateDesktopSnapshotComponent@CTransitionVisualController@@QEAAJW4DWMTRANSITION_TARGET@@AEBUtagRECT@@PEAVCStoryboard@@PEAPEAVCAnimationComponent@@@Z
 *     ?CreateLiveDesktopVisual@CScreenRotation@@AEAAJXZ
 *     ?OnGlobalTimeUpdatedImpl@CDisplaySecondaryOnlyToExtendAnimatedVisual@@EEAAJXZ
 *     ?StartAnimation@CLoginTransition@@QEAAJHPEAVCVisual@@0_K@Z
 *     ?StartFirstAnimation@ScreenRotationResponsiveTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?StartSecondAnimation@ScreenRotationResponsiveTransitionHandler@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?TransferScreenVisual@TransitionState@implementation@Transitions@Udwm@winrt@@UEAAJPEAPEAVCGlobalTimeTrackVisual@@PEAPEAVCAnimatedTransitionVisual@@_N@Z
 *     ?TransferScreenVisualLive@TransitionState@implementation@Transitions@Udwm@winrt@@UEAAJPEAPEAVCGlobalTimeTrackVisual@@PEAPEAVCAnimatedTransitionVisual@@@Z
 *     ?TransferWindowVisuals@TransitionState@implementation@Transitions@Udwm@winrt@@UEAAJPEAPEAVCGlobalTimeTrackVisual@@AEAV?$vector@PEAVCAnimatedTransitionVisual@@V?$allocator@PEAVCAnimatedTransitionVisual@@@std@@@std@@@Z
 * Callees:
 *     ?_UpdateBrush@CAnimatedTransitionVisual@@IEAAJPEAVCBaseImageProxy@@@Z
 *     ?EnsureResources@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?Freeze@CCachedVisualImageProxy@@QEAAJXZ
 *     ?GetMonitorRectFromRectImpl@CTransitionVisualController@@KAXPEBUtagRECT@@PEAU2@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Update@CCachedVisualImageProxy@@QEAAJAEBUMilRectF@@AEBUMilSizeD@@PEBVCRectResourceProxy@@PEBVCSizeResourceProxy@@PEAVCVisualProxy@@W4Enum@MilBrushMappingMode@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CAnimatedTransitionVisual::SetVisual(
        struct CBaseImageProxy **this,
        struct CVisual *a2,
        char a3,
        const struct tagRECT *a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  LONG v10; // eax
  float v11; // xmm0_4
  float v12; // xmm2_4
  float left; // xmm3_4
  float v14; // xmm1_4
  LONG v15; // eax
  float v16; // xmm4_4
  float v17; // xmm1_4
  float v18; // xmm0_4
  float v19; // xmm1_4
  struct CBaseImageProxy *v20; // rcx
  int v21; // eax
  int v22; // eax
  int updated; // eax
  int v25; // eax
  int v26; // ecx
  void *v27; // [rsp+28h] [rbp-48h]
  __int64 v28; // [rsp+40h] [rbp-30h] BYREF
  float right; // [rsp+48h] [rbp-28h]
  float bottom; // [rsp+4Ch] [rbp-24h]
  struct tagRECT v31; // [rsp+50h] [rbp-20h] BYREF

  v8 = CAnimatedTransitionVisual::EnsureResources((CAnimatedTransitionVisual *)this);
  v9 = v8;
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x2C8u);
    return v9;
  }
  v28 = 0LL;
  if ( a4 )
  {
    v10 = 0;
    v11 = (float)*((int *)CDesktopManager::s_pDesktopManagerInstance + 99);
    if ( a4->right - a4->left >= 0 )
    {
      v10 = a4->right - a4->left;
    }
    v12 = (float)*((int *)CDesktopManager::s_pDesktopManagerInstance + 97);
    left = (float)a4->left;
    v14 = (float)v10;
    v15 = 0;
    if ( a4->bottom - a4->top >= 0 )
    {
      v15 = a4->bottom - a4->top;
    }
    *(float *)&v28 = (float)a4->left;
    v16 = (float)*((int *)CDesktopManager::s_pDesktopManagerInstance + 98);
    *((float *)&v28 + 1) = (float)a4->top;
    v17 = fminf(v14, (float)(v11 + v12) - v12);
    v18 = (float)*((int *)CDesktopManager::s_pDesktopManagerInstance + 100) + v16;
    right = v17 + left;
    v19 = fminf((float)v15, v18 - v16) + *((float *)&v28 + 1);
    goto LABEL_8;
  }
  v25 = *((_DWORD *)a2 + 32);
  if ( v25 > 0 )
  {
    v26 = *((_DWORD *)a2 + 33);
    if ( v26 > 0 )
    {
      right = (float)v25;
      v19 = (float)v26;
LABEL_8:
      bottom = v19;
      goto LABEL_9;
    }
  }
  CTransitionVisualController::GetMonitorRectFromRectImpl(0LL, &v31);
  *(float *)&v28 = (float)v31.left;
  *((float *)&v28 + 1) = (float)v31.top;
  right = (float)v31.right;
  bottom = (float)v31.bottom;
LABEL_9:
  v20 = this[73];
  v27 = (void *)*((_QWORD *)a2 + 2);
  v31 = 0LL;
  v21 = CCachedVisualImageProxy::Update((__int64)v20, (__int64)&v28, (__int64)&v31, 0LL, 0LL, (__int64)v27, 0);
  v9 = v21;
  if ( v21 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v21, 0x2F2u);
  }
  else if ( a3 && (v22 = CCachedVisualImageProxy::Freeze(this[73]), v9 = v22, v22 < 0) )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v22, 0x2F8u);
  }
  else
  {
    updated = CAnimatedTransitionVisual::_UpdateBrush((CAnimatedTransitionVisual *)this, this[73]);
    v9 = updated;
    if ( updated < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x2FCu);
    }
  }
  return v9;
}
