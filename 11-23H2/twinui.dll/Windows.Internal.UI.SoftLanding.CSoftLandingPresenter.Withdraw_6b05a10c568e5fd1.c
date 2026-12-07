/*
 * XREFs of ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ
 * Callers:
 *     ?_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Notifications@35@@Z
 *     ?_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z
 *     ?s_SoftLandingEnabledChanged@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@CAXPEAX@Z
 *     ?WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z
 *     _lambda_0a33dfeb404f38771072bb9753640dab_::operator()
 * Callees:
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z
 *     ?CopyTo@AgileRef@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAUIUnknown@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@SAJPEAUHSTRING__@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
      1056LL,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)0x8007139FLL);
    if ( v2 )
    {
      ReleaseSRWLockExclusive(v2);
    }
    return v3;
  }
  v11 = 0LL;
  if ( !*((_QWORD *)this + 39) )
  {
    goto LABEL_26;
  }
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
        1071LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v10);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
      if ( v2 )
      {
        ReleaseSRWLockExclusive(v2);
      }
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
      1062LL,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v5);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
    if ( v2 )
    {
      ReleaseSRWLockExclusive(v2);
    }
    return v3;
  }
  v12 = 0LL;
  v6 = v13;
  v7 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v13 + 56LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
  Windows::Internal::StringReference::_ConstructorHelper(
    (Windows::Internal::StringReference *)&hstringHeader,
    c_szSoftLandingAppIdentity);
  v8 = v7(v6, hstringHeader.Reserved.Reserved1, &v12);
  v3 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1065LL,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v8);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
    if ( v2 )
    {
      ReleaseSRWLockExclusive(v2);
    }
    return v3;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, struct IUnknown *))(*(_QWORD *)v12 + 56LL))(v12, v11);
  v3 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1067LL,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v9);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
    if ( v2 )
    {
      ReleaseSRWLockExclusive(v2);
    }
    return v3;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
LABEL_22:
  *((_BYTE *)this + 357) = 1;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
  if ( v2 )
  {
    ReleaseSRWLockExclusive(v2);
  }
  return 0LL;
}
