/*
 * XREFs of ?HandleDevHealthMonEventPrivacyTagging@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180173A10
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18026B528 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 * Callees:
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x180038750 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180049B60 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180094210 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x1801214F4 (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 */

__m128i *__fastcall Microsoft::Diagnostics::ETWConsumer::HandleDevHealthMonEventPrivacyTagging(__int64 a1, __int64 *a2)
{
  __int64 v2; // rbx
  char **v3; // rbx
  __m128i *result; // rax
  __int64 v5; // r10
  unsigned int v6; // [rsp+30h] [rbp-50h]
  __m128i v7; // [rsp+40h] [rbp-40h] BYREF
  __m128i v8; // [rsp+50h] [rbp-30h] BYREF
  __m128i v9; // [rsp+60h] [rbp-20h] BYREF
  __int64 v10[2]; // [rsp+70h] [rbp-10h] BYREF
  __int64 Src; // [rsp+90h] [rbp+10h] BYREF

  Src = a1;
  v2 = *a2;
  v8.m128i_i32[2] = 0;
  v7.m128i_i64[0] = (__int64)L"a";
  v3 = (char **)(v2 + 8);
  v7.m128i_i64[1] = 1LL;
  v8.m128i_i64[0] = (__int64)v3;
  *(__m128i *)v10 = v8;
  result = JsonBuilder::find<>((__int64)v3, &v9, (__int64)v10, &v7);
  if ( v9.m128i_i32[2] )
  {
    v8.m128i_i64[1] = 3LL;
    v8.m128i_i64[0] = (__int64)L"ext";
    result = JsonBuilder::find<>((__int64)v3, (__m128i *)v10, (__int64)&v9, &v8);
    if ( LODWORD(v10[1]) )
    {
      v9.m128i_i64[1] = 8LL;
      v9.m128i_i64[0] = (__int64)L"metadata";
      result = JsonBuilder::find<>((__int64)v3, &v7, (__int64)v10, &v9);
      if ( v7.m128i_i32[2] )
      {
        v10[1] = 8LL;
        v10[0] = (__int64)L"privTags";
        JsonBuilder::find<>((__int64)v3, &v8, (__int64)&v7, (__m128i *)v10);
        if ( v8.m128i_i32[2] )
        {
          JsonImplementType<unsigned __int64>::GetUnchecked(*(_QWORD *)v8.m128i_i64[0] + 4LL * v8.m128i_u32[2]);
          *(__m128i *)v10 = v8;
          JsonBuilder::erase(v3, &v9, (__int64)v10);
          v6 = 8;
          Src = v5 | 0x1000000;
        }
        else
        {
          LODWORD(Src) = 0x1000000;
          v6 = 4;
        }
        v10[0] = (__int64)L"privTags";
        v10[1] = 8LL;
        return (__m128i *)JsonBuilder::AddValue(v3, &v9, 0, (__int64)&v7, (char **)v10, 0xF6u, v6, (char *)&Src);
      }
    }
  }
  return result;
}
