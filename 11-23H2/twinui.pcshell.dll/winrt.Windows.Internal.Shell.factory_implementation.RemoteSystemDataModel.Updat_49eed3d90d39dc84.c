/*
 * XREFs of ?UpdateModifiedPropertiesAndNotify@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUWindowId@UI@56@AEBURemoteSystem@RemoteSystemData@@_N@Z
 * Callers:
 *     ?RestoreRemoteSystemsDataAndNotifyOnLocal@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAA_NAEBUhstring@6@AEBV?$vector@UWindowId@UI@Windows@winrt@@V?$allocator@UWindowId@UI@Windows@winrt@@@std@@@std@@@Z
 *     ?UpdateDataForWindow@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUWindowId@UI@56@@Z
 * Callees:
 *     ??$?RURemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@URemoteSystemStateChangedEventArgs@2345@@?$event@U?$EventHandler@URemoteSystemStateChangedEventArgs@Shell@Internal@Windows@winrt@@@Foundation@Windows@winrt@@@winrt@@QEAAXAEBURemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@1@AEBURemoteSystemStateChangedEventArgs@4561@@Z
 *     ??$?RURemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@URemoteSystemTimeOutInfoChangedEventArgs@2345@@?$event@U?$EventHandler@URemoteSystemTimeOutInfoChangedEventArgs@Shell@Internal@Windows@winrt@@@Foundation@Windows@winrt@@@winrt@@QEAAXAEBURemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@1@AEBURemoteSystemTimeOutInfoChangedEventArgs@4561@@Z
 *     ??$?RURemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@URemoteSystemWindowAddedEventArgs@2345@@?$event@U?$EventHandler@URemoteSystemWindowAddedEventArgs@Shell@Internal@Windows@winrt@@@Foundation@Windows@winrt@@@winrt@@QEAAXAEBURemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@1@AEBURemoteSystemWindowAddedEventArgs@4561@@Z
 *     ??$make@URemoteSystemStateChangedEventArgs@implementation@Shell@Internal@Windows@winrt@@AEBUhstring@6@AEBW4CloudPCState@3456@@winrt@@YA?A_PAEBUhstring@0@AEBW4CloudPCState@Shell@Internal@Windows@0@@Z
 *     ??$make@URemoteSystemStateChangedEventArgs@implementation@Shell@Internal@Windows@winrt@@AEBUhstring@6@W4CloudPCState@3456@@winrt@@YA?A_PAEBUhstring@0@$$QEAW4CloudPCState@Shell@Internal@Windows@0@@Z
 *     ??$make@URemoteSystemTimeOutInfoChangedEventArgs@implementation@Shell@Internal@Windows@winrt@@AEBUhstring@6@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@winrt@@YA?A_PAEBUhstring@0@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z
 *     ??$make@URemoteSystemWindowAddedEventArgs@implementation@Shell@Internal@Windows@winrt@@AEBUhstring@6@AEBUWindowId@UI@56@@winrt@@YA?A_PAEBUhstring@0@AEBUWindowId@UI@Windows@0@@Z
 *     ??0?$shared_ptr@V?$test_merged_data@U_tip_DeactivateRemoteDesktopTipTest@@@details@tip@@@std@@QEAA@AEBV01@@Z
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Switch_Frontline@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddWindow@RemoteSystem@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUWindowId@UI@56@@Z
 *     ?begin_update@?$test_common_data@$00@details@tip@@QEAA_NXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CreateData@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAA?AURemoteSystem@3456@AEBU7RemoteSystemData@@@Z
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z
 *     ?end_update@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?ensure_data@?$tip_test@U_tip_UpdateTransitionScreenTimeOutInfoTipTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_UpdateTransitionScreenTimeOutInfoTipTest@@@details@tip@@@std@@XZ
 *     ?HasWindow@RemoteSystem@implementation@Shell@Internal@Windows@winrt@@QEAA_NAEBUWindowId@UI@56@@Z
 *     ?Lookup@?$consume_Windows_Foundation_Collections_IMap@U?$IMap@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@@Collections@Foundation@Windows@winrt@@Uhstring@5@URemoteSystem@Shell@Internal@45@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?reset@?$shared_ptr@UPeoplePaneViewInfo@@@std@@QEAAXXZ
 *     ?start@?$test_common_data@$00@details@tip@@QEAA?AU_GUID@@XZ
 *     ?State@?$consume_Windows_Internal_Shell_IRemoteSystemStateChangedEventArgs@UIRemoteSystemStateChangedEventArgs@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=10
void __fastcall winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::UpdateModifiedPropertiesAndNotify(
        RTL_SRWLOCK *this,
        const struct winrt::Windows::UI::WindowId *a2,
        winrt::impl **a3,
        char a4)
{
  char v7; // r15
  winrt::impl *v8; // r13
  unsigned int v9; // r14d
  signed int v10; // eax
  __int64 v11; // rcx
  int *v12; // r9
  char v13; // r14
  std::_Ref_count_base *v14; // rbx
  RTL_SRWLOCK *v15; // rcx
  signed int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // r8
  int *v19; // r9
  __int64 v20; // rdx
  __int64 v21; // r8
  int *v22; // r9
  unsigned __int16 v23; // r13
  RTL_SRWLOCK *v24; // rbx
  __int64 v25; // rdx
  __int64 v26; // r8
  int *v27; // r9
  signed int v28; // eax
  signed int v29; // eax
  int v30; // eax
  _QWORD *v31; // rax
  __int16 v32; // di
  _QWORD *v33; // rax
  __int64 v34; // rbx
  __int64 v35; // rax
  bool v36; // [rsp+38h] [rbp-39h]
  unsigned __int16 v37; // [rsp+3Ah] [rbp-37h]
  char v38; // [rsp+3Ch] [rbp-35h] BYREF
  char v39; // [rsp+3Dh] [rbp-34h]
  std::_Ref_count_base *v40[2]; // [rsp+40h] [rbp-31h] BYREF
  winrt::impl *v41; // [rsp+50h] [rbp-21h] BYREF
  unsigned int v42; // [rsp+58h] [rbp-19h] BYREF
  __int128 v43; // [rsp+60h] [rbp-11h] BYREF
  winrt::impl *v44; // [rsp+70h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]
  LPVOID ppv; // [rsp+D8h] [rbp+67h] BYREF
  const struct RemoteSystemData::RemoteSystem *v47; // [rsp+E8h] [rbp+77h] BYREF
  char v48; // [rsp+F0h] [rbp+7Fh]

  v48 = a4;
  v47 = (const struct RemoteSystemData::RemoteSystem *)a3;
  v36 = 0;
  LOBYTE(ppv) = 0;
  v39 = 0;
  v7 = 0;
  v8 = winrt::impl::duplicate_hstring(*a3, a2);
  v41 = v8;
  v9 = *((_DWORD *)a3 + 2);
  v42 = v9;
  v37 = *((_WORD *)a3 + 12);
  AcquireSRWLockExclusive(this + 16);
  *(_QWORD *)&v43 = this + 16;
  v38 = 0;
  v10 = (*(__int64 (__fastcall **)(PVOID, winrt::impl *, char *))(*(_QWORD *)this[18].Ptr + 64LL))(
          this[18].Ptr,
          v8,
          &v38);
  if ( v10 < 0 )
  {
    winrt::throw_hresult(v10);
  }
  if ( v38 )
  {
    v44 = v8;
    winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::Windows::Internal::Shell::RemoteSystem>,winrt::hstring,winrt::Windows::Internal::Shell::RemoteSystem>::Lookup(
      &this[18].Ptr,
      v40,
      &v44);
    v24 = (RTL_SRWLOCK *)((char *)v40[0] - 16);
    if ( !v40[0] )
    {
      v24 = 0LL;
    }
    if ( !winrt::Windows::Internal::Shell::implementation::RemoteSystem::HasWindow(
            (winrt::Windows::Internal::Shell::implementation::RemoteSystem *)v24,
            a2) )
    {
      winrt::Windows::Internal::Shell::implementation::RemoteSystem::AddWindow(v24, a2);
      LOBYTE(ppv) = 1;
    }
    if ( v9 != 100
      && v9 != (unsigned int)winrt::impl::consume_Windows_Internal_Shell_IRemoteSystemStateChangedEventArgs<winrt::Windows::Internal::Shell::IRemoteSystemStateChangedEventArgs>::State((__int64 *)v40) )
    {
      v28 = (*(__int64 (__fastcall **)(std::_Ref_count_base *, _QWORD))(*(_QWORD *)v40[0] + 64LL))(v40[0], v9);
      if ( v28 < 0 )
      {
        winrt::throw_hresult(v28);
      }
      v36 = 1;
    }
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Switch_Frontline>::__private_IsEnabled(
            `wil::Feature<__WilFeatureTraits_Feature_W365Switch_Frontline>::GetImpl'::`2'::impl,
            v25,
            v26,
            v27)
      || HIDWORD(this[5].Ptr) )
    {
      v23 = v37;
    }
    else
    {
      v23 = v37;
      if ( v37 != 0xFFFF )
      {
        v29 = (*(__int64 (__fastcall **)(std::_Ref_count_base *, __int64))(*(_QWORD *)v40[0] + 80LL))(
                v40[0],
                600000000LL * v37);
        if ( v29 < 0 )
        {
          winrt::throw_hresult(v29);
        }
        v7 = 1;
      }
    }
    if ( v40[0] )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)v40);
    }
    v13 = (char)ppv;
  }
  else
  {
    v36 = v9 != 100;
    v13 = 1;
    winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::CreateData(
      v11,
      v40,
      (__int64)v47,
      v12);
    v14 = v40[0];
    if ( v40[0] )
    {
      v15 = (RTL_SRWLOCK *)((char *)v40[0] - 16);
    }
    else
    {
      v15 = 0LL;
    }
    winrt::Windows::Internal::Shell::implementation::RemoteSystem::AddWindow(v15, a2);
    LOBYTE(ppv) = 0;
    v16 = (*(__int64 (__fastcall **)(PVOID, winrt::impl *, std::_Ref_count_base *, LPVOID *))(*(_QWORD *)this[18].Ptr
                                                                                            + 80LL))(
            this[18].Ptr,
            v8,
            v14,
            &ppv);
    if ( v16 < 0 )
    {
      winrt::throw_hresult(v16);
    }
    v39 = 1;
    v23 = v37;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Switch_Frontline>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_W365Switch_Frontline>::GetImpl'::`2'::impl,
           v17,
           v18,
           v19)
      && !HIDWORD(this[5].Ptr)
      && v37 != 0xFFFF )
    {
      v7 = 1;
    }
    if ( v14 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)v40);
    }
  }
  if ( this != (RTL_SRWLOCK *)-128LL )
  {
    ReleaseSRWLockExclusive(this + 16);
  }
  if ( v48 )
  {
    if ( v39 )
    {
      LODWORD(ppv) = 99;
      winrt::make<winrt::Windows::Internal::Shell::implementation::RemoteSystemStateChangedEventArgs,winrt::hstring const &,enum winrt::Windows::Internal::Shell::CloudPCState>(
        v40,
        &v41,
        &ppv);
      winrt::event<winrt::Windows::Foundation::EventHandler<winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs>>::operator()<winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel,winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs>(
        this + 20,
        (__int64)this,
        v40);
      if ( v40[0] )
      {
        winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)v40);
      }
    }
  }
  if ( v13 )
  {
    ppv = 0LL;
    if ( CoCreateInstance(&CLSID_TaskbarList, 0LL, 1u, &GUID_ea1afb91_9e28_4b86_90e9_9e9f8a5eefaf, &ppv) >= 0
      && (*(int (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 24LL))(ppv) >= 0 )
    {
      v30 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 96LL))(ppv, *(_QWORD *)a2);
      if ( v30 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          560LL,
          (__int64)"pcshell\\twinui\\cloudpc\\lib\\remotesystemdatamodel.cpp",
          (const char *)(unsigned int)v30);
      }
    }
    winrt::make<winrt::Windows::Internal::Shell::implementation::RemoteSystemWindowAddedEventArgs,winrt::hstring const &,winrt::Windows::UI::WindowId const &>(
      v40,
      &v41,
      a2);
    winrt::event<winrt::Windows::Foundation::EventHandler<winrt::Windows::Internal::Shell::RemoteSystemWindowAddedEventArgs>>::operator()<winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel,winrt::Windows::Internal::Shell::RemoteSystemWindowAddedEventArgs>(
      this + 23,
      (__int64)this,
      v40);
    if ( v40[0] )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)v40);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
  }
  if ( v36 )
  {
    winrt::make<winrt::Windows::Internal::Shell::implementation::RemoteSystemStateChangedEventArgs,winrt::hstring const &,enum winrt::Windows::Internal::Shell::CloudPCState const &>(
      &ppv,
      &v41,
      &v42);
    winrt::event<winrt::Windows::Foundation::EventHandler<winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs>>::operator()<winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel,winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs>(
      this + 20,
      (__int64)this,
      &ppv);
    if ( ppv )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&ppv);
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Switch_Frontline>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_W365Switch_Frontline>::GetImpl'::`2'::impl,
         v20,
         v21,
         v22)
    && !HIDWORD(this[5].Ptr)
    && v7 )
  {
    *(_OWORD *)v40 = 0LL;
    v31 = tip::tip_test<_tip_UpdateTransitionScreenTimeOutInfoTipTest>::ensure_data(v40);
    tip::details::test_common_data<1>::start(*v31 + 8LL, &v43);
    v32 = *((_WORD *)v47 + 12);
    v33 = tip::tip_test<_tip_UpdateTransitionScreenTimeOutInfoTipTest>::ensure_data(v40);
    std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
      &v43,
      v33);
    v34 = v43;
    tip::details::test_common_data<1>::begin_update(v43 + 8);
    v35 = v34 + 184;
    if ( !v34 )
    {
      v35 = 8LL;
    }
    *(_WORD *)v35 = v32;
    if ( v34 )
    {
      tip::details::test_common_data<1>::end_update(v34 + 8);
      std::shared_ptr<PeoplePaneViewInfo>::reset(&v43);
    }
    if ( *((_QWORD *)&v43 + 1) )
    {
      std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v43 + 1));
    }
    ppv = (LPVOID)(600000000LL * v23);
    winrt::make<winrt::Windows::Internal::Shell::implementation::RemoteSystemTimeOutInfoChangedEventArgs,winrt::hstring const &,std::chrono::duration<__int64,std::ratio<1,10000000>> const &>(
      &v47,
      &v41,
      &ppv);
    winrt::event<winrt::Windows::Foundation::EventHandler<winrt::Windows::Internal::Shell::RemoteSystemTimeOutInfoChangedEventArgs>>::operator()<winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel,winrt::Windows::Internal::Shell::RemoteSystemTimeOutInfoChangedEventArgs>(
      this + 29,
      (__int64)this,
      &v47);
    winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v47);
    if ( v40[1] )
    {
      std::_Ref_count_base::_Decref(v40[1]);
    }
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v41);
}
