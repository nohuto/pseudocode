/*
 * XREFs of ?_ShowNotificationCenterMessage@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803BE934
 * Callers:
 *     ?_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Notifications@35@@Z @ 0x1803BDCC8 (-_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Not.c)
 *     ?_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x1803BEEAC (-_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEA.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18004A82C (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18004E6CC (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$CreateRefCountedObj@VCSoftLandingNotification@SoftLanding@UI@Internal@Windows@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@VCSoftLandingNotification@SoftLanding@UI@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x1803B92CC (--$CreateRefCountedObj@VCSoftLandingNotification@SoftLanding@UI@Internal@Windows@@$$V@@YA-AV-$Co.c)
 *     ??$CreateRefCountedObj@VHString@Wrappers@WRL@Microsoft@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@VHString@Wrappers@WRL@Microsoft@@@@@WRL@Microsoft@@XZ @ 0x1803B9334 (--$CreateRefCountedObj@VHString@Wrappers@WRL@Microsoft@@$$V@@YA-AV-$ComPtr@V-$CRefCountedObject@.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a9054cf3e7f01739111602859f911d4a___ @ 0x1803B94C4 (Windows--Internal--ComTaskPool--QueueTask__lambda_a9054cf3e7f01739111602859f911d4a___.c)
 *     ?CopyNotification@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@CAJPEBUSOFTLANDING_NOTIFICATION@2345@PEAU62345@@Z @ 0x1803BA6BC (-CopyNotification@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@CAJPEBUSOFTLANDING_N.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_ShowNotificationCenterMessage(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this)
{
  RTL_SRWLOCK *v2; // rbx
  HSTRING v3; // rbx
  int v4; // esi
  __int64 v5; // r9
  __int64 v6; // rdx
  int v7; // eax
  int v8; // r15d
  HSTRING v9; // rdi
  HSTRING *v10; // rcx
  int v11; // eax
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rcx
  HSTRING v16; // [rsp+20h] [rbp-20h] BYREF
  HSTRING v17; // [rsp+28h] [rbp-18h] BYREF
  int v18; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  HSTRING v20; // [rsp+70h] [rbp+30h] BYREF
  RTL_SRWLOCK *v21; // [rsp+78h] [rbp+38h] BYREF

  v2 = (RTL_SRWLOCK *)((char *)this + 384);
  AcquireSRWLockExclusive((PSRWLOCK)this + 48);
  v21 = v2;
  if ( !*((_BYTE *)this + 280) || *((_BYTE *)this + 356) )
    goto LABEL_23;
  CreateRefCountedObj<Windows::Internal::UI::SoftLanding::CSoftLandingNotification,>((__int64 *)&v20);
  v3 = v20;
  if ( v20 )
  {
    v7 = Windows::Internal::UI::SoftLanding::CSoftLandingNotification::CopyNotification(
           (HSTRING *)this + 19,
           (HSTRING *)v20 + 1);
    v4 = v7;
    if ( v7 < 0 )
    {
      v5 = (unsigned int)v7;
      v6 = 1091LL;
      goto LABEL_7;
    }
    v8 = *((_DWORD *)this + 66);
    CreateRefCountedObj<Microsoft::WRL::Wrappers::HString,>((__int64 *)&v20);
    v9 = v20;
    v10 = (HSTRING *)(v20 + 2);
    v20 = (HSTRING)*((_QWORD *)this + 6);
    v11 = Microsoft::WRL::Wrappers::HString::Set(v10, &v20);
    v4 = v11;
    if ( v11 < 0 )
    {
      v12 = (unsigned int)v11;
      v13 = 1095LL;
      goto LABEL_16;
    }
    v16 = v9;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v16);
    v17 = v3;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v17);
    v18 = v8;
    v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_a9054cf3e7f01739111602859f911d4a___(v14, (__int64)&v16);
    if ( v17 )
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v17 + 16LL))(v17);
    if ( v16 )
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v16 + 16LL))(v16);
    if ( v4 < 0 )
    {
      v12 = (unsigned int)v4;
      v13 = 1115LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)v12);
      if ( v9 )
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v9 + 16LL))(v9);
      goto LABEL_18;
    }
    *((_BYTE *)this + 356) = 1;
    if ( v9 )
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v9 + 16LL))(v9);
    (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v3 + 16LL))(v3);
LABEL_23:
    v4 = 0;
    goto LABEL_24;
  }
  v4 = -2147024882;
  v5 = 2147942414LL;
  v6 = 1090LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)v5);
LABEL_18:
  if ( v3 )
    (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v3 + 16LL))(v3);
LABEL_24:
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v21);
  return (unsigned int)v4;
}
