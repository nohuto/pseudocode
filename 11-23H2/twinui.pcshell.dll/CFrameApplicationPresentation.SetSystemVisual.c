/*
 * XREFs of ?SetSystemVisual@CFrameApplicationPresentation@@UEAAJW4FRAME_SYSTEM_VISUAL@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     ??0?$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0PresentedWindowChangeHandler@CFrameApplicationPresentation@@QEAA@PEAV1@@Z
 *     ??1PresentedWindowChangeHandler@CFrameApplicationPresentation@@QEAA@XZ
 *     ??1SetSystemVisual@CFramePresentationTelemetry@@QEAA@XZ
 *     ??1SplashScreenSuppressed@CFramePresentationTelemetry@@QEAA@XZ
 *     ?ShowSplashScreen@FrameSystemVisual@CFrameApplicationPresentation@@QEAAXW4SplashScreenUnsuppressionReason@2@@Z
 *     ?StartActivity@SetSystemVisual@CFramePresentationTelemetry@@QEAAXIPEAUHWND__@@W4FRAME_SYSTEM_VISUAL@@PEBG@Z
 *     ?Stop@SplashScreenSuppressed@CFramePresentationTelemetry@@QEAAXK@Z
 *     ?TransferToCurrentThread@SplashScreenSuppressed@CFramePresentationTelemetry@@QEAA?AV12@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CFrameApplicationPresentation::_AddTaskToQueue__lambda_31520e38682400c193ecfa4924368fd9___
 *     WPP_SF_Ld
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFrameApplicationPresentation::SetSystemVisual(__int64 a1, int a2)
{
  __int64 v4; // rdi
  __int64 *v5; // rbx
  __int64 v6; // rcx
  _BYTE *v7; // rbx
  bool v8; // r15
  char v9; // r12
  CFramePresentationTelemetry::SplashScreenSuppressed *v11; // rax
  _BYTE v12[16]; // [rsp+30h] [rbp-D0h] BYREF
  volatile signed __int32 *v13[2]; // [rsp+40h] [rbp-C0h] BYREF
  void **v14; // [rsp+50h] [rbp-B0h] BYREF
  volatile signed __int32 *v15[40]; // [rsp+190h] [rbp+90h] BYREF

  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_Ld(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xFu,
      &WPP_2c90db7e24993e53cb0c5ea1cdf0809e_Traceguids,
      a2,
      *(_DWORD *)(a1 + 48));
  }
  v4 = *(_QWORD *)(a1 + 608);
  v5 = *(__int64 **)(a1 + 112);
  wil::ActivityBase<CAppManagerLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CAppManagerLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v15,
    (__int64)"SetSystemVisual");
  v15[0] = (volatile signed __int32 *)&CFramePresentationTelemetry::SetSystemVisual::`vftable';
  CFramePresentationTelemetry::SetSystemVisual::StartActivity((__int64)v15, *(_DWORD *)(a1 + 48), *v5, a2, v4);
  v6 = **(_QWORD **)(a1 + 104);
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v6 + 208LL))(v6, *(_QWORD *)(a1 + 128), 3LL);
  }
  if ( *(_DWORD *)(a1 + 228) != 1 || a2 == 1 )
  {
    v7 = (_BYTE *)(a1 + 52);
    v8 = 0;
LABEL_6:
    v9 = 0;
    goto LABEL_7;
  }
  v7 = (_BYTE *)(a1 + 52);
  v8 = *(_BYTE *)(a1 + 52) != 0;
  if ( *(_DWORD *)(a1 + 560) != 1 )
  {
    goto LABEL_6;
  }
  v9 = 1;
LABEL_7:
  CFrameApplicationPresentation::PresentedWindowChangeHandler::PresentedWindowChangeHandler(
    (CFrameApplicationPresentation::PresentedWindowChangeHandler *)v12,
    (struct CFrameApplicationPresentation *)a1);
  if ( a2 != *(_DWORD *)(a1 + 224) )
  {
    *(_BYTE *)(a1 + 552) = 0;
    if ( *(_DWORD *)(a1 + 228) == 1 )
    {
      v11 = CFramePresentationTelemetry::SplashScreenSuppressed::TransferToCurrentThread(
              a1 + 232,
              (struct wil::details::IFailureCallback *)v13);
      CFramePresentationTelemetry::SplashScreenSuppressed::Stop(v11, 1);
      CFramePresentationTelemetry::SplashScreenSuppressed::~SplashScreenSuppressed(v13);
    }
    *(_DWORD *)(a1 + 228) = 0;
  }
  *(_DWORD *)(a1 + 224) = a2;
  CFrameApplicationPresentation::PresentedWindowChangeHandler::~PresentedWindowChangeHandler((CFrameApplicationPresentation::PresentedWindowChangeHandler *)v12);
  if ( a2 == 1 && *v7 && *(_DWORD *)(a1 + 228) != 1 )
  {
    CFrameApplicationPresentation::FrameSystemVisual::ShowSplashScreen(a1 + 224, 0);
  }
  LODWORD(v13[0]) = a2;
  BYTE4(v13[0]) = v8;
  BYTE5(v13[0]) = v9;
  v13[1] = (volatile signed __int32 *)a1;
  wil::ActivityBase<CAppManagerLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CAppManagerLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)&v14,
    (__int64)v15);
  v14 = &CFramePresentationTelemetry::SetSystemVisual::`vftable';
  CFrameApplicationPresentation::_AddTaskToQueue__lambda_31520e38682400c193ecfa4924368fd9___(
    (unsigned int *)a1,
    (__int64)v13);
  CFramePresentationTelemetry::SetSystemVisual::~SetSystemVisual(v15);
  return 0LL;
}
