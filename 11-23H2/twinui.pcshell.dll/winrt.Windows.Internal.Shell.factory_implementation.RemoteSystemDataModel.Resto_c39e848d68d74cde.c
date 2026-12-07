/*
 * XREFs of ?RestoreRemoteSystemsDataAndNotifyOnRemote@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUhstring@6@AEBV?$unordered_set@IU?$hash@I@std@@U?$equal_to@I@2@V?$allocator@I@2@@std@@@Z
 * Callers:
 *     ?RecoverRemoteSessionsData@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAA_NXZ
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Emplace_reallocate@AEBI@?$vector@IV?$allocator@I@std@@@std@@QEAAPEAIQEAIAEBI@Z
 *     ??$assign@Uhstring@winrt@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBUhstring@winrt@@@Z
 *     ??0?$shared_ptr@V?$test_merged_data@U_tip_DeactivateRemoteDesktopTipTest@@@details@tip@@@std@@QEAA@AEBV01@@Z
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ??B?$tip_test@U_tip_TouchGestureTest@@@tip@@QEBA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?begin_update@?$test_common_data@$00@details@tip@@QEAA_NXZ
 *     ?DeleteProcessId@RemoteSessionPersistenceHelper@implementation@Shell@Internal@Windows@winrt@@QEAAXIAEBUhstring@6@@Z
 *     ?end_update@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?ensure_data@?$tip_test@U_tip_RecoverRemoteSessionTipTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_RecoverRemoteSessionTipTest@@@details@tip@@@std@@XZ
 *     ?open@?$tip_test@U_tip_RecoverRemoteSessionTipTest@@@tip@@QEAA_NW4TestRetrievalOptions@@@Z
 *     ?RegisterRemoteDesktopProcess@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAAXIAEBUUri@Foundation@56@_N@Z
 *     ?reset@?$shared_ptr@UPeoplePaneViewInfo@@@std@@QEAAXXZ
 *     ?TryGetHostServicesForAppProcess@RemoteSystemServiceBroker@implementation@Shell@Internal@Windows@winrt@@SA?AUIRemoteSystemServicesExtension@RemoteSystems@3456@AEBI@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=4
void __fastcall winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::RestoreRemoteSystemsDataAndNotifyOnRemote(
        winrt::Windows::Internal::Shell::implementation::RemoteSessionPersistenceHelper **this,
        const struct winrt::hstring *a2,
        __int64 a3)
{
  winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel *v4; // r12
  unsigned int *v5; // rsi
  unsigned int *v6; // rdi
  unsigned int *v7; // rbx
  unsigned int *v8; // r14
  unsigned int *v9; // r15
  _QWORD *HostServicesForAppProcess; // rax
  bool v11; // r12
  bool v12; // al
  unsigned int *v13; // r15
  _QWORD *v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rax
  _QWORD *v17; // rax
  __int64 v18; // rbx
  __int64 v19; // rcx
  _QWORD *v20; // rax
  __int64 v21; // rbx
  __int64 v22; // rax
  __int64 v23; // rdi
  unsigned int *i; // rbx
  _QWORD *v25; // rax
  __int64 v26; // rbx
  __int64 v27; // rax
  std::_Ref_count_base *v28[2]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v29; // [rsp+30h] [rbp-30h] BYREF
  std::_Ref_count_base *v30; // [rsp+38h] [rbp-28h]
  __int128 v31; // [rsp+40h] [rbp-20h] BYREF
  unsigned int *v32; // [rsp+50h] [rbp-10h]
  __int64 v34; // [rsp+B0h] [rbp+50h] BYREF
  __int64 v35; // [rsp+B8h] [rbp+58h] BYREF

  v4 = (winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel *)this;
  v31 = 0LL;
  v5 = 0LL;
  v32 = 0LL;
  v6 = *(unsigned int **)(a3 + 8);
  v7 = *(unsigned int **)v6;
  v8 = 0LL;
  while ( v7 != v6 )
  {
    v9 = v7 + 4;
    v35 = 0LL;
    HostServicesForAppProcess = winrt::Windows::Internal::Shell::implementation::RemoteSystemServiceBroker::TryGetHostServicesForAppProcess(
                                  &v34,
                                  v7 + 4);
    v11 = winrt::Windows::Foundation::operator==(
            (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))HostServicesForAppProcess,
            &v35) == 0;
    if ( v34 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v34);
    }
    if ( v11 )
    {
      if ( v8 == v5 )
      {
        std::vector<unsigned int>::_Emplace_reallocate<unsigned int const &>((const void **)&v31, v8, v7 + 4);
        v5 = v32;
        v8 = (unsigned int *)*((_QWORD *)&v31 + 1);
      }
      else
      {
        *v8++ = *v9;
        *((_QWORD *)&v31 + 1) = v8;
      }
      v4 = (winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel *)this;
    }
    else
    {
      v4 = (winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel *)this;
      winrt::Windows::Internal::Shell::implementation::RemoteSessionPersistenceHelper::DeleteProcessId(this[4], *v9, a2);
    }
    v7 = *(unsigned int **)v7;
  }
  *(_OWORD *)v28 = 0LL;
  tip::tip_test<_tip_RecoverRemoteSessionTipTest>::open(v28);
  v12 = tip::tip_test<_tip_TouchGestureTest>::operator bool((__int64 *)v28);
  v13 = (unsigned int *)v31;
  if ( v12 )
  {
    v14 = tip::tip_test<_tip_RecoverRemoteSessionTipTest>::ensure_data(v28);
    std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
      &v29,
      v14);
    v15 = v29;
    tip::details::test_common_data<1>::begin_update(v29 + 8);
    v16 = v15 + 280;
    if ( !v15 )
    {
      v16 = 104LL;
    }
    *(_BYTE *)v16 = 0;
    if ( v15 )
    {
      tip::details::test_common_data<1>::end_update(v15 + 8);
      std::shared_ptr<PeoplePaneViewInfo>::reset(&v29);
    }
    if ( v30 )
    {
      std::_Ref_count_base::_Decref(v30);
    }
    v17 = tip::tip_test<_tip_RecoverRemoteSessionTipTest>::ensure_data(v28);
    std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
      &v29,
      v17);
    v18 = v29;
    tip::details::test_common_data<1>::begin_update(v29 + 8);
    v19 = v18 + 184;
    if ( !v18 )
    {
      v19 = 8LL;
    }
    std::wstring::assign<winrt::hstring,0>(v19, (__int64 *)a2);
    if ( v18 )
    {
      tip::details::test_common_data<1>::end_update(v18 + 8);
      std::shared_ptr<PeoplePaneViewInfo>::reset(&v29);
    }
    if ( v30 )
    {
      std::_Ref_count_base::_Decref(v30);
    }
    v20 = tip::tip_test<_tip_RecoverRemoteSessionTipTest>::ensure_data(v28);
    std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
      &v29,
      v20);
    v21 = v29;
    tip::details::test_common_data<1>::begin_update(v29 + 8);
    v22 = v21 + 264;
    if ( !v21 )
    {
      v22 = 88LL;
    }
    *(_QWORD *)v22 = v8 - v13;
    if ( v21 )
    {
      tip::details::test_common_data<1>::end_update(v21 + 8);
      std::shared_ptr<PeoplePaneViewInfo>::reset(&v29);
    }
    if ( v30 )
    {
      std::_Ref_count_base::_Decref(v30);
    }
    v4 = (winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel *)this;
  }
  if ( v28[1] )
  {
    std::_Ref_count_base::_Decref(v28[1]);
  }
  v23 = 0LL;
  for ( i = v13; i != v8; ++i )
  {
    v34 = 0LL;
    winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::RegisterRemoteDesktopProcess(
      v4,
      (struct winrt::impl::hstring_header *)*i,
      (const struct winrt::Windows::Foundation::Uri *)&v34,
      1);
    if ( v34 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v34);
    }
    ++v23;
  }
  *(_OWORD *)v28 = 0LL;
  tip::tip_test<_tip_RecoverRemoteSessionTipTest>::open(v28);
  if ( tip::tip_test<_tip_TouchGestureTest>::operator bool((__int64 *)v28) )
  {
    v25 = tip::tip_test<_tip_RecoverRemoteSessionTipTest>::ensure_data(v28);
    std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
      &v29,
      v25);
    v26 = v29;
    tip::details::test_common_data<1>::begin_update(v29 + 8);
    v27 = v26 + 272;
    if ( !v26 )
    {
      v27 = 96LL;
    }
    *(_QWORD *)v27 = v23;
    if ( v26 )
    {
      tip::details::test_common_data<1>::end_update(v26 + 8);
      std::shared_ptr<PeoplePaneViewInfo>::reset(&v29);
    }
    if ( v30 )
    {
      std::_Ref_count_base::_Decref(v30);
    }
  }
  if ( v28[1] )
  {
    std::_Ref_count_base::_Decref(v28[1]);
  }
  if ( v13 )
  {
    std::_Deallocate<16,0>(v13, ((char *)v5 - (char *)v13) & 0xFFFFFFFFFFFFFFFCuLL);
  }
}
