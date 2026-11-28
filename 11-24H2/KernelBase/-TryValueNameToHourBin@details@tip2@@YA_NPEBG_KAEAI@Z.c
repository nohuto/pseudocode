/*
 * XREFs of ?TryValueNameToHourBin@details@tip2@@YA_NPEBG_KAEAI@Z @ 0x18017688C
 * Callers:
 *     ?EnumerateHourBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@AEAV?$vector_nothrow@I@3@@Z @ 0x180172CE8 (-EnumerateHourBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@AEA.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TIPCsiIntegration@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180177014 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TIPCsiIntegration@@@details@wil@@.c)
 */

char __fastcall tip2::details::TryValueNameToHourBin(
        tip2::details *this,
        const unsigned __int16 *a2,
        unsigned int *a3,
        unsigned int *a4)
{
  unsigned __int64 v7; // r9
  unsigned int v8; // r8d
  int v9; // r10d

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TIPCsiIntegration>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TIPCsiIntegration>::GetImpl'::`2'::impl);
  *a3 = 0;
  if ( this && (unsigned __int64)a2 - 1 <= 9 && ((unsigned __int64)a2 <= 1 || *(_WORD *)this != 48) )
  {
    v7 = 0LL;
    if ( !a2 )
      return 1;
    v8 = 0;
    while ( (unsigned __int16)(*((_WORD *)this + v7) - 48) <= 9u )
    {
      v9 = *((unsigned __int16 *)this + v7);
      if ( v8 > (47 - v9) / 0xAu )
      {
        *a3 = 0;
        return 0;
      }
      ++v7;
      v8 = v9 + 2 * (5 * v8 - 24);
      *a3 = v8;
      if ( v7 >= (unsigned __int64)a2 )
        return 1;
    }
  }
  return 0;
}
