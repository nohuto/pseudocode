/*
 * XREFs of ?SubscribeToTilesAddedOrRemovedEvents@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ @ 0x18017B2F8
 * Callers:
 *     ?HandleNotification@LockScreenStatusAppList@Personalization@SystemSettings@@EEAAXW4LockScreenNotification@23@@Z @ 0x180179C90 (-HandleNotification@LockScreenStatusAppList@Personalization@SystemSettings@@EEAAXW4LockScreenNot.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18006115C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f538123c65f2852fce8cc86dd9a5d72d_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f538123c65f2852fce8cc86dd9a5d72d_____ @ 0x1800A42D4 (Microsoft--WRL--Details--MakeAllocator_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f538.c)
 *     _lambda_f4ed575c103dd845ddad89a584309d6f_::__lambda_f4ed575c103dd845ddad89a584309d6f_ @ 0x1800B5650 (_lambda_f4ed575c103dd845ddad89a584309d6f_--__lambda_f4ed575c103dd845ddad89a584309d6f_.c)
 *     ??$AsWeak@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@YAJPEAUISettingItem@DataModel@SystemSettings@@PEAVWeakRef@01@@Z @ 0x1801777A0 (--$AsWeak@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@YAJPEAUISettingItem@DataModel@.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_lockframework::LockScreenSettingsTileManager___lockframework::ILockScreenSettingsTileManager____IInspectable___::_)(lockframework::ILockScreenSettingsTileManager___IInspectable__)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_lockframework::LockScreenSettingsTileManager___IInspectable____Microsoft::WRL::FtmBase___lambda_3aac2f5fc62597edf9a912a2db82afb6___1_lockframework::ILockScreenSettingsTileManager___IInspectable___::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_lockframework::LockScreenSettingsTileManager___IInspectable____Microsoft::WRL::FtmBase___lambda_3aac2f5fc62597edf9a912a2db82afb6___1_lockframework::ILockScreenSettingsTileManager___IInspectable___ @ 0x180177CCC (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IType_ea_180177CCC.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x180178288 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  __int64 *v9; // rbx
  __int64 *v10; // rax
  __int64 v11; // rcx
  int v12; // eax
  unsigned int v13; // edi
  __int64 v14; // rcx
  __int64 v15; // rcx
  _QWORD v16[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  char v18; // [rsp+50h] [rbp+20h] BYREF
  __int64 v19; // [rsp+58h] [rbp+28h] BYREF
  __int64 *v20; // [rsp+60h] [rbp+30h] BYREF

  v2 = *((_QWORD *)this + 34);
  if ( !v2 )
  {
    v3 = 735LL;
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
    v3 = 737LL;
    goto LABEL_4;
  }
  if ( !v18 )
  {
    v3 = 738LL;
    goto LABEL_3;
  }
  v19 = 0LL;
  v20 = &v19;
  v6 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v20);
  v7 = Microsoft::WRL::AsWeak<SystemSettings::DataModel::ISettingItem>(
         *((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 34),
         v6);
  v4 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2E5,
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
  v16[0] = v19;
  if ( v19 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 8LL))(v19);
  v16[1] = this;
  v9 = 0LL;
  v10 = (__int64 *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v20 = v10;
  if ( v10 )
  {
    v9 = (__int64 *)Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_lockframework::LockScreenSettingsTileManager___lockframework::ILockScreenSettingsTileManager____IInspectable___::___lockframework::ILockScreenSettingsTileManager___IInspectable____::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_lockframework::LockScreenSettingsTileManager___IInspectable____Microsoft::WRL::FtmBase___lambda_3aac2f5fc62597edf9a912a2db82afb6___1_lockframework::ILockScreenSettingsTileManager___IInspectable___::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_lockframework::LockScreenSettingsTileManager___IInspectable____Microsoft::WRL::FtmBase___lambda_3aac2f5fc62597edf9a912a2db82afb6___1_lockframework::ILockScreenSettingsTileManager___IInspectable___(
                      (__int64)v10,
                      v16);
    v20 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f538123c65f2852fce8cc86dd9a5d72d_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f538123c65f2852fce8cc86dd9a5d72d_____((void **)&v20);
  v20 = v9;
  lambda_f4ed575c103dd845ddad89a584309d6f_::__lambda_f4ed575c103dd845ddad89a584309d6f_(v16);
  if ( !v9 )
  {
    v4 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F0,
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
          v9,
          (char *)this + 280);
  v13 = v12;
  if ( v12 >= 0 )
  {
    (*(void (__fastcall **)(__int64 *))(*v9 + 16))(v9);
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
      (void *)0x2F2,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)v12);
    (*(void (__fastcall **)(__int64 *))(*v9 + 16))(v9);
    v14 = v19;
    if ( v19 )
    {
      v19 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    return v13;
  }
}
