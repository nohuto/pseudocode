/*
 * XREFs of ??$AddField@Vsz_wstring_view@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVsz_wstring_view@@@Z @ 0x1801714D0
 * Callers:
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@UStartTracingHelperOptions@23@@Z @ 0x1800BE14C (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV-$shared_ptr@UCacheTrac.c)
 * Callees:
 *     ?JsonBuilderPushBack@General@Utils@Diagnostics@Microsoft@@SA?AVJsonIterator@@AEAVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004BD30 (-JsonBuilderPushBack@General@Utils@Diagnostics@Microsoft@@SA-AVJsonIterator@@AEAVJsonBuilder@@VJ.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x18004BF60 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x18007C008 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<sz_wstring_view>(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        __int128 *a4)
{
  __m128i v4; // xmm0
  _OWORD *result; // rax
  int v9; // r10d
  char *v10[2]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v11; // [rsp+40h] [rbp-30h] BYREF
  int v12[4]; // [rsp+50h] [rbp-20h] BYREF
  __int128 v13; // [rsp+60h] [rbp-10h] BYREF
  _OWORD *v14; // [rsp+80h] [rbp+10h] BYREF

  v4 = *a3;
  v10[0] = (char *)a3->m128i_i64[0];
  v10[1] = (char *)_mm_srli_si128(v4, 8).m128i_u64[0];
  v11 = *a4;
  *(_OWORD *)v12 = *(_OWORD *)a2;
  Microsoft::Diagnostics::Utils::General::JsonBuilderPushBack(
    &v13,
    (unsigned int *)(a1 + 8),
    (__int64)v12,
    v10,
    (char **)&v11);
  result = (_OWORD *)Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(1u, 0, 0);
  v14 = result;
  if ( result )
  {
    if ( *(_DWORD *)(a2 + 24) != v9 )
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
