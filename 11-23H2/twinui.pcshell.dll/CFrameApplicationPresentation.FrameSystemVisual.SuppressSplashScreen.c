/*
 * XREFs of ?SuppressSplashScreen@FrameSystemVisual@CFrameApplicationPresentation@@QEAAXPEBGPEAUHWND__@@W4SplashScreenSuppressionReason@2@K@Z
 * Callers:
 *     ?_SuppressSplashScreenIfAppropriate@CFrameApplicationPresentation@@AEAAXXZ
 * Callees:
 *     ??0?$ActivityBase@VCAppManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z
 *     ??0?$ActivityBase@VCAppManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1SplashScreenSuppressed@CFramePresentationTelemetry@@QEAA@XZ
 *     ??4?$ActivityBase@VCAppManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?StartActivity@SplashScreenSuppressed@CFramePresentationTelemetry@@QEAAXPEBGPEAUHWND__@@KK@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall CFrameApplicationPresentation::FrameSystemVisual::SuppressSplashScreen(
        __int64 a1,
        const unsigned __int16 *a2,
        __int64 a3,
        int a4,
        unsigned int a5)
{
  volatile signed __int32 *v9[40]; // [rsp+30h] [rbp-D0h] BYREF
  volatile signed __int32 *v10[40]; // [rsp+170h] [rbp+70h] BYREF
  volatile signed __int32 *v11[40]; // [rsp+2B0h] [rbp+1B0h] BYREF

  *(_DWORD *)(a1 + 4) = 1;
  wil::ActivityBase<CAppManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CAppManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v9,
    (__int64)"SplashScreenSuppressed");
  v9[0] = (volatile signed __int32 *)&CFramePresentationTelemetry::SplashScreenSuppressed::`vftable';
  CFramePresentationTelemetry::SplashScreenSuppressed::StartActivity(
    (CFramePresentationTelemetry::SplashScreenSuppressed *)v9,
    a2,
    a3,
    a4,
    a5);
  wil::ActivityBase<CAppManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CAppManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v10,
    (__int64)v9,
    0);
  v10[0] = (volatile signed __int32 *)&CFramePresentationTelemetry::SplashScreenSuppressed::`vftable';
  wil::ActivityBase<CAppManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CAppManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v11,
    a1 + 8,
    *(_DWORD *)(a1 + 40) != 0);
  v11[0] = (volatile signed __int32 *)&CFramePresentationTelemetry::SplashScreenSuppressed::`vftable';
  wil::ActivityBase<CAppManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::operator=(
    (_QWORD *)(a1 + 8),
    (__int64)v10);
  CFramePresentationTelemetry::SplashScreenSuppressed::~SplashScreenSuppressed(v11);
  CFramePresentationTelemetry::SplashScreenSuppressed::~SplashScreenSuppressed(v10);
  CFramePresentationTelemetry::SplashScreenSuppressed::~SplashScreenSuppressed(v9);
}
