/*
 * XREFs of ?DeserializeEnrichedAggregateBin@details@tip2@@YAJPEBE_KAEAV?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@2@@Z @ 0x180172984
 * Callers:
 *     ?LoadHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@PEBGAEAV?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@3@@Z @ 0x180173748 (-LoadHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@PEBGAEAV-.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     AppContainerFreeMemory @ 0x180083770 (AppContainerFreeMemory.c)
 *     ?clear@?$vector_nothrow@I@tip2@@QEAAXXZ @ 0x18011FB7C (-clear@-$vector_nothrow@I@tip2@@QEAAXXZ.c)
 *     ??$make_unique_nothrow@UAppSessionEnrichedAggregate@details@tip2@@$$V@wil@@YA?AV?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@XZ @ 0x180171B14 (--$make_unique_nothrow@UAppSessionEnrichedAggregate@details@tip2@@$$V@wil@@YA-AV-$unique_ptr@UAp.c)
 *     ?ValidateEnrichedAggregateAppSession@details@tip2@@YAJPEBE_K1AEAUEnrichedAggregateAppSessionHeader@12@AEA_K@Z @ 0x1801769B0 (-ValidateEnrichedAggregateAppSession@details@tip2@@YAJPEBE_K1AEAUEnrichedAggregateAppSessionHead.c)
 *     ?ValidateEnrichedAggregateBinHeader@details@tip2@@YAJPEBE_KAEAUEnrichedAggregateBinHeader@12@@Z @ 0x180176A64 (-ValidateEnrichedAggregateBinHeader@details@tip2@@YAJPEBE_KAEAUEnrichedAggregateBinHeader@12@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TIPCsiIntegration@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180177014 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TIPCsiIntegration@@@details@wil@@.c)
 *     ?clear@?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@tip2@@QEAAXXZ @ 0x1801772E4 (-clear@-$vector_nothrow@V-$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U-$default_dele.c)
 *     ?push_back@?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@tip2@@QEAA_N$$QEAV?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@Z @ 0x180177498 (-push_back@-$vector_nothrow@V-$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U-$default_.c)
 *     ?reserve@?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@tip2@@QEAA_N_K@Z @ 0x1801778E8 (-reserve@-$vector_nothrow@V-$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U-$default_de.c)
 *     ?resize@?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@tip2@@QEAA_N_K@Z @ 0x180177B20 (-resize@-$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@tip2@@QEAA_N_K@Z.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

__int64 __fastcall tip2::details::DeserializeEnrichedAggregateBin(tip2::details *this, unsigned __int8 *a2, __int64 a3)
{
  tip2::details *v5; // r15
  struct tip2::details::EnrichedAggregateBinHeader *v6; // r9
  int v7; // ebx
  __int64 v8; // rdx
  int v10; // esi
  unsigned __int64 v11; // rdi
  _QWORD *v12; // rbx
  __int64 v13; // rdx
  void **v14; // r15
  _OWORD *v15; // rcx
  char v16; // al
  __int64 v17; // rcx
  unsigned __int64 *v18; // [rsp+28h] [rbp-38h]
  unsigned __int64 v19; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int64 v20; // [rsp+38h] [rbp-28h] BYREF
  unsigned int v21; // [rsp+40h] [rbp-20h]
  unsigned __int64 v22[2]; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v23; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  _OWORD *v26; // [rsp+A8h] [rbp+48h] BYREF

  v5 = this;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TIPCsiIntegration>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TIPCsiIntegration>::GetImpl'::`2'::impl);
  tip2::vector_nothrow<wistd::unique_ptr<tip2::details::AppSessionEnrichedAggregate,wistd::default_delete<tip2::details::AppSessionEnrichedAggregate>>>::clear(a3);
  v21 = 0;
  v20 = 1LL;
  v7 = tip2::details::ValidateEnrichedAggregateBinHeader(v5, a2, (unsigned __int64)&v20, v6);
  if ( v7 < 0 )
  {
    v8 = 155LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"mincore\\testinproduction\\include\\tip_enriched_aggregate_serialization.h",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  if ( !(unsigned __int8)tip2::vector_nothrow<wistd::unique_ptr<tip2::details::AppSessionEnrichedAggregate,wistd::default_delete<tip2::details::AppSessionEnrichedAggregate>>>::reserve(
                           a3,
                           v21) )
    return 2147942414LL;
  v10 = 0;
  v11 = 12LL;
  if ( v21 )
  {
    while ( 1 )
    {
      v23 = 0;
      v19 = 0LL;
      *(_OWORD *)v22 = 0LL;
      v7 = tip2::details::ValidateEnrichedAggregateAppSession(
             v5,
             a2,
             v11,
             (unsigned __int64)v22,
             (struct tip2::details::EnrichedAggregateAppSessionHeader *)&v19,
             v18);
      if ( v7 < 0 )
        break;
      wil::make_unique_nothrow<tip2::details::AppSessionEnrichedAggregate,>(&v26);
      v12 = v26;
      if ( !v26 )
        return 2147942414LL;
      v13 = v23;
      v14 = (void **)(v26 + 1);
      v15 = v26 + 1;
      *v26 = *(_OWORD *)v22;
      if ( !(unsigned __int8)tip2::vector_nothrow<tip2::details::EnrichedAggregateReport>::resize(v15, v13) )
      {
        v17 = (__int64)(v12 + 2);
LABEL_16:
        tip2::vector_nothrow<unsigned int>::clear(v17);
        AppContainerFreeMemory(v12);
        return 2147942414LL;
      }
      memcpy_0(*v14, (char *)this + v11 + 20, 36LL * v12[4]);
      v16 = tip2::vector_nothrow<wistd::unique_ptr<tip2::details::AppSessionEnrichedAggregate,wistd::default_delete<tip2::details::AppSessionEnrichedAggregate>>>::push_back(
              a3,
              &v26);
      v12 = v26;
      if ( !v16 )
      {
        if ( !v26 )
          return 2147942414LL;
        v17 = (__int64)(v26 + 1);
        goto LABEL_16;
      }
      v26 = 0LL;
      v11 = v19;
      if ( v12 )
      {
        tip2::vector_nothrow<unsigned int>::clear((__int64)(v12 + 2));
        AppContainerFreeMemory(v12);
      }
      v5 = this;
      if ( ++v10 >= v21 )
        return a2 != (unsigned __int8 *)v11 ? 0x8007000D : 0;
    }
    v8 = 172LL;
    goto LABEL_3;
  }
  return a2 != (unsigned __int8 *)v11 ? 0x8007000D : 0;
}
