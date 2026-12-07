/*
 * XREFs of ?UpdateWindowCapture@CProjectionBorderManager@@UEAAJPEAUHWND__@@AEBUDWM_CAPTURE_TOKEN@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VWindowFrameLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ??1?$ComPtr@VCDrawBitmapInstruction@@@WRL@Microsoft@@QEAA@XZ
 *     ??1UpdateWindowCapture@WindowFrameLoggingTelemetry@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_WatsonFailureAccessViolationuDWM@@@details@wil@@QEAA_NXZ
 *     ?_GetCapturedItemRootVisual@CProjectionBorderManager@@AEAAJPEAUHWND__@@PEAPEAVCVisualProxy@@PEAPEAVCapturedWindowSWRVisual@@@Z
 *     ?_GetHostWindowHandle@CProjectionBorderManager@@AEAAJPEAUHWND__@@PEAPEAU2@@Z
 *     ?_GetProxyWindowHandle@CProjectionBorderManager@@AEAAJPEAUHWND__@@PEAPEAU2@@Z
 *     ?_SendBoundsToCaptureControllerFromWindow@CProjectionBorderManager@@AEAAJPEAUHWND__@@PEAVCCaptureControllerProxy@@@Z
 *     ?_SetProjectionBorderForWindow@CProjectionBorderManager@@AEAAJPEAUHWND__@@_N@Z
 *     ?_SetScreenCaptureForWindow@CProjectionBorderManager@@AEAAJPEAUHWND__@@_N@Z
 *     ?_UpdateCaptureControllerDefaultSDRBoost@CProjectionBorderManager@@AEAAJPEAUHWND__@@@Z
 *     ?_UpdateTabGroupMap@CProjectionBorderManager@@AEAAJPEAUHWND__@@PEAVCapturedWindowSWRVisual@@AEBUDWM_CAPTURE_TOKEN@@@Z
 *     ?FindElement@?$CGenericTableMap@T_LARGE_INTEGER@@UCAPTURE_TAB_GROUP_MAP_ENTRY@CProjectionBorderManager@@@@QEAAPEAUCAPTURE_TAB_GROUP_MAP_ENTRY@CProjectionBorderManager@@T_LARGE_INTEGER@@@Z
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetRootVisual@CCaptureControllerProxy@@QEAAJPEAVCVisualProxy@@@Z
 *     ?StartActivity@UpdateWindowCapture@WindowFrameLoggingTelemetry@@QEAAXPEAUHWND__@@II@Z
 *     ?Stop@?$ActivityBase@VWindowFrameLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CProjectionBorderManager::UpdateWindowCapture(
        _RTL_GENERIC_TABLE *this,
        HWND a2,
        const struct DWM_CAPTURE_TOKEN *a3)
{
  int v6; // edi
  int v7; // ebx
  CProjectionBorderManager *v8; // rcx
  int HostWindowHandle; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  _QWORD *Element; // rax
  CProjectionBorderManager *v13; // rcx
  HWND v14; // rdi
  HWND v15; // rbx
  CProjectionBorderManager *v16; // rcx
  int CapturedItemRootVisual; // esi
  __int64 v18; // rdx
  struct CapturedWindowSWRVisual *v19; // r8
  CCaptureControllerProxy **v20; // rsi
  int v21; // r14d
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // r8
  int *v25; // r9
  CProjectionBorderManager *v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // r8
  int *v29; // r9
  CProjectionBorderManager *v30; // rcx
  int v31; // eax
  unsigned int v32; // edi
  struct CapturedWindowSWRVisual *v34; // [rsp+20h] [rbp-E0h] BYREF
  HWND v35; // [rsp+28h] [rbp-D8h] BYREF
  struct CVisualProxy *v36; // [rsp+30h] [rbp-D0h] BYREF
  _RTL_CRITICAL_SECTION *v37; // [rsp+38h] [rbp-C8h] BYREF
  volatile signed __int32 *v38[40]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  v37 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v36 = 0LL;
  v34 = 0LL;
  v6 = *(_DWORD *)a3;
  v7 = *((_DWORD *)a3 + 1);
  wil::ActivityBase<WindowFrameLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowFrameLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v38,
    (__int64)"UpdateWindowCapture");
  v38[0] = (volatile signed __int32 *)&WindowFrameLoggingTelemetry::UpdateWindowCapture::`vftable';
  WindowFrameLoggingTelemetry::UpdateWindowCapture::StartActivity(
    (WindowFrameLoggingTelemetry::UpdateWindowCapture *)v38,
    a2,
    v7,
    v6);
  v35 = 0LL;
  HostWindowHandle = CProjectionBorderManager::_GetHostWindowHandle(v8, a2, &v35);
  v10 = HostWindowHandle;
  if ( HostWindowHandle >= 0 )
  {
    Element = CGenericTableMap<_LARGE_INTEGER,CProjectionBorderManager::CAPTURE_TAB_GROUP_MAP_ENTRY>::FindElement(
                this + 6,
                *(_QWORD *)a3);
    if ( !Element || !Element[2] )
    {
      v10 = -2147024809;
      goto LABEL_42;
    }
    v14 = v35;
    if ( (HWND)Element[2] != v35 )
    {
      v35 = 0LL;
      HostWindowHandle = CProjectionBorderManager::_GetProxyWindowHandle(v13, v14, &v35);
      v10 = HostWindowHandle;
      if ( HostWindowHandle < 0 )
      {
        v11 = 410LL;
        goto LABEL_8;
      }
      v15 = v35;
      if ( !v35 )
      {
        v15 = v14;
      }
      Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v34);
      CapturedItemRootVisual = CProjectionBorderManager::_GetCapturedItemRootVisual(v16, v15, &v36, &v34);
      if ( CapturedItemRootVisual < 0 )
      {
        v18 = 417LL;
LABEL_13:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v18,
          (__int64)"clientcore\\windows\\dwm\\udwm\\projectionbordermanager.cpp",
          (const char *)(unsigned int)CapturedItemRootVisual);
        v10 = CapturedItemRootVisual;
        goto LABEL_42;
      }
      v19 = v34;
      v34 = 0LL;
      CapturedItemRootVisual = CProjectionBorderManager::_UpdateTabGroupMap(this, v14, v19, a3);
      if ( CapturedItemRootVisual < 0 )
      {
        v18 = 418LL;
        goto LABEL_13;
      }
      v20 = (CCaptureControllerProxy **)CGenericTableMap<_LARGE_INTEGER,CProjectionBorderManager::CAPTURE_TAB_GROUP_MAP_ENTRY>::FindElement(
                                          this + 6,
                                          *(_QWORD *)a3);
      v21 = CCaptureControllerProxy::SetRootVisual(v20[1], v36);
      if ( v21 < 0 )
      {
        v22 = 423LL;
LABEL_18:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v22,
          (__int64)"clientcore\\windows\\dwm\\udwm\\projectionbordermanager.cpp",
          (const char *)(unsigned int)v21);
        v10 = v21;
        goto LABEL_42;
      }
      v21 = CProjectionBorderManager::_SendBoundsToCaptureControllerFromWindow(
              (CProjectionBorderManager *)this,
              v15,
              v20[1]);
      if ( v21 < 0 )
      {
        v22 = 425LL;
        goto LABEL_18;
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_WatsonFailureAccessViolationuDWM>::__private_IsEnabled(
             `wil::Feature<__WilFeatureTraits_Feature_Servicing_WatsonFailureAccessViolationuDWM>::GetImpl'::`2'::impl,
             v23,
             v24,
             v25) )
      {
        if ( *((_BYTE *)v20 + 32) )
        {
          v21 = CProjectionBorderManager::_SetProjectionBorderForWindow(v26, v15, 1);
          if ( v21 < 0 )
          {
            v22 = 432LL;
            goto LABEL_18;
          }
        }
      }
      else
      {
        v21 = CProjectionBorderManager::_SetProjectionBorderForWindow(v26, v15, 1);
        if ( v21 < 0 )
        {
          v22 = 437LL;
          goto LABEL_18;
        }
      }
      v21 = CProjectionBorderManager::_SetScreenCaptureForWindow(v26, v15, 1);
      if ( v21 < 0 )
      {
        v22 = 439LL;
        goto LABEL_18;
      }
      if ( v15 != v14 )
      {
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_WatsonFailureAccessViolationuDWM>::__private_IsEnabled(
               `wil::Feature<__WilFeatureTraits_Feature_Servicing_WatsonFailureAccessViolationuDWM>::GetImpl'::`2'::impl,
               v27,
               v28,
               v29) )
        {
          if ( *((_BYTE *)v20 + 32) )
          {
            CapturedItemRootVisual = CProjectionBorderManager::_SetProjectionBorderForWindow(v30, v14, 1);
            if ( CapturedItemRootVisual < 0 )
            {
              v18 = 446LL;
              goto LABEL_13;
            }
          }
        }
        else
        {
          CapturedItemRootVisual = CProjectionBorderManager::_SetProjectionBorderForWindow(v30, v14, 1);
          if ( CapturedItemRootVisual < 0 )
          {
            v18 = 451LL;
            goto LABEL_13;
          }
        }
        v31 = CProjectionBorderManager::_SetScreenCaptureForWindow(v30, v14, 1);
        v32 = v31;
        if ( v31 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            453LL,
            (__int64)"clientcore\\windows\\dwm\\udwm\\projectionbordermanager.cpp",
            (const char *)(unsigned int)v31);
          v10 = v32;
          goto LABEL_42;
        }
      }
      HostWindowHandle = CProjectionBorderManager::_UpdateCaptureControllerDefaultSDRBoost(this, v15);
      v10 = HostWindowHandle;
      if ( HostWindowHandle < 0 )
      {
        v11 = 455LL;
        goto LABEL_8;
      }
    }
    wil::ActivityBase<WindowFrameLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)v38,
      0);
    v10 = 0;
    goto LABEL_42;
  }
  v11 = 394LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"clientcore\\windows\\dwm\\udwm\\projectionbordermanager.cpp",
    (const char *)(unsigned int)HostWindowHandle);
LABEL_42:
  WindowFrameLoggingTelemetry::UpdateWindowCapture::~UpdateWindowCapture(v38);
  Microsoft::WRL::ComPtr<CDrawBitmapInstruction>::~ComPtr<CDrawBitmapInstruction>(&v34);
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v37);
  return v10;
}
