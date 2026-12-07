/*
 * XREFs of ?StartVirtualMonitorCapture@CProjectionBorderManager@@UEAAJPEAUHMONITOR__@@PEAXAEBUDWM_CAPTURE_TOKEN@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateProxyFromSharedHandle@VCCaptureControllerProxy@@@CCompositor@@IEAAJPEAXPEAPEAVCCaptureControllerProxy@@@Z
 *     ??0?$ActivityBase@VWindowFrameLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ??1StartDisplayCapture@WindowFrameLoggingTelemetry@@QEAA@XZ
 *     ?_AddDisplayCaptureEntry@CProjectionBorderManager@@AEAAJPEAUHMONITOR__@@PEAVCCaptureControllerProxy@@AEBUDWM_CAPTURE_TOKEN@@_N@Z
 *     ?_GetDesktopRootVisual@CProjectionBorderManager@@AEAAJPEAPEAVCVisualProxy@@@Z
 *     ?FindElement@?$CGenericTableMap@T_LARGE_INTEGER@@UCAPTURE_DISPLAY_MAP_ENTRY@CProjectionBorderManager@@@@QEAAPEAUCAPTURE_DISPLAY_MAP_ENTRY@CProjectionBorderManager@@T_LARGE_INTEGER@@@Z
 *     ?IsMonitorVirtual@CDesktopManager@@QEAAJPEAUHMONITOR__@@PEA_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetRootVisual@CCaptureControllerProxy@@QEAAJPEAVCVisualProxy@@@Z
 *     ?StartActivity@StartDisplayCapture@WindowFrameLoggingTelemetry@@QEAAXPEAUHMONITOR__@@II@Z
 *     ?Stop@?$ActivityBase@VWindowFrameLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CProjectionBorderManager::StartVirtualMonitorCapture(
        _RTL_GENERIC_TABLE *this,
        HMONITOR a2,
        HANDLE hObject,
        const struct DWM_CAPTURE_TOKEN *a4)
{
  struct CCaptureControllerProxy *v8; // rsi
  int v9; // edi
  int v10; // ebx
  int IsMonitorVirtual; // eax
  int v12; // ebx
  int v13; // r9d
  int v14; // eax
  CProjectionBorderManager *v15; // rcx
  int DesktopRootVisual; // eax
  unsigned int v18; // [rsp+20h] [rbp-E0h]
  bool v19; // [rsp+30h] [rbp-D0h] BYREF
  CCaptureControllerProxy *v20; // [rsp+38h] [rbp-C8h] BYREF
  struct CVisualProxy *v21; // [rsp+40h] [rbp-C0h] BYREF
  _RTL_CRITICAL_SECTION *v22; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int32 *v23[40]; // [rsp+50h] [rbp-B0h] BYREF

  v22 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v21 = 0LL;
  v8 = 0LL;
  v20 = 0LL;
  v19 = 0;
  v9 = *(_DWORD *)a4;
  v10 = *((_DWORD *)a4 + 1);
  wil::ActivityBase<WindowFrameLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowFrameLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v23,
    (__int64)"StartDisplayCapture");
  v23[0] = (volatile signed __int32 *)&WindowFrameLoggingTelemetry::StartDisplayCapture::`vftable';
  WindowFrameLoggingTelemetry::StartDisplayCapture::StartActivity(
    (WindowFrameLoggingTelemetry::StartDisplayCapture *)v23,
    a2,
    v10,
    v9);
  IsMonitorVirtual = CDesktopManager::IsMonitorVirtual(
                       (CDWMDXGIEnumeration **)CDesktopManager::s_pDesktopManagerInstance,
                       a2,
                       &v19);
  v12 = IsMonitorVirtual;
  if ( IsMonitorVirtual < 0 )
  {
    v18 = 594;
LABEL_17:
    v13 = IsMonitorVirtual;
    goto LABEL_18;
  }
  if ( v19 )
  {
    if ( !CGenericTableMap<_LARGE_INTEGER,CProjectionBorderManager::CAPTURE_DISPLAY_MAP_ENTRY>::FindElement(
            this + 7,
            *(_QWORD *)a4) )
    {
      v14 = CCompositor::CreateProxyFromSharedHandle<CCaptureControllerProxy>(
              *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
              (__int64)hObject,
              &v20);
      v12 = v14;
      if ( v14 >= 0 )
      {
        DesktopRootVisual = CProjectionBorderManager::_GetDesktopRootVisual(v15, &v21);
        v12 = DesktopRootVisual;
        if ( DesktopRootVisual >= 0 )
        {
          v8 = v20;
          IsMonitorVirtual = CCaptureControllerProxy::SetRootVisual(v20, v21);
          v12 = IsMonitorVirtual;
          if ( IsMonitorVirtual >= 0 )
          {
            IsMonitorVirtual = CProjectionBorderManager::_AddDisplayCaptureEntry(this, a2, v8, a4, 0);
            v12 = IsMonitorVirtual;
            if ( IsMonitorVirtual >= 0 )
            {
              goto LABEL_19;
            }
            v18 = 612;
          }
          else
          {
            v18 = 610;
          }
          goto LABEL_17;
        }
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, DesktopRootVisual, 0x260u);
      }
      else
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v14, 0x25Eu);
      }
      v8 = v20;
      goto LABEL_19;
    }
    v12 = -2147418113;
    v18 = 603;
  }
  else
  {
    v12 = -2147024891;
    v18 = 598;
  }
  v13 = v12;
LABEL_18:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v13, v18);
LABEL_19:
  if ( hObject )
  {
    CloseHandle(hObject);
  }
  if ( v8 && v12 < 0 )
  {
    CBaseObject::Release(v8);
  }
  wil::ActivityBase<WindowFrameLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v23,
    v12);
  WindowFrameLoggingTelemetry::StartDisplayCapture::~StartDisplayCapture(v23);
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v22);
  return (unsigned int)v12;
}
