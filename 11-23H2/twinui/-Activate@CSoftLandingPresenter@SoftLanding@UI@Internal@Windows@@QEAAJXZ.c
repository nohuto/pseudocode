/*
 * XREFs of ?Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1803B6680
 * Callers:
 *     ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIVE@2345@@Z @ 0x1803A0AE0 (-ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIV.c)
 *     ?OnMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJI_K_J@Z @ 0x1803A8520 (-OnMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180014300 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506B0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005A3F0 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180085DE0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180146DA4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18014732C (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1803AA060 (--0-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ??1ActivatePresenter@SoftLandingTelemetry@@QEAA@XZ @ 0x1803AA5BC (--1ActivatePresenter@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@ActivatePresenter@SoftLandingTelemetry@@QEAAXPEBG@Z @ 0x1803B1ED4 (-StartActivity@ActivatePresenter@SoftLandingTelemetry@@QEAAXPEBG@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0a33dfeb404f38771072bb9753640dab___::CTaskWrapper__lambda_0a33dfeb404f38771072bb9753640dab_____lambda_0a33dfeb404f38771072bb9753640dab___ @ 0x1803B528C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0a33dfeb404f38771072bb9753640dab___--CTaskW.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x1803B5CA4 (--0-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_P_ea_1803B5CA4.c)
 *     wil::details::ScopeExitFn__lambda_97ccacf7b5fa2b7d5afcfd284b85d1c8___::_ScopeExitFn__lambda_97ccacf7b5fa2b7d5afcfd284b85d1c8___ @ 0x1803B5E98 (wil--details--ScopeExitFn__lambda_97ccacf7b5fa2b7d5afcfd284b85d1c8___--_ScopeExitFn__lambda_97cc.c)
 *     ?_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ItemState@2345@@Z @ 0x1803BB20C (-_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ItemState@2345@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Activate(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this)
{
  void *v2; // rbx
  DWORD v3; // eax
  const char *v4; // r9
  const unsigned __int16 *StringRawBuffer; // rbx
  int v7; // eax
  __int64 v8; // rdx
  wil::details *v9; // rcx
  __int64 v10; // r8
  const char *v11; // r9
  HANDLE Event; // r14
  volatile int *v13; // rdx
  wil::details *v14; // rsi
  DWORD LastError; // ebx
  void *v16; // rdx
  volatile int *v17; // rdx
  Microsoft::WRL::Details *v18; // rcx
  void *v19; // rax
  __int64 v20; // rbx
  signed int LastErrorFailHr; // eax
  int v22; // ebx
  DWORD CurrentThreadId; // eax
  volatile int *v24; // rdx
  __int64 v25; // rcx
  volatile int *v26; // rdx
  int v27; // eax
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v28; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v29; // [rsp+40h] [rbp-C8h]
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v30; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v31[41]; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v32[40]; // [rsp+198h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+300h] [rbp+1F8h]

  v2 = (void *)*((_QWORD *)this + 47);
  if ( v2 )
  {
    v3 = WaitForSingleObjectEx(*((HANDLE *)this + 47), 0, 0);
    if ( v3 == 258 )
      return 2147947423LL;
    if ( v3 || WaitForSingleObjectEx(v2, 0, 0) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        2594LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v4);
  }
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 6), 0LL);
  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v32,
    (__int64)"ActivatePresenter");
  v32[0] = &SoftLandingTelemetry::ActivatePresenter::`vftable';
  SoftLandingTelemetry::ActivatePresenter::StartActivity(
    (SoftLandingTelemetry::ActivatePresenter *)v32,
    StringRawBuffer);
  v7 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_SetState(this, 0LL);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x38A,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v7);
  v28 = this;
  LOBYTE(v29) = 1;
  Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
  if ( Event )
  {
    GetLastError();
    v14 = (wil::details *)*((_QWORD *)this + 47);
    if ( v14 )
    {
      LastError = GetLastError();
      wil::details::CloseHandle(v14, v16);
      SetLastError(LastError);
    }
    *((_QWORD *)this + 47) = Event;
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v9, v8, v10, v11);
    v22 = LastErrorFailHr;
    if ( LastErrorFailHr < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x391,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)LastErrorFailHr);
      wil::details::ScopeExitFn__lambda_97ccacf7b5fa2b7d5afcfd284b85d1c8___::_ScopeExitFn__lambda_97ccacf7b5fa2b7d5afcfd284b85d1c8___((__int64)&v28);
LABEL_23:
      SoftLandingTelemetry::ActivatePresenter::~ActivatePresenter((SoftLandingTelemetry::ActivatePresenter *)v32);
      return (unsigned int)v22;
    }
  }
  Microsoft::WRL::Details::SafeUnknownIncrementReference(
    (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)((char *)this + 44),
    v13);
  v30 = this;
  Microsoft::WRL::Details::SafeUnknownIncrementReference(v18, v17);
  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v31,
    (__int64)v32);
  v31[0] = &SoftLandingTelemetry::ActivatePresenter::`vftable';
  v31[40] = this;
  v19 = operator new(0x160uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v19 )
    v20 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0a33dfeb404f38771072bb9753640dab___::CTaskWrapper__lambda_0a33dfeb404f38771072bb9753640dab_____lambda_0a33dfeb404f38771072bb9753640dab___(
            (__int64)v19,
            &v30);
  else
    v20 = 0LL;
  v28 = (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)v20;
  CurrentThreadId = GetCurrentThreadId();
  v22 = SHTaskPoolQueueTask(0LL, 0LL, CurrentThreadId);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v28);
  SoftLandingTelemetry::ActivatePresenter::~ActivatePresenter((SoftLandingTelemetry::ActivatePresenter *)v31);
  v25 = (__int64)v30;
  if ( v30 )
  {
    v30 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *>,Microsoft::WRL::FtmBase>::Release(
      v25,
      v24);
  }
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3CA,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v22);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *>,Microsoft::WRL::FtmBase>::Release(
      (__int64)this,
      v26);
    v27 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_SetState(this, 3LL);
    if ( v27 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x38E,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v27);
    goto LABEL_23;
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *>,Microsoft::WRL::FtmBase>::Release(
    (__int64)this,
    v24);
  SoftLandingTelemetry::ActivatePresenter::~ActivatePresenter((SoftLandingTelemetry::ActivatePresenter *)v32);
  return 0LL;
}
