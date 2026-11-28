/*
 * XREFs of _lambda_6eab39e0427116890dd69836188b7bb2_::operator() @ 0x1802805D0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6eab39e0427116890dd69836188b7bb2___::Run @ 0x1802833E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6eab39e0427116890dd69836188b7bb2___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180048570 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180075374 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x1800A4138 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1800A4548 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800AAE69 (memset_0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIContactCardExperience@PlatformExtensions@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801C73F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIContactCardExper.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIRadialControllerMenuItemInvokedArgs@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIRadialControllerMenuItemInvokedArgs@Shell@Internal@Windows@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1802787CC (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIRadialControlle.c)
 *     ??$InvokeAll@$$TPEAUIInspectable@@@?$EventSource@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJ$$TPEAUIInspectable@@@Z @ 0x1802795BC (--$InvokeAll@$$TPEAUIInspectable@@@-$EventSource@U-$IEventHandler@PEAUIInspectable@@@Foundation@.c)
 *     ??0RadialControllerMenuItemInvokedArgs@@QEAA@XZ @ 0x18027EA60 (--0RadialControllerMenuItemInvokedArgs@@QEAA@XZ.c)
 *     ??1InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18027F6FC (--1InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?StartActivity@InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@QEAAXPEBG@Z @ 0x180284094 (-StartActivity@InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@QEAAXPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_6eab39e0427116890dd69836188b7bb2_::operator()(__int64 a1)
{
  RadialControllerMenuItemInvokedArgs *v2; // rbx
  RadialControllerMenuItemInvokedArgs *v3; // rax
  RadialControllerMenuItemInvokedArgs *v4; // rdi
  __int64 v5; // rdi
  unsigned int v6; // ebx
  int v7; // eax
  __int64 v8; // rdx
  int v9; // eax
  unsigned int v10; // edx
  __int64 v12; // [rsp+28h] [rbp-E0h] BYREF
  RadialControllerMenuItemInvokedArgs *v13; // [rsp+30h] [rbp-D8h]
  _QWORD Parameter[4]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v15[40]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B0h] [rbp+A8h]

  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v15,
    (__int64)"InvokeCustomInputDialMenuItem");
  v15[0] = &InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem::`vftable';
  InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem::StartActivity(
    (InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem *)v15,
    *(const unsigned __int16 **)(a1 + 16));
  v2 = 0LL;
  v13 = 0LL;
  v3 = (RadialControllerMenuItemInvokedArgs *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v3;
  if ( v3 )
  {
    memset_0(v3, 0, 0x48uLL);
    v2 = RadialControllerMenuItemInvokedArgs::RadialControllerMenuItemInvokedArgs(v4);
    v13 = v2;
    v5 = (__int64)v2;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    *((_DWORD *)v2 + 16) = *(_DWORD *)(a1 + 8);
    v12 = 0LL;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v12);
    v7 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::IRadialControllerMenuItemInvokedArgs,Microsoft::WRL::FtmBase>>(
           (__int64)v2,
           &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
           &v12);
    v6 = v7;
    if ( v7 >= 0 )
    {
      CRPCTimeout::CRPCTimeout(Parameter, 0x3E8u);
      v9 = Microsoft::WRL::EventSource<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::InvokeAll<std::nullptr_t,IInspectable *>(
             *(_QWORD *)a1 + 32LL,
             v8,
             v12);
      v6 = v9;
      if ( v9 >= 0 )
      {
        wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (__int64)v15,
          v10);
        v6 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x50,
          (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          (const char *)(unsigned int)v9);
      }
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x50,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        (const char *)(unsigned int)v7);
    }
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v12);
  }
  else
  {
    v6 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x50,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (const char *)0x8007000ELL);
  }
  if ( v5 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::PlatformExtensions::IContactCardExperience,Microsoft::WRL::FtmBase>::Release(v5);
  InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem::~InvokeCustomInputDialMenuItem((InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem *)v15);
  return v6;
}
