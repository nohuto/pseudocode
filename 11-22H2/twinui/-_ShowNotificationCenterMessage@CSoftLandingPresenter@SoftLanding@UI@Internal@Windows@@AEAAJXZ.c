/*
 * XREFs of ?_ShowNotificationCenterMessage@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803BB834
 * Callers:
 *     ?_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Notifications@35@@Z @ 0x1803BAB00 (-_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Not.c)
 *     ?_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x1803BBF0C (-_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEA.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800343B4 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x18007BA60 (--1-$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$CreateRefCountedObj@VCSoftLandingNotification@SoftLanding@UI@Internal@Windows@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@VCSoftLandingNotification@SoftLanding@UI@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x1803B5DAC (--$CreateRefCountedObj@VCSoftLandingNotification@SoftLanding@UI@Internal@Windows@@$$V@@YA-AV-$Co.c)
 *     ??$CreateRefCountedObj@VHString@Wrappers@WRL@Microsoft@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@VHString@Wrappers@WRL@Microsoft@@@@@WRL@Microsoft@@XZ @ 0x1803B5E14 (--$CreateRefCountedObj@VHString@Wrappers@WRL@Microsoft@@$$V@@YA-AV-$ComPtr@V-$CRefCountedObject@.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a9054cf3e7f01739111602859f911d4a___ @ 0x1803B5FB0 (Windows--Internal--ComTaskPool--QueueTask__lambda_a9054cf3e7f01739111602859f911d4a___.c)
 *     ?CopyNotification@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@CAJPEBUSOFTLANDING_NOTIFICATION@2345@PEAU62345@@Z @ 0x1803B72E4 (-CopyNotification@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@CAJPEBUSOFTLANDING_N.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_ShowNotificationCenterMessage(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this)
{
  RTL_SRWLOCK *v2; // rsi
  __int64 v3; // rbx
  int v5; // eax
  unsigned int v6; // edi
  int v7; // r12d
  __int64 v8; // rdi
  int v9; // eax
  unsigned int v10; // r15d
  __int64 v11; // rcx
  __int64 v12; // [rsp+20h] [rbp-20h] BYREF
  __int64 v13; // [rsp+28h] [rbp-18h] BYREF
  int v14; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  __int64 v16; // [rsp+80h] [rbp+40h] BYREF
  __int64 v17; // [rsp+88h] [rbp+48h] BYREF
  HSTRING v18; // [rsp+90h] [rbp+50h] BYREF

  v2 = (RTL_SRWLOCK *)((char *)this + 384);
  AcquireSRWLockExclusive((PSRWLOCK)this + 48);
  if ( *((_BYTE *)this + 280) && !*((_BYTE *)this + 356) )
  {
    CreateRefCountedObj<Windows::Internal::UI::SoftLanding::CSoftLandingNotification,>(&v16);
    v3 = v16;
    if ( !v16 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x442,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)0x8007000ELL);
      Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>(&v16);
      if ( v2 )
        ReleaseSRWLockExclusive(v2);
      return 2147942414LL;
    }
    v5 = Windows::Internal::UI::SoftLanding::CSoftLandingNotification::CopyNotification(
           (HSTRING *)this + 19,
           (HSTRING *)(v16 + 8));
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x443,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v5);
      Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>(&v16);
      if ( v2 )
        ReleaseSRWLockExclusive(v2);
      return v6;
    }
    v7 = *((_DWORD *)this + 66);
    CreateRefCountedObj<Microsoft::WRL::Wrappers::HString,>(&v17);
    v8 = v17;
    v18 = (HSTRING)*((_QWORD *)this + 6);
    v9 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)(v17 + 8), &v18);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x447,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v9);
      Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>(&v17);
      Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>(&v16);
      if ( v2 )
        ReleaseSRWLockExclusive(v2);
      return v10;
    }
    v12 = v8;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v12);
    v13 = v3;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v13);
    v14 = v7;
    v10 = Windows::Internal::ComTaskPool::QueueTask__lambda_a9054cf3e7f01739111602859f911d4a___(v11, (__int64)&v12);
    if ( v13 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    if ( v12 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    if ( (v10 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x45B,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)v10);
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      if ( v3 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
      if ( v2 )
        ReleaseSRWLockExclusive(v2);
      return v10;
    }
    *((_BYTE *)this + 356) = 1;
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return 0LL;
}
