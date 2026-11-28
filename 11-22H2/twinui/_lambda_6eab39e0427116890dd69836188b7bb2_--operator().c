/*
 * XREFs of _lambda_6eab39e0427116890dd69836188b7bb2_::operator() @ 0x180298128
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6eab39e0427116890dd69836188b7bb2___::Run @ 0x18029AB60 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6eab39e0427116890dd69836188b7bb2___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18000F9C8 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18003EB28 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F92C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ @ 0x18006C7F8 (-InternalRelease@-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18009C969 (memset_0.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180172B34 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180173A78 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIContactCardExperience@PlatformExtensions@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801E3DA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIContactCardExper.c)
 *     ??$?0AEBQEBG@InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@AEAA@U?$integral_constant@D$0A@@wistd@@AEBQEBG@Z @ 0x1802903E8 (--$-0AEBQEBG@InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@AEAA@U-$integral_consta.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIRadialControllerMenuItemInvokedArgs@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIRadialControllerMenuItemInvokedArgs@Shell@Internal@Windows@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180290550 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIRadialControlle.c)
 *     ??$InvokeDelegates@V_lambda_d0762c12f49e6ac7ef34ebdac18346ae_@@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@@?$InvokeTraits@$01@WRL@Microsoft@@SAJV_lambda_d0762c12f49e6ac7ef34ebdac18346ae_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@12@@Z @ 0x1802912C0 (--$InvokeDelegates@V_lambda_d0762c12f49e6ac7ef34ebdac18346ae_@@U-$IEventHandler@PEAUIInspectable.c)
 *     ??0RadialControllerMenuItemInvokedArgs@@QEAA@XZ @ 0x1802964E0 (--0RadialControllerMenuItemInvokedArgs@@QEAA@XZ.c)
 *     ??1?$ComPtr@VCPickerClosingOperation@@@WRL@Microsoft@@QEAA@XZ @ 0x180296998 (--1-$ComPtr@VCPickerClosingOperation@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18029721C (--1InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_6eab39e0427116890dd69836188b7bb2_::operator()(__int64 *a1, char a2)
{
  __int64 v3; // rsi
  RadialControllerMenuItemInvokedArgs *v4; // rax
  RadialControllerMenuItemInvokedArgs *v5; // rbx
  RadialControllerMenuItemInvokedArgs *v6; // rcx
  int v7; // edi
  int v8; // eax
  __int64 v9; // r14
  DWORD v10; // edx
  __int64 v12; // [rsp+20h] [rbp-E0h] BYREF
  volatile signed __int32 *v13; // [rsp+28h] [rbp-D8h] BYREF
  RadialControllerMenuItemInvokedArgs *v14; // [rsp+30h] [rbp-D0h] BYREF
  RTL_SRWLOCK *v15[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v17; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD Parameter[4]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v19[40]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem::InvokeCustomInputDialMenuItem(v19, a2, a1 + 2);
  v3 = 0LL;
  v14 = 0LL;
  v4 = (RadialControllerMenuItemInvokedArgs *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    memset_0(v4, 0, 0x48uLL);
    v4 = RadialControllerMenuItemInvokedArgs::RadialControllerMenuItemInvokedArgs(v5);
    v3 = (__int64)v4;
    v14 = v4;
    v6 = v4;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v4 )
  {
    *((_DWORD *)v6 + 16) = *((_DWORD *)a1 + 2);
    v12 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
    v8 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::IRadialControllerMenuItemInvokedArgs,Microsoft::WRL::FtmBase>>(
           v3,
           &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
           &v12);
    v7 = v8;
    if ( v8 >= 0 )
    {
      CRPCTimeout::CRPCTimeout(Parameter, 0x3E8u);
      v9 = *a1;
      v17 = v12;
      v16 = 0LL;
      v7 = 0;
      v13 = 0LL;
      AcquireSRWLockExclusive((PSRWLOCK)(v9 + 40));
      v15[0] = (RTL_SRWLOCK *)(v9 + 40);
      Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
        (__int64 *)&v13,
        (__int64 *)(v9 + 32));
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v15);
      if ( v13 )
      {
        v15[0] = (RTL_SRWLOCK *)&v16;
        v15[1] = (RTL_SRWLOCK *)&v17;
        v7 = Microsoft::WRL::InvokeTraits<2>::InvokeDelegates<_lambda_d0762c12f49e6ac7ef34ebdac18346ae_,Windows::Foundation::IEventHandler<IInspectable *>>(
               v15,
               (__int64)v13,
               (RTL_SRWLOCK *)(v9 + 32));
      }
      Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v13);
      if ( v7 >= 0 )
      {
        wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (__int64)v19,
          v10);
        CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::PlatformExtensions::IContactCardExperience,Microsoft::WRL::FtmBase>::Release(v3);
        v7 = 0;
        goto LABEL_15;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x50,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        (const char *)(unsigned int)v7);
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x50,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        (const char *)(unsigned int)v8);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
  }
  else
  {
    v7 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x50,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (const char *)0x8007000ELL);
  }
  Microsoft::WRL::ComPtr<CPickerClosingOperation>::~ComPtr<CPickerClosingOperation>((__int64 *)&v14);
LABEL_15:
  InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem::~InvokeCustomInputDialMenuItem((InputDial::InputDialTelemetry::InvokeCustomInputDialMenuItem *)v19);
  return (unsigned int)v7;
}
