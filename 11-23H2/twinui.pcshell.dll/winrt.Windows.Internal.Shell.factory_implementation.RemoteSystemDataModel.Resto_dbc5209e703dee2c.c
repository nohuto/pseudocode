/*
 * XREFs of ?RestoreRemoteSystemsDataAndNotifyOnLocal@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAA_NAEBUhstring@6@AEBV?$vector@UWindowId@UI@Windows@winrt@@V?$allocator@UWindowId@UI@Windows@winrt@@@std@@@std@@@Z
 * Callers:
 *     ?RecoverRemoteSessionsData@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAA_NXZ
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@URemoteSystem@RemoteSystemData@@@std@@@std@@YAXPEAURemoteSystem@RemoteSystemData@@QEAU12@AEAV?$allocator@URemoteSystem@RemoteSystemData@@@0@@Z
 *     ??$_Emplace_reallocate@AEAURemoteSystem@RemoteSystemData@@@?$vector@URemoteSystem@RemoteSystemData@@V?$allocator@URemoteSystem@RemoteSystemData@@@std@@@std@@QEAAPEAURemoteSystem@RemoteSystemData@@QEAU23@AEAU23@@Z
 *     ??$_Emplace_reallocate@AEB_K@?$vector@_KV?$allocator@_K@std@@@std@@QEAAPEA_KQEA_KAEB_K@Z
 *     ??$assign@Uhstring@winrt@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBUhstring@winrt@@@Z
 *     ??$construct@URemoteSystem@RemoteSystemData@@AEAU12@@?$_Default_allocator_traits@V?$allocator@URemoteSystem@RemoteSystemData@@@std@@@std@@SAXAEAV?$allocator@URemoteSystem@RemoteSystemData@@@1@QEAURemoteSystem@RemoteSystemData@@AEAU34@@Z
 *     ??$open_and_watch_errors@V?$tip_test@U_tip_RecoverRemoteSessionTipTest@@@tip@@@tip@@YA?A_PXZ
 *     ??0?$shared_ptr@V?$test_merged_data@U_tip_DeactivateRemoteDesktopTipTest@@@details@tip@@@std@@QEAA@AEBV01@@Z
 *     ??1?$test_watcher@U_tip_DiscoverabilityManagerTipTest@@@tip@@QEAA@XZ
 *     ??1?$vector@_KV?$allocator@_K@std@@@std@@QEAA@XZ
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ??B?$test_watcher@U_tip_RemoteSessionOnStateChangedTipTest@@@tip@@QEBA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Xrange@?$vector@UWindowId@UI@Windows@winrt@@V?$allocator@UWindowId@UI@Windows@winrt@@@std@@@std@@CAXXZ
 *     ?begin_update@?$test_common_data@$00@details@tip@@QEAA_NXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?DeleteWindow@RemoteSessionPersistenceHelper@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUWindowId@UI@56@AEBUhstring@6@@Z
 *     ?end_update@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?GetDataFromFileMappings@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAA?AURemoteSystem@RemoteSystemData@@AEBUWindowId@UI@56@@Z
 *     ?Insert@?$consume_Windows_Foundation_Collections_IMap@U?$IMap@_KUhstring@winrt@@@Collections@Foundation@Windows@winrt@@_KUhstring@5@@impl@winrt@@QEBA@AEB_KAEBUhstring@param@3@@Z
 *     ?reset@?$shared_ptr@UPeoplePaneViewInfo@@@std@@QEAAXXZ
 *     ?TryGetProviderServicesForAppWindow@RemoteSystemServiceBroker@implementation@Shell@Internal@Windows@winrt@@SA?AUIRemoteSystemServicesExtension@RemoteSystems@3456@AEBUWindowId@UI@56@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     ?UpdateModifiedPropertiesAndNotify@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUWindowId@UI@56@AEBURemoteSystem@RemoteSystemData@@_N@Z
 *     _lambda_dd20a21c1036dd3f8b0b2bbf83f8cf17_::operator()
 */

// Hidden C++ exception states: #wind=6
char __fastcall winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::RestoreRemoteSystemsDataAndNotifyOnLocal(
        __int64 a1,
        const struct winrt::hstring *a2,
        __int64 *a3)
{
  char v4; // r13
  __int128 v5; // rdi
  unsigned int v6; // r12d
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned __int64 v9; // rdx
  __int64 v10; // rbx
  _QWORD *ProviderServicesForAppWindow; // rax
  bool v12; // r14
  bool v13; // al
  __int64 *v14; // r14
  __int64 v15; // rbx
  __int64 v16; // rcx
  __int64 *v17; // r12
  __int64 v18; // rbx
  __int64 v19; // rax
  std::_Ref_count_base *v20; // rcx
  __int64 v21; // r9
  __int64 v22; // rbx
  __int64 v23; // rcx
  __int64 v24; // rbx
  __int64 v25; // rax
  __int64 v26; // r12
  RTL_SRWLOCK *v27; // r15
  __int64 v28; // rbx
  __int64 v29; // rcx
  __int64 v30; // rbx
  __int64 v31; // rax
  void *v32; // rbx
  __int64 v34; // [rsp+20h] [rbp-B9h] BYREF
  std::_Ref_count_base *v35; // [rsp+28h] [rbp-B1h]
  __int128 v36; // [rsp+30h] [rbp-A9h] BYREF
  __int64 v37; // [rsp+40h] [rbp-99h]
  __int128 v38; // [rsp+48h] [rbp-91h] BYREF
  __int64 v39; // [rsp+58h] [rbp-81h]
  __int64 v40; // [rsp+60h] [rbp-79h] BYREF
  winrt::impl *v41[5]; // [rsp+68h] [rbp-71h] BYREF
  _BYTE v42[48]; // [rsp+90h] [rbp-49h] BYREF
  _QWORD v43[2]; // [rsp+C0h] [rbp-19h] BYREF
  __int64 v44[12]; // [rsp+D0h] [rbp-9h] BYREF
  char v47; // [rsp+150h] [rbp+77h]
  __int64 v48; // [rsp+158h] [rbp+7Fh] BYREF

  tip::open_and_watch_errors<tip::tip_test<_tip_RecoverRemoteSessionTipTest>>((struct wil::details::IFailureCallback *)v42);
  v4 = 0;
  v47 = 0;
  v38 = 0LL;
  v5 = 0LL;
  v39 = 0LL;
  v6 = 0;
  v7 = a3[1];
  v8 = *a3;
  if ( (v7 - *a3) >> 3 )
  {
    v9 = 0LL;
    while ( (v7 - v8) >> 3 > v9 )
    {
      v10 = *(_QWORD *)(v8 + 8 * v9);
      v48 = v10;
      v34 = 0LL;
      ProviderServicesForAppWindow = winrt::Windows::Internal::Shell::implementation::RemoteSystemServiceBroker::TryGetProviderServicesForAppWindow(
                                       &v40,
                                       &v48);
      v12 = winrt::Windows::Foundation::operator==(
              (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))ProviderServicesForAppWindow,
              &v34) == 0;
      if ( v40 )
      {
        winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v40);
      }
      if ( v12 )
      {
        v4 = 1;
        v47 = 1;
        if ( *((_QWORD *)&v5 + 1) == (_QWORD)v5 )
        {
          std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>(
            (const void **)&v38,
            *((_BYTE **)&v5 + 1),
            &v48);
          *(_QWORD *)&v5 = v39;
          *((_QWORD *)&v5 + 1) = *((_QWORD *)&v38 + 1);
        }
        else
        {
          **((_QWORD **)&v5 + 1) = v10;
          *((_QWORD *)&v5 + 1) += 8LL;
          *((_QWORD *)&v38 + 1) = *((_QWORD *)&v5 + 1);
        }
      }
      else
      {
        winrt::Windows::Internal::Shell::implementation::RemoteSessionPersistenceHelper::DeleteWindow(
          *(winrt::Windows::Internal::Shell::implementation::RemoteSessionPersistenceHelper **)(a1 + 32),
          (const struct winrt::Windows::UI::WindowId *)&v48,
          a2);
      }
      ++v6;
      v7 = a3[1];
      v8 = *a3;
      v9 = v6;
      if ( v6 >= (unsigned __int64)((v7 - *a3) >> 3) )
      {
        goto LABEL_12;
      }
    }
    std::vector<winrt::Windows::UI::WindowId>::_Xrange();
    return winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::RestoreRemoteSystemsDataAndNotifyOnLocal_::_1_::dtor_0();
  }
  else
  {
LABEL_12:
    v13 = tip::test_watcher<_tip_RemoteSessionOnStateChangedTipTest>::operator bool((__int64)v42);
    v14 = (__int64 *)v38;
    if ( v13 )
    {
      std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
        &v34,
        v43);
      v15 = v34;
      tip::details::test_common_data<1>::begin_update(v34 + 8);
      v16 = v15 + 184;
      if ( !v15 )
      {
        v16 = 8LL;
      }
      v17 = (__int64 *)a2;
      std::wstring::assign<winrt::hstring,0>(v16, (__int64 *)a2);
      if ( v15 )
      {
        tip::details::test_common_data<1>::end_update(v15 + 8);
        std::shared_ptr<PeoplePaneViewInfo>::reset(&v34);
      }
      if ( v35 )
      {
        std::_Ref_count_base::_Decref(v35);
      }
      std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
        &v34,
        v43);
      v18 = v34;
      tip::details::test_common_data<1>::begin_update(v34 + 8);
      v19 = v18 + 248;
      if ( !v18 )
      {
        v19 = 72LL;
      }
      *(_QWORD *)v19 = (__int64)(*((_QWORD *)&v5 + 1) - (_QWORD)v14) >> 3;
      if ( v18 )
      {
        tip::details::test_common_data<1>::end_update(v18 + 8);
        std::shared_ptr<PeoplePaneViewInfo>::reset(&v34);
      }
      if ( v35 )
      {
        std::_Ref_count_base::_Decref(v35);
      }
    }
    else
    {
      v17 = (__int64 *)a2;
    }
    if ( tip::test_watcher<_tip_RemoteSessionOnStateChangedTipTest>::operator bool((__int64)v42) )
    {
      std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
        &v34,
        v43);
      v22 = v34;
      tip::details::test_common_data<1>::begin_update(v34 + 8);
      v23 = v22 + 184;
      if ( !v22 )
      {
        v23 = 8LL;
      }
      std::wstring::assign<winrt::hstring,0>(v23, v17);
      if ( v22 )
      {
        tip::details::test_common_data<1>::end_update(v22 + 8);
        std::shared_ptr<PeoplePaneViewInfo>::reset(&v34);
      }
      if ( v35 )
      {
        std::_Ref_count_base::_Decref(v35);
      }
      std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
        &v34,
        v43);
      v24 = v34;
      tip::details::test_common_data<1>::begin_update(v34 + 8);
      v25 = v24 + 248;
      if ( !v24 )
      {
        v25 = 72LL;
      }
      *(_QWORD *)v25 = (__int64)(*((_QWORD *)&v5 + 1) - (_QWORD)v14) >> 3;
      if ( v24 )
      {
        tip::details::test_common_data<1>::end_update(v24 + 8);
        std::shared_ptr<PeoplePaneViewInfo>::reset(&v34);
      }
      v20 = v35;
      if ( v35 )
      {
        std::_Ref_count_base::_Decref(v35);
      }
    }
    if ( v4 )
    {
      v36 = 0LL;
      v26 = 0LL;
      v37 = 0LL;
      *(_QWORD *)&v5 = v14;
      if ( v14 != *((__int64 **)&v5 + 1) )
      {
        v27 = (RTL_SRWLOCK *)(a1 + 128);
        v34 = a1 + 128;
        v28 = *((_QWORD *)&v36 + 1);
        do
        {
          v48 = *(_QWORD *)v5;
          winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::GetDataFromFileMappings(
            a1,
            (__int64)v41,
            &v48);
          winrt::hstring::operator=((volatile signed __int32 **)v41, (winrt::impl **)a2);
          if ( v28 == v26 )
          {
            std::vector<RemoteSystemData::RemoteSystem>::_Emplace_reallocate<RemoteSystemData::RemoteSystem &>(
              (__int64 *)&v36,
              v28,
              (__int64)v41);
            v26 = v37;
            v28 = *((_QWORD *)&v36 + 1);
          }
          else
          {
            std::_Default_allocator_traits<std::allocator<RemoteSystemData::RemoteSystem>>::construct<RemoteSystemData::RemoteSystem,RemoteSystemData::RemoteSystem &>(
              v29,
              v28,
              (__int64)v41);
            v28 += 32LL;
            *((_QWORD *)&v36 + 1) = v28;
          }
          AcquireSRWLockExclusive(v27);
          v44[0] = *(_QWORD *)a2;
          winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<unsigned __int64,winrt::hstring>,unsigned __int64,winrt::hstring>::Insert(
            (__int64 *)(a1 + 152),
            (_QWORD *)v5,
            v44);
          if ( a1 != -128 )
          {
            ReleaseSRWLockExclusive(v27);
          }
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)v41);
          *(_QWORD *)&v5 = v5 + 8;
        }
        while ( (_QWORD)v5 != *((_QWORD *)&v5 + 1) );
        v14 = (__int64 *)v38;
        v4 = v47;
      }
      lambda_dd20a21c1036dd3f8b0b2bbf83f8cf17_::operator()((__int64)v20, (__int64)v41, (__int64)&v36, v21);
      *(_QWORD *)&v5 = 0LL;
      if ( v14 != *((__int64 **)&v5 + 1) )
      {
        do
        {
          v48 = *v14;
          winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::UpdateModifiedPropertiesAndNotify(
            (RTL_SRWLOCK *)a1,
            (const struct winrt::Windows::UI::WindowId *)&v48,
            v41,
            1);
          *(_QWORD *)&v5 = v5 + 1;
          ++v14;
        }
        while ( v14 != *((__int64 **)&v5 + 1) );
        v4 = v47;
      }
      if ( tip::test_watcher<_tip_RemoteSessionOnStateChangedTipTest>::operator bool((__int64)v42) )
      {
        std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
          &v34,
          v43);
        v30 = v34;
        tip::details::test_common_data<1>::begin_update(v34 + 8);
        v31 = v30 + 256;
        if ( !v30 )
        {
          v31 = 80LL;
        }
        *(_QWORD *)v31 = v5;
        if ( v30 )
        {
          tip::details::test_common_data<1>::end_update(v30 + 8);
          std::shared_ptr<PeoplePaneViewInfo>::reset(&v34);
        }
        if ( v35 )
        {
          std::_Ref_count_base::_Decref(v35);
        }
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)v41);
      v32 = (void *)v36;
      if ( (_QWORD)v36 )
      {
        std::_Destroy_range<std::allocator<RemoteSystemData::RemoteSystem>>(
          (volatile signed __int32 **)v36,
          *((volatile signed __int32 ***)&v36 + 1));
        std::_Deallocate<16,0>(v32, (v37 - (_QWORD)v32) & 0xFFFFFFFFFFFFFFE0uLL);
      }
    }
    std::vector<unsigned __int64>::~vector<unsigned __int64>((__int64)&v38);
    tip::test_watcher<_tip_DiscoverabilityManagerTipTest>::~test_watcher<_tip_DiscoverabilityManagerTipTest>((__int64)v42);
    return v4;
  }
}
