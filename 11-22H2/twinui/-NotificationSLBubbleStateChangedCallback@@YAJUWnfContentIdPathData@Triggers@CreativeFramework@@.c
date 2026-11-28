/*
 * XREFs of ?NotificationSLBubbleStateChangedCallback@@YAJUWnfContentIdPathData@Triggers@CreativeFramework@@@Z @ 0x180246CD0
 * Callers:
 *     wistd::__function::__func__lambda_6a4188cf5ffdc7eb9d592e2f2a785eb4__void___cdecl(CreativeFramework::Triggers::WnfContentIdPathData_const_&)_::operator() @ 0x180246690 (wistd--__function--__func__lambda_6a4188cf5ffdc7eb9d592e2f2a785eb4__void___cdecl(Cr_ea_180246690.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_43d1a2e1d87b1d490dc0948c398e4f80___ @ 0x1800BBBF0 (Windows--Internal--ComTaskPool--QueueTask__lambda_43d1a2e1d87b1d490dc0948c398e4f80___.c)
 *     _lambda_43d1a2e1d87b1d490dc0948c398e4f80_::__lambda_43d1a2e1d87b1d490dc0948c398e4f80_ @ 0x1800BBC9C (_lambda_43d1a2e1d87b1d490dc0948c398e4f80_--__lambda_43d1a2e1d87b1d490dc0948c398e4f80_.c)
 *     ??0?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x180245F94 (--0-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAA_ea_180245F94.c)
 *     ??0?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18024604C (--0-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAA_ea_18024604C.c)
 *     ??1WindowsTipPresentActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAA@XZ @ 0x180246554 (--1WindowsTipPresentActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAA@XZ.c)
 *     ?StartActivity@WindowsTipPresentActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXPEBG0@Z @ 0x180248DA8 (-StartActivity@WindowsTipPresentActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotificationSLBubbleStateChangedCallback(__int64 a1)
{
  char *v2; // rax
  __int64 v3; // rcx
  int v4; // ebx
  int v6[2]; // [rsp+20h] [rbp-698h] BYREF
  _QWORD v7[40]; // [rsp+160h] [rbp-558h] BYREF
  char v8; // [rsp+2A0h] [rbp-418h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+6B8h] [rbp+0h]

  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v6);
  *(_QWORD *)v6 = &CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity::`vftable';
  CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity::StartActivity(
    (CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity *)v6,
    (const unsigned __int16 *)a1,
    (const unsigned __int16 *)(a1 + 512));
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v7,
    (__int64)v6);
  v7[0] = &CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity::`vftable';
  v2 = &v8;
  v3 = 8LL;
  do
  {
    *(_OWORD *)v2 = *(_OWORD *)a1;
    *((_OWORD *)v2 + 1) = *(_OWORD *)(a1 + 16);
    *((_OWORD *)v2 + 2) = *(_OWORD *)(a1 + 32);
    *((_OWORD *)v2 + 3) = *(_OWORD *)(a1 + 48);
    *((_OWORD *)v2 + 4) = *(_OWORD *)(a1 + 64);
    *((_OWORD *)v2 + 5) = *(_OWORD *)(a1 + 80);
    *((_OWORD *)v2 + 6) = *(_OWORD *)(a1 + 96);
    v2 += 128;
    *((_OWORD *)v2 - 1) = *(_OWORD *)(a1 + 112);
    a1 += 128LL;
    --v3;
  }
  while ( v3 );
  v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_43d1a2e1d87b1d490dc0948c398e4f80___(0LL, (__int64)v7);
  lambda_43d1a2e1d87b1d490dc0948c398e4f80_::__lambda_43d1a2e1d87b1d490dc0948c398e4f80_((CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity *)v7);
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x206,
      (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
  CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity::~WindowsTipPresentActivity((CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity *)v6);
  return (unsigned int)v4;
}
