/*
 * XREFs of ?StopWindowCapture@CProjectionBorderManager@@UEAAJAEBUDWM_CAPTURE_TOKEN@@@Z
 * Callers:
 *     ?OnProcessDisconnected@CProjectionBorderManager@@UEAAJK@Z
 *     ?StopCapturesForWindow@CProjectionBorderManager@@UEAAJPEAUHWND__@@@Z
 * Callees:
 *     ??0?$ActivityBase@VWindowFrameLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ??1StopWindowCapture@WindowFrameLoggingTelemetry@@QEAA@XZ
 *     ?_EnsureCursorStateForCapture@CProjectionBorderManager@@AEAAXXZ
 *     ?_GetProxyWindowHandle@CProjectionBorderManager@@AEAAJPEAUHWND__@@PEAPEAU2@@Z
 *     ?_SetProjectionBorderForWindow@CProjectionBorderManager@@AEAAJPEAUHWND__@@_N@Z
 *     ?_SetScreenCaptureForWindow@CProjectionBorderManager@@AEAAJPEAUHWND__@@_N@Z
 *     ?FindElement@?$CGenericTableMap@T_LARGE_INTEGER@@UCAPTURE_TAB_GROUP_MAP_ENTRY@CProjectionBorderManager@@@@QEAAPEAUCAPTURE_TAB_GROUP_MAP_ENTRY@CProjectionBorderManager@@T_LARGE_INTEGER@@@Z
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 *     ?RemoveElement@?$CGenericTableMap@T_LARGE_INTEGER@@UCAPTURE_TAB_GROUP_MAP_ENTRY@CProjectionBorderManager@@@@QEAAHPEAUCAPTURE_TAB_GROUP_MAP_ENTRY@CProjectionBorderManager@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetRootVisual@CCaptureControllerProxy@@QEAAJPEAVCVisualProxy@@@Z
 *     ?StartActivity@StopWindowCapture@WindowFrameLoggingTelemetry@@QEAAXII@Z
 *     ?Stop@?$ActivityBase@VWindowFrameLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CProjectionBorderManager::StopWindowCapture(
        _RTL_GENERIC_TABLE *this,
        const struct DWM_CAPTURE_TOKEN *a2)
{
  int v4; // edi
  int v5; // ebx
  char *Element; // rax
  CProjectionBorderManager *v7; // rcx
  CBaseObject **v8; // rsi
  char v9; // r14
  HWND *v10; // rdi
  int ProxyWindowHandle; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  CProjectionBorderManager *v14; // rcx
  CProjectionBorderManager *v15; // rcx
  HWND v16; // rbx
  int v17; // eax
  int v18; // edi
  int v20[2]; // [rsp+20h] [rbp-E0h] BYREF
  HWND v21; // [rsp+28h] [rbp-D8h] BYREF
  volatile signed __int32 *v22[40]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  *(_QWORD *)v20 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v4 = *(_DWORD *)a2;
  v5 = *((_DWORD *)a2 + 1);
  wil::ActivityBase<WindowFrameLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowFrameLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v22,
    (__int64)"StopWindowCapture");
  v22[0] = (volatile signed __int32 *)&WindowFrameLoggingTelemetry::StopWindowCapture::`vftable';
  WindowFrameLoggingTelemetry::StopWindowCapture::StartActivity(
    (WindowFrameLoggingTelemetry::StopWindowCapture *)v22,
    v5,
    v4);
  Element = (char *)CGenericTableMap<_LARGE_INTEGER,CProjectionBorderManager::CAPTURE_TAB_GROUP_MAP_ENTRY>::FindElement(
                      this + 6,
                      *(_QWORD *)a2);
  v8 = (CBaseObject **)Element;
  if ( Element )
  {
    v9 = Element[32];
    v10 = (HWND *)(Element + 16);
    if ( v9 )
    {
      ProxyWindowHandle = CProjectionBorderManager::_SetProjectionBorderForWindow(v7, *v10, 0);
      v12 = ProxyWindowHandle;
      if ( ProxyWindowHandle < 0 )
      {
        v13 = 477LL;
LABEL_17:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v13,
          (__int64)"clientcore\\windows\\dwm\\udwm\\projectionbordermanager.cpp",
          (const char *)(unsigned int)ProxyWindowHandle);
        goto LABEL_18;
      }
    }
    ProxyWindowHandle = CProjectionBorderManager::_SetScreenCaptureForWindow(v7, *v10, 0);
    v12 = ProxyWindowHandle;
    if ( ProxyWindowHandle < 0 )
    {
      v13 = 479LL;
      goto LABEL_17;
    }
    v21 = 0LL;
    ProxyWindowHandle = CProjectionBorderManager::_GetProxyWindowHandle(v14, *v10, &v21);
    v12 = ProxyWindowHandle;
    if ( ProxyWindowHandle < 0 )
    {
      v13 = 483LL;
      goto LABEL_17;
    }
    v16 = v21;
    if ( v21 )
    {
      if ( v9 )
      {
        v17 = CProjectionBorderManager::_SetProjectionBorderForWindow(v15, v21, 0);
        v18 = v17;
        if ( v17 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            488LL,
            (__int64)"clientcore\\windows\\dwm\\udwm\\projectionbordermanager.cpp",
            (const char *)(unsigned int)v17);
          v12 = v18;
LABEL_18:
          WindowFrameLoggingTelemetry::StopWindowCapture::~StopWindowCapture(v22);
          CGuard<CDwmCS>::~CGuard<CDwmCS>((_RTL_CRITICAL_SECTION **)v20);
          return v12;
        }
      }
      ProxyWindowHandle = CProjectionBorderManager::_SetScreenCaptureForWindow(v15, v16, 0);
      v12 = ProxyWindowHandle;
      if ( ProxyWindowHandle < 0 )
      {
        v13 = 490LL;
        goto LABEL_17;
      }
    }
    ProxyWindowHandle = CCaptureControllerProxy::SetRootVisual(v8[1], 0LL);
    v12 = ProxyWindowHandle;
    if ( ProxyWindowHandle < 0 )
    {
      v13 = 495LL;
      goto LABEL_17;
    }
    Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(v8 + 1);
    Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(v8 + 3);
    CGenericTableMap<_LARGE_INTEGER,CProjectionBorderManager::CAPTURE_TAB_GROUP_MAP_ENTRY>::RemoveElement(this + 6, v8);
    CProjectionBorderManager::_EnsureCursorStateForCapture((CProjectionBorderManager *)this);
    wil::ActivityBase<WindowFrameLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)v22,
      0);
    WindowFrameLoggingTelemetry::StopWindowCapture::~StopWindowCapture(v22);
    CGuard<CDwmCS>::~CGuard<CDwmCS>((_RTL_CRITICAL_SECTION **)v20);
    return 0LL;
  }
  else
  {
    WindowFrameLoggingTelemetry::StopWindowCapture::~StopWindowCapture(v22);
    CGuard<CDwmCS>::~CGuard<CDwmCS>((_RTL_CRITICAL_SECTION **)v20);
    return 2147549183LL;
  }
}
