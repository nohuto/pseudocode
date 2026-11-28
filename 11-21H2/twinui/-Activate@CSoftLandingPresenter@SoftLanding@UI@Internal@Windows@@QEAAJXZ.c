/*
 * XREFs of ?Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1803BA020
 * Callers:
 *     ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIVE@2345@@Z @ 0x1803A4FE0 (-ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIV.c)
 *     ?OnMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJI_K_J@Z @ 0x1803ABA20 (-OnMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18000FDF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180026A9C (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$i.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18005FD64 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18006E2B0 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18011A284 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1803AD528 (--0-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ??1ActivatePresenter@SoftLandingTelemetry@@QEAA@XZ @ 0x1803AD998 (--1ActivatePresenter@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@ActivatePresenter@SoftLandingTelemetry@@QEAAXPEBG@Z @ 0x1803B5B88 (-StartActivity@ActivatePresenter@SoftLandingTelemetry@@QEAAXPEBG@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0a33dfeb404f38771072bb9753640dab___::CTaskWrapper__lambda_0a33dfeb404f38771072bb9753640dab_____lambda_0a33dfeb404f38771072bb9753640dab___ @ 0x1803B8D44 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0a33dfeb404f38771072bb9753640dab___--CTaskW.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x1803B9728 (--0-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_P_ea_1803B9728.c)
 *     ?_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ItemState@2345@@Z @ 0x1803BE88C (-_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ItemState@2345@@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Activate(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this)
{
  wil::details **v1; // rsi
  void *v3; // rbx
  DWORD v4; // eax
  const char *v5; // r9
  const unsigned __int16 *StringRawBuffer; // rbx
  int v8; // eax
  wil::details *v9; // rcx
  wil::details *Event; // rbx
  volatile int *v11; // rdx
  volatile int *v12; // rdx
  Microsoft::WRL::Details *v13; // rcx
  void *v14; // rax
  __int64 v15; // rbx
  signed int LastErrorFailHr; // eax
  int v17; // ebx
  DWORD CurrentThreadId; // eax
  volatile int *v19; // rdx
  __int64 v20; // rcx
  volatile int *v21; // rdx
  int v22; // eax
  __int64 v23; // [rsp+30h] [rbp-D0h] BYREF
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v24; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v25[41]; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v26[40]; // [rsp+190h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+1F8h]

  v1 = (wil::details **)((char *)this + 376);
  v3 = (void *)*((_QWORD *)this + 47);
  if ( v3 )
  {
    v4 = WaitForSingleObjectEx(*((HANDLE *)this + 47), 0, 0);
    if ( v4 == 258 )
      return 2147947423LL;
    if ( v4 || WaitForSingleObjectEx(v3, 0, 0) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        2564LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v5);
  }
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 6), 0LL);
  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v26,
    (__int64)"ActivatePresenter");
  v26[0] = &SoftLandingTelemetry::ActivatePresenter::`vftable';
  SoftLandingTelemetry::ActivatePresenter::StartActivity(
    (SoftLandingTelemetry::ActivatePresenter *)v26,
    StringRawBuffer);
  v8 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_SetState(this, 0LL);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x38A,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v8);
  Event = (wil::details *)CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
  if ( Event )
  {
    GetLastError();
    _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
      v1,
      Event);
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v9);
    v17 = LastErrorFailHr;
    if ( LastErrorFailHr < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x391,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)LastErrorFailHr);
      goto LABEL_20;
    }
  }
  Microsoft::WRL::Details::SafeUnknownIncrementReference(
    (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)((char *)this + 44),
    v11);
  v24 = this;
  Microsoft::WRL::Details::SafeUnknownIncrementReference(v13, v12);
  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v25,
    (__int64)v26);
  v25[0] = &SoftLandingTelemetry::ActivatePresenter::`vftable';
  v25[40] = this;
  v14 = operator new(0x160uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v14 )
    v15 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0a33dfeb404f38771072bb9753640dab___::CTaskWrapper__lambda_0a33dfeb404f38771072bb9753640dab_____lambda_0a33dfeb404f38771072bb9753640dab___(
            (__int64)v14,
            &v24);
  else
    v15 = 0LL;
  v23 = v15;
  CurrentThreadId = GetCurrentThreadId();
  v17 = SHTaskPoolQueueTask(0LL, 0LL, CurrentThreadId);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v23);
  SoftLandingTelemetry::ActivatePresenter::~ActivatePresenter((SoftLandingTelemetry::ActivatePresenter *)v25);
  v20 = (__int64)v24;
  if ( v24 )
  {
    v24 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *>,Microsoft::WRL::FtmBase>::Release(
      v20,
      v19);
  }
  if ( v17 >= 0 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *>,Microsoft::WRL::FtmBase>::Release(
      (__int64)this,
      v19);
    SoftLandingTelemetry::ActivatePresenter::~ActivatePresenter((SoftLandingTelemetry::ActivatePresenter *)v26);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3CA,
    (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)(unsigned int)v17);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *>,Microsoft::WRL::FtmBase>::Release(
    (__int64)this,
    v21);
LABEL_20:
  v22 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_SetState(this, 3LL);
  if ( v22 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x38E,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v22);
  SoftLandingTelemetry::ActivatePresenter::~ActivatePresenter((SoftLandingTelemetry::ActivatePresenter *)v26);
  return (unsigned int)v17;
}
