/*
 * XREFs of ??$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip2@@@details@tip2@@YAXAEBV?$vector_nothrow@UAggregateReport@tip2@@@1@@Z @ 0x1801202C8
 * Callers:
 *     ?SaveCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x180073310 (-SaveCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ.c)
 *     ?RecoverResults@details@tip2@@YAJPEBUTestRecoveryInfo@@PEBUTestRecoveryContext@12@@Z @ 0x18017470C (-RecoverResults@details@tip2@@YAJPEBUTestRecoveryInfo@@PEBUTestRecoveryContext@12@@Z.c)
 * Callees:
 *     ?save@TipRegistryAggregateResultsStorage@details@tip2@@QEAA_NXZ @ 0x180046720 (-save@TipRegistryAggregateResultsStorage@details@tip2@@QEAA_NXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180066590 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ??0TipRegistryAggregateResultsStorage@details@tip2@@QEAA@XZ @ 0x1800879D0 (--0TipRegistryAggregateResultsStorage@details@tip2@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180089C54 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-ReleaseMutex@details@wil@@YAX0@ZU-$inte.c)
 *     atexit @ 0x1800AF5E0 (atexit.c)
 *     ?_Tidy@?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@AEAAXXZ @ 0x180120394 (-_Tidy@-$vector@UAggregateReport@tip2@@U-$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@.c)
 *     ?MergeCachedResults@details@tip2@@YAXAEAV?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@AEBV?$vector_nothrow@UAggregateReport@tip2@@@2@@Z @ 0x1801203C8 (-MergeCachedResults@details@tip2@@YAXAEAV-$vector@UAggregateReport@tip2@@U-$allocator@UAggregate.c)
 *     _Init_thread_footer @ 0x180129188 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1801291F4 (_Init_thread_header.c)
 */

void __fastcall tip2::details::SaveLatestAggregateResults<tip2::details::TipRegistryAggregateResultsStorage>(
        __int64 a1)
{
  __int128 *v2; // rcx
  void *v3; // rdx
  void *v4; // rdx
  wil::details *v5; // [rsp+20h] [rbp-38h] BYREF
  wil::details *v6; // [rsp+28h] [rbp-30h] BYREF
  _BYTE v7[40]; // [rsp+30h] [rbp-28h] BYREF

  tip2::details::TipRegistryAggregateResultsStorage::TipRegistryAggregateResultsStorage((tip2::details::TipRegistryAggregateResultsStorage *)&v5);
  if ( v6 )
  {
    v2 = (__int128 *)v7;
  }
  else
  {
    if ( __TSS0__1__get_reports_TipRegistryAggregateResultsStorage_details_tip2__QEAA_XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) )
    {
      Init_thread_header(&__TSS0__1__get_reports_TipRegistryAggregateResultsStorage_details_tip2__QEAA_XZ_4HA);
      if ( __TSS0__1__get_reports_TipRegistryAggregateResultsStorage_details_tip2__QEAA_XZ_4HA == -1 )
      {
        qword_1803B3920 = 0LL;
        `tip2::details::TipRegistryAggregateResultsStorage::get_reports'::`2'::empty = 0LL;
        atexit(`tip2::details::TipRegistryAggregateResultsStorage::get_reports'::`2'::`dynamic atexit destructor for 'empty'');
        Init_thread_footer(&__TSS0__1__get_reports_TipRegistryAggregateResultsStorage_details_tip2__QEAA_XZ_4HA);
      }
    }
    v2 = &`tip2::details::TipRegistryAggregateResultsStorage::get_reports'::`2'::empty;
  }
  tip2::details::MergeCachedResults(v2, a1);
  tip2::details::TipRegistryAggregateResultsStorage::save((tip2::details::TipRegistryAggregateResultsStorage *)&v5);
  std::vector<tip2::AggregateReport,tip2::details_abi::allocator<tip2::AggregateReport>>::_Tidy(v7);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    &v6,
    v3);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    &v5,
    v4);
}
