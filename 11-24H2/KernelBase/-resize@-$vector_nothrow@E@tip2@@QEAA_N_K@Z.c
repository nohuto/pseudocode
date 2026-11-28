/*
 * XREFs of ?resize@?$vector_nothrow@E@tip2@@QEAA_N_K@Z @ 0x180177A78
 * Callers:
 *     ?LoadHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@PEBGAEAV?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@3@@Z @ 0x180173748 (-LoadHourBin@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@AEBAJPEAUHKEY__@@PEBGAEAV-.c)
 *     ?SerializeEnrichedAggregateBin@details@tip2@@YAJAEBV?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@2@AEAV?$vector_nothrow@E@2@@Z @ 0x1801764C0 (-SerializeEnrichedAggregateBin@details@tip2@@YAJAEBV-$vector_nothrow@V-$unique_ptr@UAppSessionEn.c)
 *     ?_capture_user_sid@TipProcessIdentityProvider@details@tip2@@CAXPEAXAEAUTipProcessIdentity@23@@Z @ 0x18017713C (-_capture_user_sid@TipProcessIdentityProvider@details@tip2@@CAXPEAXAEAUTipProcessIdentity@23@@Z.c)
 * Callees:
 *     ?reserve@?$vector_nothrow@E@fc@@QEAA_N_K@Z @ 0x180177638 (-reserve@-$vector_nothrow@E@fc@@QEAA_N_K@Z.c)
 */

char __fastcall tip2::vector_nothrow<unsigned char>::resize(_QWORD *a1, SIZE_T a2)
{
  char result; // al
  SIZE_T i; // rdx

  if ( a2 <= a1[1] || (result = fc::vector_nothrow<unsigned char>::reserve((__int64)a1, a2)) != 0 )
  {
    for ( i = a1[2]; i < a2; ++i )
      *(_BYTE *)(i + *a1) = 0;
    a1[2] = a2;
    return 1;
  }
  return result;
}
