/*
 * XREFs of ?SerializeEnrichedAggregateBin@details@tip2@@YAJAEBV?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@2@AEAV?$vector_nothrow@E@2@@Z @ 0x1801764C0
 * Callers:
 *     ?MergeAndSaveHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@IAEBV?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@3@_K2@Z @ 0x180173A94 (-MergeAndSaveHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@I.c)
 * Callees:
 *     ?clear@?$vector_nothrow@I@tip2@@QEAAXXZ @ 0x18011FB7C (-clear@-$vector_nothrow@I@tip2@@QEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TIPCsiIntegration@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180177014 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TIPCsiIntegration@@@details@wil@@.c)
 *     ?resize@?$vector_nothrow@E@tip2@@QEAA_N_K@Z @ 0x180177A78 (-resize@-$vector_nothrow@E@tip2@@QEAA_N_K@Z.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

__int64 __fastcall tip2::details::SerializeEnrichedAggregateBin(__int64 **a1, _QWORD *a2)
{
  __int64 *v4; // r8
  int v5; // edi
  __int64 v6; // r15
  unsigned __int64 v7; // rbx
  __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  _DWORD *v11; // rax
  __int64 *v12; // rdi
  __int64 v13; // rbp
  __int128 *v14; // rcx
  __int128 v15; // xmm1
  int v16; // ecx
  _DWORD *v17; // rax
  __int64 v18; // r15
  size_t v19; // rbx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TIPCsiIntegration>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TIPCsiIntegration>::GetImpl'::`2'::impl);
  v4 = *a1;
  v5 = 0;
  v6 = 12LL;
  v7 = 12LL;
  v8 = (__int64)&(*a1)[(_QWORD)a1[2]];
  if ( *a1 == (__int64 *)v8 )
  {
LABEL_17:
    tip2::vector_nothrow<unsigned int>::clear((__int64)a2);
    return 1LL;
  }
  else
  {
    do
    {
      v9 = *(_QWORD *)(*v4 + 32);
      if ( v9 )
      {
        if ( v9 > 0x71B )
          return 2147942511LL;
        v7 += 36 * v9 + 20;
        ++v5;
      }
      ++v4;
    }
    while ( v4 != (__int64 *)v8 );
    if ( !v5 )
      goto LABEL_17;
    if ( v7 > 0x10000 )
      return 2147942511LL;
    if ( (unsigned __int8)tip2::vector_nothrow<unsigned char>::resize(a2, v7) )
    {
      v11 = (_DWORD *)*a2;
      *v11 = 1;
      v11[1] = v7;
      v11[2] = v5;
      v12 = *a1;
      v13 = (__int64)&(*a1)[(_QWORD)a1[2]];
      while ( v12 != (__int64 *)v13 )
      {
        v14 = (__int128 *)*v12;
        if ( *(_QWORD *)(*v12 + 32) )
        {
          v15 = *v14;
          v16 = *((_DWORD *)v14 + 8);
          v17 = (_DWORD *)*a2;
          *(_OWORD *)((char *)v17 + v6) = v15;
          *(_DWORD *)((char *)v17 + v6 + 16) = v16;
          v18 = v6 + 20;
          v19 = 36LL * *(_QWORD *)(*v12 + 32);
          memcpy_0((void *)(v18 + *a2), *(const void **)(*v12 + 16), v19);
          v6 = v19 + v18;
        }
        ++v12;
      }
      return 0LL;
    }
    else
    {
      return 2147942414LL;
    }
  }
}
