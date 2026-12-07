/*
 * XREFs of ?UpdateProxyWindowForCapture@CProjectionBorderManager@@UEAAJPEAUHWND__@@00@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ??1?$ComPtr@VCDrawBitmapInstruction@@@WRL@Microsoft@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_WatsonFailureAccessViolationuDWM@@@details@wil@@QEAA_NXZ
 *     ?_GetCapturedItemRootVisual@CProjectionBorderManager@@AEAAJPEAUHWND__@@PEAPEAVCVisualProxy@@PEAPEAVCapturedWindowSWRVisual@@@Z
 *     ?_SendBoundsToCaptureControllerFromWindow@CProjectionBorderManager@@AEAAJPEAUHWND__@@PEAVCCaptureControllerProxy@@@Z
 *     ?_SetProjectionBorderForWindow@CProjectionBorderManager@@AEAAJPEAUHWND__@@_N@Z
 *     ?_SetScreenCaptureForWindow@CProjectionBorderManager@@AEAAJPEAUHWND__@@_N@Z
 *     ?_UpdateCaptureControllerDefaultSDRBoost@CProjectionBorderManager@@AEAAJPEAUHWND__@@@Z
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetRootVisual@CCaptureControllerProxy@@QEAAJPEAVCVisualProxy@@@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CProjectionBorderManager::UpdateProxyWindowForCapture(
        CProjectionBorderManager *this,
        HWND a2,
        HWND a3,
        HWND a4)
{
  _RTL_GENERIC_TABLE *v8; // r12
  HWND *v9; // rax
  HWND v10; // rsi
  CProjectionBorderManager *v11; // rcx
  int CapturedItemRootVisual; // eax
  unsigned int v13; // ebx
  CCaptureControllerProxy **v14; // rax
  CCaptureControllerProxy **v15; // rdi
  __int64 v16; // rdx
  __int64 v17; // r8
  int *v18; // r9
  CProjectionBorderManager *v19; // rcx
  __int64 v20; // rdx
  CProjectionBorderManager *v21; // rcx
  CProjectionBorderManager *v22; // rcx
  PVOID RestartKey; // [rsp+20h] [rbp-20h] BYREF
  struct CVisualProxy *v25; // [rsp+28h] [rbp-18h] BYREF
  PVOID v26; // [rsp+30h] [rbp-10h] BYREF
  _RTL_CRITICAL_SECTION *v27; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  v27 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  RestartKey = 0LL;
  v8 = (_RTL_GENERIC_TABLE *)((char *)this + 432);
  do
  {
    v9 = (HWND *)RtlEnumerateGenericTableWithoutSplaying(v8, &RestartKey);
    if ( !v9 )
    {
      goto LABEL_45;
    }
  }
  while ( v9[2] != a2 );
  v25 = 0LL;
  RestartKey = 0LL;
  v10 = a2;
  if ( a3 )
  {
    v10 = a3;
  }
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease((CBaseObject **)&RestartKey);
  CapturedItemRootVisual = CProjectionBorderManager::_GetCapturedItemRootVisual(
                             v11,
                             v10,
                             &v25,
                             (struct CapturedWindowSWRVisual **)&RestartKey);
  v13 = CapturedItemRootVisual;
  if ( CapturedItemRootVisual >= 0 )
  {
    v26 = 0LL;
    while ( 1 )
    {
      v14 = (CCaptureControllerProxy **)RtlEnumerateGenericTableWithoutSplaying(v8, &v26);
      v15 = v14;
      if ( !v14 )
      {
        goto LABEL_44;
      }
      if ( v14[2] == (CCaptureControllerProxy *)a2 )
      {
        CapturedItemRootVisual = CCaptureControllerProxy::SetRootVisual(v14[1], v25);
        v13 = CapturedItemRootVisual;
        if ( CapturedItemRootVisual < 0 )
        {
          v20 = 682LL;
          goto LABEL_43;
        }
        CapturedItemRootVisual = CProjectionBorderManager::_SendBoundsToCaptureControllerFromWindow(this, v10, v15[1]);
        v13 = CapturedItemRootVisual;
        if ( CapturedItemRootVisual < 0 )
        {
          v20 = 683LL;
          goto LABEL_43;
        }
        CapturedItemRootVisual = CProjectionBorderManager::_UpdateCaptureControllerDefaultSDRBoost(
                                   (_RTL_GENERIC_TABLE *)this,
                                   v10);
        v13 = CapturedItemRootVisual;
        if ( CapturedItemRootVisual < 0 )
        {
          v20 = 684LL;
          goto LABEL_43;
        }
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_WatsonFailureAccessViolationuDWM>::__private_IsEnabled(
               `wil::Feature<__WilFeatureTraits_Feature_Servicing_WatsonFailureAccessViolationuDWM>::GetImpl'::`2'::impl,
               v16,
               v17,
               v18) )
        {
          if ( a4 )
          {
            if ( *((_BYTE *)v15 + 32) )
            {
              CapturedItemRootVisual = CProjectionBorderManager::_SetProjectionBorderForWindow(v19, a4, 0);
              v13 = CapturedItemRootVisual;
              if ( CapturedItemRootVisual < 0 )
              {
                v20 = 693LL;
                goto LABEL_43;
              }
            }
            CapturedItemRootVisual = CProjectionBorderManager::_SetScreenCaptureForWindow(v19, a4, 0);
            v13 = CapturedItemRootVisual;
            if ( CapturedItemRootVisual < 0 )
            {
              v20 = 695LL;
              goto LABEL_43;
            }
          }
          if ( v10 == a3 )
          {
            if ( *((_BYTE *)v15 + 32) )
            {
              CapturedItemRootVisual = CProjectionBorderManager::_SetProjectionBorderForWindow(v19, v10, 1);
              v13 = CapturedItemRootVisual;
              if ( CapturedItemRootVisual < 0 )
              {
                v20 = 703LL;
                goto LABEL_43;
              }
            }
            CapturedItemRootVisual = CProjectionBorderManager::_SetScreenCaptureForWindow(v19, v10, 1);
            v13 = CapturedItemRootVisual;
            if ( CapturedItemRootVisual < 0 )
            {
              v20 = 705LL;
              goto LABEL_43;
            }
          }
        }
        else if ( *((_BYTE *)v15 + 32) )
        {
          if ( a4 )
          {
            CapturedItemRootVisual = CProjectionBorderManager::_SetProjectionBorderForWindow(v19, a4, 0);
            v13 = CapturedItemRootVisual;
            if ( CapturedItemRootVisual < 0 )
            {
              v20 = 715LL;
              goto LABEL_43;
            }
            CapturedItemRootVisual = CProjectionBorderManager::_SetScreenCaptureForWindow(v21, a4, 0);
            v13 = CapturedItemRootVisual;
            if ( CapturedItemRootVisual < 0 )
            {
              v20 = 716LL;
              goto LABEL_43;
            }
          }
          if ( v10 == a3 )
          {
            CapturedItemRootVisual = CProjectionBorderManager::_SetProjectionBorderForWindow(v19, v10, 1);
            v13 = CapturedItemRootVisual;
            if ( CapturedItemRootVisual < 0 )
            {
              v20 = 722LL;
              goto LABEL_43;
            }
            CapturedItemRootVisual = CProjectionBorderManager::_SetScreenCaptureForWindow(v22, v10, 1);
            v13 = CapturedItemRootVisual;
            if ( CapturedItemRootVisual < 0 )
            {
              v20 = 723LL;
              goto LABEL_43;
            }
          }
        }
      }
    }
  }
  if ( CapturedItemRootVisual == -2147467261 )
  {
LABEL_44:
    Microsoft::WRL::ComPtr<CDrawBitmapInstruction>::~ComPtr<CDrawBitmapInstruction>((CBaseObject **)&RestartKey);
LABEL_45:
    v13 = 0;
    goto LABEL_46;
  }
  v20 = 733LL;
LABEL_43:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v20,
    (__int64)"clientcore\\windows\\dwm\\udwm\\projectionbordermanager.cpp",
    (const char *)(unsigned int)CapturedItemRootVisual);
  Microsoft::WRL::ComPtr<CDrawBitmapInstruction>::~ComPtr<CDrawBitmapInstruction>((CBaseObject **)&RestartKey);
LABEL_46:
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v27);
  return v13;
}
