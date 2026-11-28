/*
 * XREFs of ??$AddField@U_FILETIME@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_FILETIME@@@Z @ 0x18018B398
 * Callers:
 *     ?ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800245E0 (-ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?SendABSEvent@OsEvents@Diagnostics@Microsoft@@CAXKKKPEBUAbnormalShutdownData@@@Z @ 0x18018C988 (-SendABSEvent@OsEvents@Diagnostics@Microsoft@@CAXKKKPEBUAbnormalShutdownData@@@Z.c)
 *     ?UpdateConsumerTimestamps@LifetimeManager@Diagnostics@Microsoft@@QEAAXPEBU_SERVICE_TIMECHANGE_INFO@@@Z @ 0x1801A907C (-UpdateConsumerTimestamps@LifetimeManager@Diagnostics@Microsoft@@QEAAXPEBU_SERVICE_TIMECHANGE_IN.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180049B60 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x18004BF60 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x18007C008 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_FILETIME>(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        char *a4)
{
  __m128i v4; // xmm0
  __int128 v6; // xmm1
  _OWORD *result; // rax
  int v10; // r10d
  char *v11[2]; // [rsp+40h] [rbp-38h] BYREF
  int v12[4]; // [rsp+50h] [rbp-28h] BYREF
  __int128 v13; // [rsp+60h] [rbp-18h] BYREF
  _OWORD *v14; // [rsp+80h] [rbp+8h] BYREF

  v4 = *a3;
  v6 = *(_OWORD *)a2;
  v11[0] = (char *)a3->m128i_i64[0];
  v11[1] = (char *)_mm_srli_si128(v4, 8).m128i_u64[0];
  *(_OWORD *)v12 = v6;
  JsonBuilder::AddValue((char **)(a1 + 8), &v13, 0, (__int64)v12, v11, 0xFAu, 8u, a4);
  result = (_OWORD *)Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(9u, 0, 0);
  v14 = result;
  if ( result )
  {
    if ( *(_DWORD *)(a2 + 24) != v10 )
    {
      *(__m128i *)v12 = *a3;
      return Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
               a1,
               &v13,
               a2,
               (__m128i *)v12,
               (char *)&v14);
    }
  }
  return result;
}
