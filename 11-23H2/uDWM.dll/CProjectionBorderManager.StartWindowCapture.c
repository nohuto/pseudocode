/*
 * XREFs of ?StartWindowCapture@CProjectionBorderManager@@UEAAJPEAUHWND__@@PEAXAEBUDWM_CAPTURE_TOKEN@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateProxyFromSharedHandle@VCCaptureControllerProxy@@@CCompositor@@IEAAJPEAXPEAPEAVCCaptureControllerProxy@@@Z
 *     ??0?$ActivityBase@VWindowFrameLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ??1StartWindowCapture@WindowFrameLoggingTelemetry@@QEAA@XZ
 *     ?_AddTabGroupCaptureEntry@CProjectionBorderManager@@AEAAJPEAUHWND__@@PEAVCapturedWindowSWRVisual@@PEAVCCaptureControllerProxy@@AEBUDWM_CAPTURE_TOKEN@@@Z
 *     ?_GetCapturedItemRootVisual@CProjectionBorderManager@@AEAAJPEAUHWND__@@PEAPEAVCVisualProxy@@PEAPEAVCapturedWindowSWRVisual@@@Z
 *     ?_GetHostWindowHandle@CProjectionBorderManager@@AEAAJPEAUHWND__@@PEAPEAU2@@Z
 *     ?_GetProxyWindowHandle@CProjectionBorderManager@@AEAAJPEAUHWND__@@PEAPEAU2@@Z
 *     ?_SetProjectionBorderForWindow@CProjectionBorderManager@@AEAAJPEAUHWND__@@_N@Z
 *     ?_SetScreenCaptureForWindow@CProjectionBorderManager@@AEAAJPEAUHWND__@@_N@Z
 *     ?_UpdateCaptureControllerDefaultSDRBoost@CProjectionBorderManager@@AEAAJPEAUHWND__@@@Z
 *     ?FindElement@?$CGenericTableMap@T_LARGE_INTEGER@@UCAPTURE_TAB_GROUP_MAP_ENTRY@CProjectionBorderManager@@@@QEAAPEAUCAPTURE_TAB_GROUP_MAP_ENTRY@CProjectionBorderManager@@T_LARGE_INTEGER@@@Z
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetRootVisual@CCaptureControllerProxy@@QEAAJPEAVCVisualProxy@@@Z
 *     ?StartActivity@StartWindowCapture@WindowFrameLoggingTelemetry@@QEAAXPEAUHWND__@@II@Z
 *     ?Stop@?$ActivityBase@VWindowFrameLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CProjectionBorderManager::StartWindowCapture(
        _RTL_GENERIC_TABLE *this,
        HWND a2,
        void *a3,
        const struct DWM_CAPTURE_TOKEN *a4)
{
  int v8; // edi
  int v9; // ebx
  int v10; // ebx
  int HostWindowHandle; // eax
  CProjectionBorderManager *v12; // rcx
  CProjectionBorderManager *v13; // rcx
  HWND v14; // rsi
  HWND v15; // rdi
  CProjectionBorderManager *v16; // rcx
  struct CapturedWindowSWRVisual *v17; // r8
  CProjectionBorderManager *v18; // rcx
  CProjectionBorderManager *v19; // rcx
  CProjectionBorderManager *v20; // rcx
  CProjectionBorderManager *v21; // rcx
  unsigned int v23; // [rsp+20h] [rbp-E0h]
  struct CapturedWindowSWRVisual *v24; // [rsp+30h] [rbp-D0h] BYREF
  CCaptureControllerProxy *v25; // [rsp+38h] [rbp-C8h] BYREF
  HWND v26; // [rsp+40h] [rbp-C0h] BYREF
  HWND v27; // [rsp+48h] [rbp-B8h] BYREF
  struct CVisualProxy *v28; // [rsp+50h] [rbp-B0h] BYREF
  _RTL_CRITICAL_SECTION *v29; // [rsp+58h] [rbp-A8h] BYREF
  volatile signed __int32 *v30[40]; // [rsp+60h] [rbp-A0h] BYREF

  v29 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v28 = 0LL;
  v25 = 0LL;
  v24 = 0LL;
  v8 = *(_DWORD *)a4;
  v9 = *((_DWORD *)a4 + 1);
  wil::ActivityBase<WindowFrameLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowFrameLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v30,
    (__int64)"StartWindowCapture");
  v30[0] = (volatile signed __int32 *)&WindowFrameLoggingTelemetry::StartWindowCapture::`vftable';
  WindowFrameLoggingTelemetry::StartWindowCapture::StartActivity(
    (WindowFrameLoggingTelemetry::StartWindowCapture *)v30,
    a2,
    v9,
    v8);
  if ( CGenericTableMap<_LARGE_INTEGER,CProjectionBorderManager::CAPTURE_TAB_GROUP_MAP_ENTRY>::FindElement(
         this + 6,
         *(_QWORD *)a4) )
  {
    v10 = -2147418113;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147418113, 0x143u);
    goto LABEL_29;
  }
  HostWindowHandle = CCompositor::CreateProxyFromSharedHandle<CCaptureControllerProxy>(
                       *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
                       (__int64)a3,
                       &v25);
  v10 = HostWindowHandle;
  if ( HostWindowHandle >= 0 )
  {
    v26 = 0LL;
    HostWindowHandle = CProjectionBorderManager::_GetHostWindowHandle(v12, a2, &v26);
    v10 = HostWindowHandle;
    if ( HostWindowHandle >= 0 )
    {
      v27 = 0LL;
      v14 = v26;
      HostWindowHandle = CProjectionBorderManager::_GetProxyWindowHandle(v13, v26, &v27);
      v10 = HostWindowHandle;
      if ( HostWindowHandle >= 0 )
      {
        v15 = v27;
        if ( !v27 )
        {
          v15 = v14;
        }
        Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v24);
        HostWindowHandle = CProjectionBorderManager::_GetCapturedItemRootVisual(v16, v15, &v28, &v24);
        v10 = HostWindowHandle;
        if ( HostWindowHandle >= 0 )
        {
          HostWindowHandle = CCaptureControllerProxy::SetRootVisual(v25, v28);
          v10 = HostWindowHandle;
          if ( HostWindowHandle >= 0 )
          {
            v17 = v24;
            v24 = 0LL;
            HostWindowHandle = CProjectionBorderManager::_AddTabGroupCaptureEntry(this, v14, v17, v25, a4);
            v10 = HostWindowHandle;
            if ( HostWindowHandle >= 0 )
            {
              HostWindowHandle = CProjectionBorderManager::_SetProjectionBorderForWindow(v18, v15, 1);
              v10 = HostWindowHandle;
              if ( HostWindowHandle >= 0 )
              {
                HostWindowHandle = CProjectionBorderManager::_SetScreenCaptureForWindow(v19, v15, 1);
                v10 = HostWindowHandle;
                if ( HostWindowHandle >= 0 )
                {
                  if ( v15 != v14 )
                  {
                    HostWindowHandle = CProjectionBorderManager::_SetProjectionBorderForWindow(v20, v14, 1);
                    v10 = HostWindowHandle;
                    if ( HostWindowHandle < 0 )
                    {
                      v23 = 356;
                      goto LABEL_28;
                    }
                    HostWindowHandle = CProjectionBorderManager::_SetScreenCaptureForWindow(v21, v14, 1);
                    v10 = HostWindowHandle;
                    if ( HostWindowHandle < 0 )
                    {
                      v23 = 357;
                      goto LABEL_28;
                    }
                  }
                  HostWindowHandle = CProjectionBorderManager::_UpdateCaptureControllerDefaultSDRBoost(this, v15);
                  v10 = HostWindowHandle;
                  if ( HostWindowHandle >= 0 )
                  {
                    goto LABEL_29;
                  }
                  v23 = 359;
                }
                else
                {
                  v23 = 353;
                }
              }
              else
              {
                v23 = 352;
              }
            }
            else
            {
              v23 = 350;
            }
          }
          else
          {
            v23 = 347;
          }
        }
        else
        {
          v23 = 345;
        }
      }
      else
      {
        v23 = 337;
      }
    }
    else
    {
      v23 = 333;
    }
  }
  else
  {
    v23 = 326;
  }
LABEL_28:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, HostWindowHandle, v23);
LABEL_29:
  if ( a3 )
  {
    CloseHandle(a3);
  }
  if ( v25 && v10 < 0 )
  {
    CBaseObject::Release(v25);
  }
  wil::ActivityBase<WindowFrameLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v30,
    v10);
  WindowFrameLoggingTelemetry::StartWindowCapture::~StartWindowCapture(v30);
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v24);
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v29);
  return (unsigned int)v10;
}
