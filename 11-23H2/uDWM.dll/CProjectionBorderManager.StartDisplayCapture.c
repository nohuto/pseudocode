/*
 * XREFs of ?StartDisplayCapture@CProjectionBorderManager@@UEAAJPEAUHMONITOR__@@PEAXAEBUDWM_CAPTURE_TOKEN@@@Z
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
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetRootVisual@CCaptureControllerProxy@@QEAAJPEAVCVisualProxy@@@Z
 *     ?StartActivity@StartDisplayCapture@WindowFrameLoggingTelemetry@@QEAAXPEAUHMONITOR__@@II@Z
 *     ?Stop@?$ActivityBase@VWindowFrameLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CProjectionBorderManager::StartDisplayCapture(
        _RTL_GENERIC_TABLE *this,
        HMONITOR a2,
        HANDLE hObject,
        const struct DWM_CAPTURE_TOKEN *a4)
{
  struct CCaptureControllerProxy *v8; // rsi
  int v9; // edi
  int v10; // ebx
  int v11; // ebx
  int v12; // eax
  CProjectionBorderManager *v13; // rcx
  int DesktopRootVisual; // eax
  int v15; // eax
  unsigned int v17; // [rsp+20h] [rbp-E0h]
  CCaptureControllerProxy *v18; // [rsp+30h] [rbp-D0h] BYREF
  struct CVisualProxy *v19; // [rsp+38h] [rbp-C8h] BYREF
  _RTL_CRITICAL_SECTION *v20; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v21[40]; // [rsp+50h] [rbp-B0h] BYREF

  v20 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v19 = 0LL;
  v8 = 0LL;
  v18 = 0LL;
  v9 = *(_DWORD *)a4;
  v10 = *((_DWORD *)a4 + 1);
  wil::ActivityBase<WindowFrameLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowFrameLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v21,
    (__int64)"StartDisplayCapture");
  v21[0] = (volatile signed __int32 *)&WindowFrameLoggingTelemetry::StartDisplayCapture::`vftable';
  WindowFrameLoggingTelemetry::StartDisplayCapture::StartActivity(
    (WindowFrameLoggingTelemetry::StartDisplayCapture *)v21,
    a2,
    v10,
    v9);
  if ( CGenericTableMap<_LARGE_INTEGER,CProjectionBorderManager::CAPTURE_DISPLAY_MAP_ENTRY>::FindElement(
         this + 7,
         *(_QWORD *)a4) )
  {
    v11 = -2147418113;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147418113, 0x20Eu);
    goto LABEL_13;
  }
  v12 = CCompositor::CreateProxyFromSharedHandle<CCaptureControllerProxy>(
          *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
          (__int64)hObject,
          &v18);
  v11 = v12;
  if ( v12 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v12, 0x211u);
LABEL_5:
    v8 = v18;
    goto LABEL_13;
  }
  DesktopRootVisual = CProjectionBorderManager::_GetDesktopRootVisual(v13, &v19);
  v11 = DesktopRootVisual;
  if ( DesktopRootVisual < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, DesktopRootVisual, 0x213u);
    goto LABEL_5;
  }
  v8 = v18;
  v15 = CCaptureControllerProxy::SetRootVisual(v18, v19);
  v11 = v15;
  if ( v15 >= 0 )
  {
    v15 = CProjectionBorderManager::_AddDisplayCaptureEntry(this, a2, v8, a4, 1);
    v11 = v15;
    if ( v15 >= 0 )
    {
      goto LABEL_13;
    }
    v17 = 534;
  }
  else
  {
    v17 = 532;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v15, v17);
LABEL_13:
  if ( hObject )
  {
    CloseHandle(hObject);
  }
  if ( v8 && v11 < 0 )
  {
    CBaseObject::Release(v8);
  }
  wil::ActivityBase<WindowFrameLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v21,
    v11);
  WindowFrameLoggingTelemetry::StartDisplayCapture::~StartDisplayCapture(v21);
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v20);
  return (unsigned int)v11;
}
