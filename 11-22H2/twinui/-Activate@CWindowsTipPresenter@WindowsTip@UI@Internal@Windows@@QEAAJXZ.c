/*
 * XREFs of ?Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ @ 0x1803AB070
 * Callers:
 *     _lambda_43d1a2e1d87b1d490dc0948c398e4f80_::operator() @ 0x1800BBCD0 (_lambda_43d1a2e1d87b1d490dc0948c398e4f80_--operator().c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18003B5E4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180085EF0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801472F4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18014787C (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1803AA5D0 (--0-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     wil::details::ScopeExitFn__lambda_31d6d840aa41ac62f232e2af61088d13___::_ScopeExitFn__lambda_31d6d840aa41ac62f232e2af61088d13___ @ 0x1803AA9F0 (wil--details--ScopeExitFn__lambda_31d6d840aa41ac62f232e2af61088d13___--_ScopeExitFn__lambda_31d6.c)
 *     wil::details::ScopeExitFn__lambda_a4dd248ce7ca1fa4505321eef01c2fcb___::_ScopeExitFn__lambda_a4dd248ce7ca1fa4505321eef01c2fcb___ @ 0x1803AAA80 (wil--details--ScopeExitFn__lambda_a4dd248ce7ca1fa4505321eef01c2fcb___--_ScopeExitFn__lambda_a4dd.c)
 *     ??1ActivatePresenter@SoftLandingTelemetry@@QEAA@XZ @ 0x1803AAB2C (--1ActivatePresenter@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x1803AEF58 (-PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?SetState@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ItemState@SoftLanding@345@@Z @ 0x1803B170C (-SetState@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ItemState@SoftLanding@345@.c)
 *     ?StartActivity@ActivatePresenter@SoftLandingTelemetry@@QEAAXPEBG@Z @ 0x1803B2444 (-StartActivity@ActivatePresenter@SoftLandingTelemetry@@QEAAXPEBG@Z.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803B2684 (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?UnregisterUIAElement@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x1803B3854 (-UnregisterUIAElement@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ @ 0x1803B452C (-Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Activate(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *this)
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
  wil::details *v13; // rsi
  DWORD LastError; // ebx
  void *v15; // rdx
  int v16; // eax
  unsigned int v17; // ebx
  signed int LastErrorFailHr; // eax
  int v19; // eax
  int v20; // eax
  LSTATUS DWORD; // eax
  DWORD v22; // edx
  DWORD v23; // eax
  const char *v24; // r9
  int v25; // eax
  int v26; // eax
  Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *v27; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v28; // [rsp+30h] [rbp-D8h]
  _QWORD v29[2]; // [rsp+38h] [rbp-D0h] BYREF
  char v30; // [rsp+48h] [rbp-C0h]
  _QWORD v31[40]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  v2 = (void *)*((_QWORD *)this + 45);
  if ( v2 )
  {
    v3 = WaitForSingleObjectEx(*((HANDLE *)this + 45), 0, 0);
    if ( v3 == 258 )
      return 2147947423LL;
    if ( v3 || WaitForSingleObjectEx(v2, 0, 0) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        2594LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v4);
  }
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 8), 0LL);
  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v31,
    (__int64)"ActivatePresenter");
  v31[0] = &SoftLandingTelemetry::ActivatePresenter::`vftable';
  SoftLandingTelemetry::ActivatePresenter::StartActivity(
    (SoftLandingTelemetry::ActivatePresenter *)v31,
    StringRawBuffer);
  v7 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::SetState(this, 0LL);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x50C,
      (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v7);
  v27 = this;
  LOBYTE(v28) = 1;
  Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
  if ( Event )
  {
    GetLastError();
    v13 = (wil::details *)*((_QWORD *)this + 45);
    if ( v13 )
    {
      LastError = GetLastError();
      wil::details::CloseHandle(v13, v15);
      SetLastError(LastError);
    }
    *((_QWORD *)this + 45) = Event;
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v9, v8, v10, v11);
    v17 = LastErrorFailHr;
    if ( LastErrorFailHr < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x513,
        (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)LastErrorFailHr);
      goto LABEL_17;
    }
  }
  v29[0] = this;
  v29[1] = v31;
  v30 = 1;
  v16 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::PresentCreative(this);
  v17 = v16;
  if ( v16 < 0 )
  {
    if ( v16 == -2147319765 || v16 == -2147024713 )
    {
      v19 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::UnregisterUIAElement(this);
      if ( v19 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x518,
          (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v19);
      wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v31);
      v20 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::SetState(this, 3LL);
      if ( v20 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x510,
          (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v20);
      goto LABEL_24;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x520,
      (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v16);
    wil::details::ScopeExitFn__lambda_31d6d840aa41ac62f232e2af61088d13___::_ScopeExitFn__lambda_31d6d840aa41ac62f232e2af61088d13___((__int64)v29);
LABEL_17:
    wil::details::ScopeExitFn__lambda_a4dd248ce7ca1fa4505321eef01c2fcb___::_ScopeExitFn__lambda_a4dd248ce7ca1fa4505321eef01c2fcb___((__int64)&v27);
LABEL_24:
    SoftLandingTelemetry::ActivatePresenter::~ActivatePresenter((SoftLandingTelemetry::ActivatePresenter *)v31);
    return v17;
  }
  AcquireSRWLockExclusive(&stru_180556388);
  if ( dwMilliseconds == -1 )
  {
    DWORD = SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
              (const WCHAR *)L"BubbleTimeInMilliseconds",
              &dwMilliseconds);
    v22 = dwMilliseconds;
    if ( DWORD < 0 )
      v22 = 300000;
    dwMilliseconds = v22;
  }
  ReleaseSRWLockExclusive(&stru_180556388);
  v23 = WaitForSingleObjectEx(*((HANDLE *)this + 45), dwMilliseconds, 0);
  if ( v23 == 258 )
  {
    v25 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Withdraw(this);
    if ( v25 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x535,
        (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v25);
  }
  else if ( v23 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      2602LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v24);
  }
  v26 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::UnregisterUIAElement(this);
  if ( v26 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x518,
      (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v26);
  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v31);
  SoftLandingTelemetry::ActivatePresenter::~ActivatePresenter((SoftLandingTelemetry::ActivatePresenter *)v31);
  return 0LL;
}
