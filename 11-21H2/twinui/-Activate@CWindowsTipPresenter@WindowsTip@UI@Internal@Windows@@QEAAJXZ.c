/*
 * XREFs of ?Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ @ 0x1803AE100
 * Callers:
 *     _lambda_7d04e3db6859e950de4e47c96a996fe3_::operator() @ 0x18022F028 (_lambda_7d04e3db6859e950de4e47c96a996fe3_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180026A9C (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$i.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18004E6CC (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18005FD64 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006279C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18011A284 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1803AD528 (--0-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ??1ActivatePresenter@SoftLandingTelemetry@@QEAA@XZ @ 0x1803AD998 (--1ActivatePresenter@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x1803B2520 (-PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?SetState@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ItemState@SoftLanding@345@@Z @ 0x1803B4E90 (-SetState@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ItemState@SoftLanding@345@.c)
 *     ?StartActivity@ActivatePresenter@SoftLandingTelemetry@@QEAAXPEBG@Z @ 0x1803B5B88 (-StartActivity@ActivatePresenter@SoftLandingTelemetry@@QEAAXPEBG@Z.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803B5E7C (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?UnregisterUIAElement@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x1803B6F68 (-UnregisterUIAElement@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ @ 0x1803B7C30 (-Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Activate(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *this)
{
  wil::details **v2; // rsi
  void *v3; // rbx
  DWORD v4; // eax
  const char *v5; // r9
  const unsigned __int16 *StringRawBuffer; // rbx
  int v8; // eax
  wil::details *v9; // rcx
  wil::details *Event; // rbx
  int v11; // eax
  unsigned int v12; // ebx
  int v13; // eax
  int v14; // eax
  signed int LastErrorFailHr; // eax
  LSTATUS DWORD; // eax
  DWORD v17; // ecx
  DWORD v18; // eax
  const char *v19; // r9
  int v20; // eax
  int v21; // eax
  int v22[2]; // [rsp+20h] [rbp-168h] BYREF
  _QWORD v23[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v2 = (wil::details **)((char *)this + 360);
  v3 = (void *)*((_QWORD *)this + 45);
  if ( v3 )
  {
    v4 = WaitForSingleObjectEx(*((HANDLE *)this + 45), 0, 0);
    if ( v4 == 258 )
      return 2147947423LL;
    if ( v4 || WaitForSingleObjectEx(v3, 0, 0) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        2564LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v5);
  }
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 8), 0LL);
  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v23,
    (__int64)"ActivatePresenter");
  v23[0] = &SoftLandingTelemetry::ActivatePresenter::`vftable';
  SoftLandingTelemetry::ActivatePresenter::StartActivity(
    (SoftLandingTelemetry::ActivatePresenter *)v23,
    StringRawBuffer);
  v8 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::SetState(this, 0LL);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x519,
      (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v8);
  Event = (wil::details *)CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
  if ( Event )
  {
    GetLastError();
    _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
      v2,
      Event);
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v9);
    v12 = LastErrorFailHr;
    if ( LastErrorFailHr < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x520,
        (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)LastErrorFailHr);
LABEL_18:
      v14 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::SetState(this, 3LL);
      if ( v14 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x51D,
          (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v14);
      SoftLandingTelemetry::ActivatePresenter::~ActivatePresenter((SoftLandingTelemetry::ActivatePresenter *)v23);
      return v12;
    }
  }
  v11 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::PresentCreative(this);
  v12 = v11;
  if ( v11 < 0 )
  {
    if ( v11 != -2147319765 && v11 != -2147024713 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x52D,
        (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v11);
    v13 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::UnregisterUIAElement(this);
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x525,
        (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v13);
    wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v23, 0LL);
    goto LABEL_18;
  }
  AcquireSRWLockExclusive(&stru_1805575D8);
  *(_QWORD *)v22 = &stru_1805575D8;
  if ( dwMilliseconds == -1 )
  {
    DWORD = SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
              (const WCHAR *)L"BubbleTimeInMilliseconds",
              &dwMilliseconds);
    v17 = dwMilliseconds;
    if ( DWORD < 0 )
      v17 = 300000;
    dwMilliseconds = v17;
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)v22);
  v18 = WaitForSingleObjectEx(*v2, dwMilliseconds, 0);
  if ( v18 == 258 )
  {
    v20 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Withdraw(this);
    if ( v20 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x542,
        (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v20);
  }
  else if ( v18 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      2572LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v19);
  }
  v21 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::UnregisterUIAElement(this);
  if ( v21 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x525,
      (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v21);
  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v23, 0LL);
  SoftLandingTelemetry::ActivatePresenter::~ActivatePresenter((SoftLandingTelemetry::ActivatePresenter *)v23);
  return 0LL;
}
