/*
 * XREFs of ?EnsureAppSession@details@tip2@@YAJAEAV?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@2@AEBU_GUID@@PEAPEAUAppSessionEnrichedAggregate@12@@Z @ 0x180172BFC
 * Callers:
 *     ?MergeAndSaveHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@IAEBV?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@3@_K2@Z @ 0x180173A94 (-MergeAndSaveHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@I.c)
 * Callees:
 *     AppContainerFreeMemory @ 0x180083770 (AppContainerFreeMemory.c)
 *     ?clear@?$vector_nothrow@I@tip2@@QEAAXXZ @ 0x18011FB7C (-clear@-$vector_nothrow@I@tip2@@QEAAXXZ.c)
 *     ??$make_unique_nothrow@UAppSessionEnrichedAggregate@details@tip2@@$$V@wil@@YA?AV?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@XZ @ 0x180171B14 (--$make_unique_nothrow@UAppSessionEnrichedAggregate@details@tip2@@$$V@wil@@YA-AV-$unique_ptr@UAp.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TIPCsiIntegration@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180177014 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TIPCsiIntegration@@@details@wil@@.c)
 *     ?push_back@?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@tip2@@QEAA_N$$QEAV?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@Z @ 0x180177498 (-push_back@-$vector_nothrow@V-$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U-$default_.c)
 */

__int64 __fastcall tip2::details::EnsureAppSession(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v6; // r9
  __int64 v7; // rax
  _QWORD *v8; // rdx
  _QWORD *v9; // rcx
  _OWORD *v10; // rbx
  void *v11; // rbx
  void *v13; // rbx
  _OWORD *v14; // [rsp+30h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TIPCsiIntegration>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TIPCsiIntegration>::GetImpl'::`2'::impl);
  v6 = *(_QWORD **)a1;
  v7 = *(_QWORD *)(a1 + 16);
  *a3 = 0LL;
  v8 = &v6[v7];
  while ( 1 )
  {
    if ( v6 == v8 )
    {
      wil::make_unique_nothrow<tip2::details::AppSessionEnrichedAggregate,>(&v14);
      v10 = v14;
      if ( v14 )
      {
        *v14 = *(_OWORD *)a2;
        if ( (unsigned __int8)tip2::vector_nothrow<wistd::unique_ptr<tip2::details::AppSessionEnrichedAggregate,wistd::default_delete<tip2::details::AppSessionEnrichedAggregate>>>::push_back(
                                a1,
                                &v14) )
        {
          *a3 = v10;
          v13 = v14;
          if ( v14 )
          {
            tip2::vector_nothrow<unsigned int>::clear((__int64)(v14 + 1));
            AppContainerFreeMemory(v13);
          }
          return 0LL;
        }
        v11 = v14;
        if ( v14 )
        {
          tip2::vector_nothrow<unsigned int>::clear((__int64)(v14 + 1));
          AppContainerFreeMemory(v11);
        }
      }
      return 2147942414LL;
    }
    v9 = (_QWORD *)*v6;
    if ( *(_QWORD *)*v6 == *(_QWORD *)a2 && v9[1] == *(_QWORD *)(a2 + 8) )
      break;
    ++v6;
  }
  *a3 = v9;
  return 0LL;
}
