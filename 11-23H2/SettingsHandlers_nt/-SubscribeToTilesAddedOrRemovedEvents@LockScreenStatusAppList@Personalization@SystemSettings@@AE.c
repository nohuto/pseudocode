/*
 * XREFs of ?SubscribeToTilesAddedOrRemovedEvents@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ @ 0x1801266D8
 * Callers:
 *     ?HandleNotification@LockScreenStatusAppList@Personalization@SystemSettings@@EEAAXW4LockScreenNotification@23@@Z @ 0x180124EC0 (-HandleNotification@LockScreenStatusAppList@Personalization@SystemSettings@@EEAAXW4LockScreenNot.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AsWeak@UILockScreenSettingsTileManager@lockframework@@@WRL@Microsoft@@YAJPEAUILockScreenSettingsTileManager@lockframework@@PEAVWeakRef@01@@Z @ 0x180122380 (--$AsWeak@UILockScreenSettingsTileManager@lockframework@@@WRL@Microsoft@@YAJPEAUILockScreenSetti.c)
 *     wil::MakeAgileCallbackNoThrow_Windows::Foundation::ITypedEventHandler_lockframework::LockScreenSettingsTileManager___IInspectable_____lambda_173ab0e8820f049c2e193b35bf9dc576___ @ 0x180122854 (wil--MakeAgileCallbackNoThrow_Windows--Foundation--ITypedEventHandler_lockframework_ea_180122854.c)
 *     _lambda_173ab0e8820f049c2e193b35bf9dc576_::_lambda_173ab0e8820f049c2e193b35bf9dc576_ @ 0x180122A78 (_lambda_173ab0e8820f049c2e193b35bf9dc576_--_lambda_173ab0e8820f049c2e193b35bf9dc576_.c)
 *     _lambda_f4ed575c103dd845ddad89a584309d6f_::__lambda_f4ed575c103dd845ddad89a584309d6f_ @ 0x180122F0C (_lambda_f4ed575c103dd845ddad89a584309d6f_--__lambda_f4ed575c103dd845ddad89a584309d6f_.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x180123240 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::LockScreenStatusAppList::SubscribeToTilesAddedOrRemovedEvents(
        SystemSettings::Personalization::LockScreenStatusAppList *this)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  unsigned int v4; // ebx
  __int64 *v6; // rax
  int v7; // eax
  __int64 v8; // rcx
  __int64 *v9; // rax
  __int64 *v10; // rbx
  __int64 v11; // rcx
  int v12; // eax
  unsigned int v13; // edi
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  char v18; // [rsp+50h] [rbp+20h] BYREF
  __int64 v19; // [rsp+58h] [rbp+28h] BYREF
  __int64 *v20; // [rsp+60h] [rbp+30h] BYREF

  v2 = *((_QWORD *)this + 34);
  if ( !v2 )
  {
    v3 = 739LL;
LABEL_3:
    v4 = -2147418113;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)v4);
    return v4;
  }
  v18 = 0;
  v4 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v2 + 72LL))(v2, &v18);
  if ( (v4 & 0x80000000) != 0 )
  {
    v3 = 741LL;
    goto LABEL_4;
  }
  if ( !v18 )
  {
    v3 = 742LL;
    goto LABEL_3;
  }
  v19 = 0LL;
  v20 = &v19;
  v6 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v20);
  v7 = Microsoft::WRL::AsWeak<lockframework::ILockScreenSettingsTileManager>(
         *((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 34),
         v6);
  v4 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2E9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)v7);
    v8 = v19;
    if ( v19 )
    {
      v19 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    return v4;
  }
  v9 = lambda_173ab0e8820f049c2e193b35bf9dc576_::_lambda_173ab0e8820f049c2e193b35bf9dc576_(v16, &v19, (__int64)this);
  wil::MakeAgileCallbackNoThrow_Windows::Foundation::ITypedEventHandler_lockframework::LockScreenSettingsTileManager___IInspectable_____lambda_173ab0e8820f049c2e193b35bf9dc576___(
    (__int64 *)&v20,
    (__int64)v9);
  lambda_f4ed575c103dd845ddad89a584309d6f_::__lambda_f4ed575c103dd845ddad89a584309d6f_(v16);
  v10 = v20;
  if ( !v20 )
  {
    v4 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)0x8007000ELL);
    v11 = v19;
    if ( v19 )
    {
      v19 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    return v4;
  }
  v12 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, char *))(**((_QWORD **)this + 34) + 112LL))(
          *((_QWORD *)this + 34),
          v20,
          (char *)this + 280);
  v13 = v12;
  if ( v12 >= 0 )
  {
    (*(void (__fastcall **)(__int64 *))(*v10 + 16))(v10);
    v15 = v19;
    if ( v19 )
    {
      v19 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)v12);
    (*(void (__fastcall **)(__int64 *))(*v10 + 16))(v10);
    v14 = v19;
    if ( v19 )
    {
      v19 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    return v13;
  }
}
