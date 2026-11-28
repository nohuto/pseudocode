/*
 * XREFs of ?OnIdleStateChanged@TabletModeController@@UEAAJH@Z @ 0x180014370
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMCTRIGGER@@W4SHELLMODE_TRIGGER_CONFIG@@H@Z @ 0x18003C18C (-TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMC.c)
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTelemetry@@P6AXXZ@Z @ 0x18003C6F8 (-get@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTel.c)
 *     ?IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z @ 0x1800411E8 (-IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetCSMState@TabletModeStateHelper@@QEAAXXZ @ 0x180089C2C (-SetCSMState@TabletModeStateHelper@@QEAAXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_241906c4e94eb255dde1a9839facc38b___ @ 0x1800C2384 (Windows--Internal--ComTaskPool--QueueTask__lambda_241906c4e94eb255dde1a9839facc38b___.c)
 *     _lambda_241906c4e94eb255dde1a9839facc38b_::_lambda_241906c4e94eb255dde1a9839facc38b_ @ 0x1800C25CC (_lambda_241906c4e94eb255dde1a9839facc38b_--_lambda_241906c4e94eb255dde1a9839facc38b_.c)
 *     _lambda_241906c4e94eb255dde1a9839facc38b_::__lambda_241906c4e94eb255dde1a9839facc38b_ @ 0x1800C264C (_lambda_241906c4e94eb255dde1a9839facc38b_--__lambda_241906c4e94eb255dde1a9839facc38b_.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_4133267770@@@details@wil@@QEAA_NXZ @ 0x1800C2E4C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_4133267770@@@details@wil@@QEAA_NX.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TabletModeController::OnIdleStateChanged(TabletModeController *this, int a2)
{
  char v3; // r8
  char v4; // si
  unsigned __int64 v5; // rdx
  unsigned __int8 v6; // cl
  __int64 v7; // rcx
  char *v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // ebx
  int v14; // [rsp+20h] [rbp-40h]
  __int64 v15; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v16[24]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  int v18; // [rsp+80h] [rbp+20h] BYREF
  int v19; // [rsp+90h] [rbp+30h] BYREF
  int v20; // [rsp+98h] [rbp+38h] BYREF

  if ( !*((_DWORD *)this + 17) )
    return 0LL;
  v3 = *((_BYTE *)this + 104);
  *((_BYTE *)this + 104) = a2 != 0;
  if ( (a2 != 0) == v3 )
    return 0LL;
  v4 = 1;
  v18 = 1;
  v19 = 1;
  (*(void (__fastcall **)(char *, int *, int *))(*((_QWORD *)this - 5) + 48LL))((char *)this - 40, &v18, &v19);
  *((_DWORD *)this + 114) = v18;
  *((_DWORD *)this + 115) = v19;
  TabletModeStateHelper::SetCSMState((TabletModeController *)((char *)this + 436));
  *((_DWORD *)this + 111) = *((_DWORD *)this + 112);
  *((_DWORD *)this + 112) = *((_DWORD *)this + 12) == 1;
  *((_DWORD *)this + 113) = -1;
  if ( TabletModeControllerTelemetry::IsEnabled(v6, v5) )
  {
    wil::details::static_lazy<TabletModeControllerTelemetry>::get(
      v7,
      _lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
    v14 = *((_DWORD *)this + 112);
    TabletModeControllerTelemetry::TabletModeCSMEvent_(
      *((unsigned int *)this + 114),
      *((unsigned int *)this + 109),
      *((unsigned int *)this + 110),
      *((unsigned int *)this + 111));
  }
  if ( *((_BYTE *)this + 104) )
  {
    if ( (GetSystemMetrics(8195) == 0) != *((_DWORD *)this + 12) || v18 != 1 )
      v4 = 0;
    *((_BYTE *)this + 105) = v4;
    return 0LL;
  }
  if ( !*((_BYTE *)this + 105) )
    return 0LL;
  *((_BYTE *)this + 105) = 0;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_4133267770>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_4133267770>::GetImpl'::`2'::impl) )
    return 0LL;
  v20 = GetSystemMetrics(8195) == 0;
  if ( v20 == *((_DWORD *)this + 12) )
    return 0LL;
  v8 = (char *)this - 144;
  v15 = (__int64)this - 144;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v15);
  v9 = lambda_241906c4e94eb255dde1a9839facc38b_::_lambda_241906c4e94eb255dde1a9839facc38b_(v16, &v15, &v20);
  v12 = Windows::Internal::ComTaskPool::QueueTask__lambda_241906c4e94eb255dde1a9839facc38b___(
          v11,
          v10,
          *((unsigned int *)this + 21),
          v9);
  lambda_241906c4e94eb255dde1a9839facc38b_::__lambda_241906c4e94eb255dde1a9839facc38b_(v16);
  if ( v12 >= 0 )
  {
    if ( v8 )
      (*(void (__fastcall **)(char *))(*(_QWORD *)v8 + 16LL))(v8);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2BE,
    (unsigned int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
    (const char *)(unsigned int)v12,
    v14);
  if ( v8 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v8 + 16LL))(v8);
  return (unsigned int)v12;
}
