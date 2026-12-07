/*
 * XREFs of ?RecoverRemoteSessionsData@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAA_NXZ
 * Callers:
 *     ?RecoverRemoteSessions@RemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@QEAAXXZ
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@$$CBUhstring@winrt@@V?$unordered_set@IU?$hash@I@std@@U?$equal_to@I@2@V?$allocator@I@2@@std@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBUhstring@winrt@@V?$unordered_set@IU?$hash@I@std@@U?$equal_to@I@2@V?$allocator@I@2@@std@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBUhstring@winrt@@V?$unordered_set@IU?$hash@I@std@@U?$equal_to@I@2@V?$allocator@I@2@@std@@@std@@PEAX@std@@@1@PEAU01@@Z
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@$$CBUhstring@winrt@@V?$vector@UWindowId@UI@Windows@winrt@@V?$allocator@UWindowId@UI@Windows@winrt@@@std@@@std@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBUhstring@winrt@@V?$vector@UWindowId@UI@Windows@winrt@@V?$allocator@UWindowId@UI@Windows@winrt@@@std@@@std@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBUhstring@winrt@@V?$vector@UWindowId@UI@Windows@winrt@@V?$allocator@UWindowId@UI@Windows@winrt@@@std@@@std@@@std@@PEAX@std@@@1@PEAU01@@Z
 *     ??$open_and_watch_errors@V?$tip_test@U_tip_RecoverRemoteSessionTipTest@@@tip@@@tip@@YA?A_PXZ
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetAllTrackedProcessIds@RemoteSessionPersistenceHelper@implementation@Shell@Internal@Windows@winrt@@QEAA?AV?$unordered_map@Uhstring@winrt@@V?$unordered_set@IU?$hash@I@std@@U?$equal_to@I@2@V?$allocator@I@2@@std@@U?$hash@Uhstring@winrt@@@4@U?$equal_to@Uhstring@winrt@@@4@V?$allocator@U?$pair@$$CBUhstring@winrt@@V?$unordered_set@IU?$hash@I@std@@U?$equal_to@I@2@V?$allocator@I@2@@std@@@std@@@4@@std@@XZ
 *     ?GetAllWindows@RemoteSessionPersistenceHelper@implementation@Shell@Internal@Windows@winrt@@QEAA?AV?$unordered_map@Uhstring@winrt@@V?$vector@UWindowId@UI@Windows@winrt@@V?$allocator@UWindowId@UI@Windows@winrt@@@std@@@std@@U?$hash@Uhstring@winrt@@@4@U?$equal_to@Uhstring@winrt@@@4@V?$allocator@U?$pair@$$CBUhstring@winrt@@V?$vector@UWindowId@UI@Windows@winrt@@V?$allocator@UWindowId@UI@Windows@winrt@@@std@@@std@@@std@@@4@@std@@XZ
 *     ?GetCorrelationId@CloudPCHelpers@@YAXPEAGPEBG@Z
 *     ?RestoreRemoteSystemsDataAndNotifyOnLocal@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAA_NAEBUhstring@6@AEBV?$vector@UWindowId@UI@Windows@winrt@@V?$allocator@UWindowId@UI@Windows@winrt@@@std@@@std@@@Z
 *     ?RestoreRemoteSystemsDataAndNotifyOnRemote@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUhstring@6@AEBV?$unordered_set@IU?$hash@I@std@@U?$equal_to@I@2@V?$allocator@I@2@@std@@@Z
 *     ?SetCorrelationId@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUhstring@6@0@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _lambda_8c1f6654c547dc66508309fc47ecefe4_::operator()_std::unordered_map_winrt::hstring_std::unordered_set_unsigned___int64_std::hash_unsigned___int64__std::equal_to_unsigned___int64__std::allocator_unsigned___int64____std::hash_winrt::hstring__std::equal_to_winrt::hstring__std::allocator_std::pair_winrt::hstring_const__std::unordered_set_unsigned___int64_std::hash_unsigned___int64__std::equal_to_unsigned___int64__std::allocator_unsigned___int64___________
 *     _lambda_8c1f6654c547dc66508309fc47ecefe4_::operator()_std::unordered_map_winrt::hstring_std::unordered_set_unsigned_int_std::hash_unsigned_int__std::equal_to_unsigned_int__std::allocator_unsigned_int____std::hash_winrt::hstring__std::equal_to_winrt::hstring__std::allocator_std::pair_winrt::hstring_const__std::unordered_set_unsigned_int_std::hash_unsigned_int__std::equal_to_unsigned_int__std::allocator_unsigned_int___________
 */

// Hidden C++ exception states: #wind=5
char __fastcall winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::RecoverRemoteSessionsData(
        winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel *this)
{
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rdx
  char v5; // r14
  _QWORD *v6; // rdi
  _QWORD *i; // rbx
  char v8; // r12
  wchar_t *v9; // rax
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v11; // rax
  __int64 v12; // rcx
  _QWORD *v13; // rdi
  _QWORD *j; // rbx
  __int64 v15; // rcx
  RTL_SRWLOCK *v17; // [rsp+20h] [rbp-E0h] BYREF
  winrt::impl *v18; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v19[8]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD *v20; // [rsp+38h] [rbp-C8h]
  void *v21; // [rsp+48h] [rbp-B8h]
  __int128 v22; // [rsp+50h] [rbp-B0h]
  _BYTE v23[8]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v24[24]; // [rsp+78h] [rbp-88h] BYREF
  int v25; // [rsp+90h] [rbp-70h]
  std::_Ref_count_base *v26; // [rsp+A8h] [rbp-58h]
  unsigned __int16 pvData[264]; // [rsp+B0h] [rbp-50h] BYREF

  tip::open_and_watch_errors<tip::tip_test<_tip_RecoverRemoteSessionTipTest>>((struct wil::details::IFailureCallback *)v23);
  v2 = *((_QWORD *)this + 4);
  v17 = (RTL_SRWLOCK *)v2;
  lambda_8c1f6654c547dc66508309fc47ecefe4_::operator()_std::unordered_map_winrt::hstring_std::unordered_set_unsigned___int64_std::hash_unsigned___int64__std::equal_to_unsigned___int64__std::allocator_unsigned___int64____std::hash_winrt::hstring__std::equal_to_winrt::hstring__std::allocator_std::pair_winrt::hstring_const__std::unordered_set_unsigned___int64_std::hash_unsigned___int64__std::equal_to_unsigned___int64__std::allocator_unsigned___int64___________(
    &v17,
    v3,
    (float *)(v2 + 8));
  if ( !*(_QWORD *)(v2 + 24) )
  {
    lambda_8c1f6654c547dc66508309fc47ecefe4_::operator()_std::unordered_map_winrt::hstring_std::unordered_set_unsigned_int_std::hash_unsigned_int__std::equal_to_unsigned_int__std::allocator_unsigned_int____std::hash_winrt::hstring__std::equal_to_winrt::hstring__std::allocator_std::pair_winrt::hstring_const__std::unordered_set_unsigned_int_std::hash_unsigned_int__std::equal_to_unsigned_int__std::allocator_unsigned_int___________(
      &v17,
      v4,
      (_QWORD *)(v2 + 72));
  }
  v5 = 0;
  winrt::Windows::Internal::Shell::implementation::RemoteSessionPersistenceHelper::GetAllWindows(
    *((PSRWLOCK *)this + 4),
    (__int64)v19);
  v6 = v20;
  for ( i = (_QWORD *)*v20; i != v6; i = (_QWORD *)*i )
  {
    v8 = winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::RestoreRemoteSystemsDataAndNotifyOnLocal(
           (__int64)this,
           (const struct winrt::hstring *)(i + 2),
           i + 3);
    if ( v8 )
    {
      v9 = (wchar_t *)winrt::hstring::c_str((winrt::hstring *)(i + 2));
      CloudPCHelpers::GetCorrelationId(pvData, v9, v10);
      winrt::hstring::hstring((winrt::hstring *)&v18, pvData);
      v11 = winrt::hstring::c_str((winrt::hstring *)(i + 2));
      winrt::hstring::hstring((winrt::hstring *)&v17, v11);
      winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::SetCorrelationId(
        this,
        (const struct winrt::hstring *)&v17,
        &v18);
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v17);
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v18);
    }
    v5 |= v8;
  }
  std::_Deallocate<16,0>(v21, (v22 - (_QWORD)v21) & 0xFFFFFFFFFFFFFFF8uLL);
  v21 = 0LL;
  v22 = 0LL;
  std::_List_node<std::pair<winrt::hstring const,std::vector<winrt::Windows::UI::WindowId>>,void *>::_Free_non_head<std::allocator<std::_List_node<std::pair<winrt::hstring const,std::vector<winrt::Windows::UI::WindowId>>,void *>>>(
    v12,
    (__int64)v20);
  std::_Deallocate<16,0>(v20, 0x30uLL);
  if ( !v5 )
  {
    winrt::Windows::Internal::Shell::implementation::RemoteSessionPersistenceHelper::GetAllTrackedProcessIds(
      *((PSRWLOCK *)this + 4),
      (__int64)v19);
    v13 = v20;
    for ( j = (_QWORD *)*v20; j != v13; j = (_QWORD *)*j )
    {
      winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::RestoreRemoteSystemsDataAndNotifyOnRemote(
        (winrt::Windows::Internal::Shell::implementation::RemoteSessionPersistenceHelper **)this,
        (const struct winrt::hstring *)(j + 2),
        (__int64)(j + 3));
    }
    std::_Deallocate<16,0>(v21, (v22 - (_QWORD)v21) & 0xFFFFFFFFFFFFFFF8uLL);
    v21 = 0LL;
    v22 = 0LL;
    std::_List_node<std::pair<winrt::hstring const,std::unordered_set<unsigned int>>,void *>::_Free_non_head<std::allocator<std::_List_node<std::pair<winrt::hstring const,std::unordered_set<unsigned int>>,void *>>>(
      v15,
      (__int64)v20);
    std::_Deallocate<16,0>(v20, 0x58uLL);
  }
  if ( v26 )
  {
    std::_Ref_count_base::_Decref(v26);
  }
  if ( v25 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v24);
  }
  return v5;
}
