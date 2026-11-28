/*
 * XREFs of ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1803BA5E8
 * Callers:
 *     ?s_SoftLandingEnabledChanged@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@CAXPEAX@Z @ 0x180116750 (-s_SoftLandingEnabledChanged@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@CAXPEAX@Z.c)
 *     ?WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z @ 0x1803A9420 (-WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z.c)
 *     _lambda_0a33dfeb404f38771072bb9753640dab_::operator() @ 0x1803B6844 (_lambda_0a33dfeb404f38771072bb9753640dab_--operator().c)
 *     ?_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Notifications@35@@Z @ 0x1803BAB00 (-_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Not.c)
 *     ?_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x1803BBF0C (-_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180037D30 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800771B0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CopyTo@AgileRef@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18014CA1C (-CopyTo@AgileRef@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAUIUnknown@@@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802E1E74 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@W.c)
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@SAJPEAUHSTRING__@@@Z @ 0x1803BA8F4 (-Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@SAJPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this)
{
  RTL_SRWLOCK *v2; // rsi
  unsigned int v3; // ebx
  int v5; // eax
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, PVOID, __int64 *); // rdi
  int v8; // eax
  int v9; // eax
  int v10; // eax
  struct IUnknown *v11; // [rsp+20h] [rbp-40h] BYREF
  __int64 v12; // [rsp+28h] [rbp-38h] BYREF
  __int64 v13; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  __int64 v15; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v2 = (RTL_SRWLOCK *)((char *)this + 384);
  AcquireSRWLockExclusive((PSRWLOCK)this + 48);
  if ( *((_BYTE *)this + 357) )
  {
    v3 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x420,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)0x8007139FLL);
    if ( v2 )
      ReleaseSRWLockExclusive(v2);
    return v3;
  }
  v11 = 0LL;
  if ( !*((_QWORD *)this + 39) )
    goto LABEL_26;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
  if ( !*((_QWORD *)this + 39) )
  {
    v11 = 0LL;
    goto LABEL_26;
  }
  if ( (int)Microsoft::WRL::AgileRef::CopyTo(
              (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)((char *)this + 312),
              &GUID_997e2675_059e_4e60_8b06_1760917c8b80,
              &v11) < 0
    || !v11 )
  {
LABEL_26:
    v10 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw(*((HSTRING *)this + 6));
    v3 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x42F,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v10);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
      if ( v2 )
        ReleaseSRWLockExclusive(v2);
      return v3;
    }
    goto LABEL_22;
  }
  v13 = 0LL;
  v15 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.UI.Notifications.ToastNotificationManager",
    0x32u,
    0x31u);
  v5 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(
         v15,
         &v13);
  v3 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x426,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v5);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
    if ( v2 )
      ReleaseSRWLockExclusive(v2);
    return v3;
  }
  v12 = 0LL;
  v6 = v13;
  v7 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v13 + 56LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
  Windows::Internal::StringReference::_ConstructorHelper(
    (Windows::Internal::StringReference *)&hstringHeader,
    (const WCHAR *)c_szSoftLandingAppIdentity);
  v8 = v7(v6, hstringHeader.Reserved.Reserved1, &v12);
  v3 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x429,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v8);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
    if ( v2 )
      ReleaseSRWLockExclusive(v2);
    return v3;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, struct IUnknown *))(*(_QWORD *)v12 + 56LL))(v12, v11);
  v3 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x42B,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v9);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
    if ( v2 )
      ReleaseSRWLockExclusive(v2);
    return v3;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
LABEL_22:
  *((_BYTE *)this + 357) = 1;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return 0LL;
}
