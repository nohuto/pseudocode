/*
 * XREFs of ??0TipRegistryAggregateResultsStorage@details@tip2@@QEAA@XZ @ 0x1800879D0
 * Callers:
 *     ??$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip2@@@details@tip2@@YAXAEBV?$vector_nothrow@UAggregateReport@tip2@@@1@@Z @ 0x1801202C8 (--$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip2@@@details@tip2@@Y.c)
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x180175358 (-ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800669A0 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$i.c)
 *     CreateMutexExW @ 0x1800680B0 (CreateMutexExW.c)
 *     ?_load@TipRegistryAggregateResultsStorage@details@tip2@@AEAAXXZ @ 0x180087C9C (-_load@TipRegistryAggregateResultsStorage@details@tip2@@AEAAXXZ.c)
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z @ 0x180089740 (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wi.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180089958 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-ReleaseMutex@details@wil@@YAX0@ZU-$.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x180089F78 (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 */

tip2::details::TipRegistryAggregateResultsStorage *__fastcall tip2::details::TipRegistryAggregateResultsStorage::TipRegistryAggregateResultsStorage(
        tip2::details::TipRegistryAggregateResultsStorage *this)
{
  _QWORD *v1; // r14
  wil::details *v3; // rbx
  HANDLE Mutex; // rax
  void *v5; // rdx
  __int64 v6; // r8
  _QWORD *v7; // rsi
  _QWORD v9[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details *v10; // [rsp+50h] [rbp+8h] BYREF

  *(_QWORD *)this = 0LL;
  v1 = (_QWORD *)((char *)this + 8);
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  v3 = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  v9[0] = 0LL;
  Mutex = CreateMutexExW(0LL, L"Microsoft.Windows.Health.TestInProduction.RegistryStore.AggregateResults", 0, 0x1F0001u);
  _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
    (wil::details **)this,
    Mutex);
  if ( *(_QWORD *)this )
  {
    v7 = (_QWORD *)_acquire___mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA_AV__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil___2_PEAKKH_Z(
                     this,
                     &v10,
                     v6,
                     0xFFFFFFFFLL);
    if ( v9 != v7 )
    {
      _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
        v9,
        *v7);
      *v7 = 0LL;
      v3 = (wil::details *)v9[0];
    }
    if ( v10 )
      wil::details::ReleaseMutex(v10, v5);
  }
  if ( v1 != v9 )
  {
    _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
      v1,
      v3);
    v3 = 0LL;
  }
  if ( v3 )
    wil::details::ReleaseMutex(v3, v5);
  tip2::details::TipRegistryAggregateResultsStorage::_load(this);
  return this;
}
