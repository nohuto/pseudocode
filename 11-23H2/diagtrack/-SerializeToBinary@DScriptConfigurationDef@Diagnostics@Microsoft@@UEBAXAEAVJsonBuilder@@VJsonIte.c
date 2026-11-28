/*
 * XREFs of ?SerializeToBinary@DScriptConfigurationDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180259DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180075FF0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x1800890D0 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@7@@Z @ 0x1800A5D80 (-SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 *     ??B?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@1@XZ @ 0x1800BE960 (--B-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string_view@DU-$c.c)
 *     ?SerializeToBinary@IConfigurationDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180253980 (-SerializeToBinary@IConfigurationDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::DScriptConfigurationDef::SerializeToBinary(_QWORD *a1, int **a2, _OWORD *a3)
{
  __int128 v6; // xmm0
  _OWORD *result; // rax
  __int64 v8; // rsi
  __int64 v9; // rbx
  __m128i v10; // xmm0
  __int64 v11; // r8
  int v12[4]; // [rsp+48h] [rbp-39h] BYREF
  __int64 v13; // [rsp+58h] [rbp-29h] BYREF
  __int64 v14; // [rsp+60h] [rbp-21h]
  int v15[4]; // [rsp+68h] [rbp-19h] BYREF
  __m128i v16; // [rsp+78h] [rbp-9h] BYREF
  __int64 v17[2]; // [rsp+88h] [rbp+7h] BYREF
  __int128 v18; // [rsp+98h] [rbp+17h] BYREF
  __int128 v19; // [rsp+A8h] [rbp+27h] BYREF
  __int64 v20; // [rsp+B8h] [rbp+37h] BYREF
  __int128 v21; // [rsp+C8h] [rbp+47h] BYREF
  char Src; // [rsp+E8h] [rbp+67h] BYREF

  *(_OWORD *)v12 = *a3;
  Microsoft::Diagnostics::IConfigurationDef::SerializeToBinary((__int64)a1, a2, (__int64)v12);
  v6 = *(_OWORD *)std::string::operator std::string_view(a1 + 7, &v18);
  v16 = *(__m128i *)&off_180380550;
  *(_OWORD *)v12 = v6;
  *(_OWORD *)v15 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeCompressedString(
    (unsigned __int64 *)a2,
    (__int64)v15,
    &v16,
    (__int64 *)v12);
  result = (_OWORD *)a1[12];
  if ( (_OWORD *)a1[11] != result )
  {
    v13 = (__int64)L"tgt";
    v14 = 3LL;
    result = JsonBuilder::AddValue((unsigned __int64 *)a2, &v18, 0, (__int64)a3, (char *)&v13, 0xFEu, 0, 0LL);
    v8 = a1[12];
    v9 = a1[11];
    if ( v9 != v8 )
    {
      v14 = 0LL;
      v13 = (__int64)&LocaleName;
      v17[1] = 3LL;
      v16.m128i_i64[1] = 3LL;
      do
      {
        JsonBuilder::AddValue((unsigned __int64 *)a2, v12, 0, (__int64)&v18, (char *)&v13, 0xFFu, 0, 0LL);
        Src = *(_BYTE *)v9;
        v17[0] = (__int64)L"rtp";
        JsonBuilder::AddValue((unsigned __int64 *)a2, &v19, 0, (__int64)v12, (char *)v17, 0xF6u, 1u, &Src);
        v10 = *(__m128i *)std::wstring::operator std::wstring_view((_QWORD *)(v9 + 8), &v20);
        v16.m128i_i64[0] = (__int64)L"mch";
        *(_QWORD *)v15 = v10.m128i_i64[0];
        *(_QWORD *)&v15[2] = _mm_srli_si128(v10, 8).m128i_u64[0];
        result = JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
                   &v21,
                   a2,
                   v11,
                   (__int64)v12,
                   (char **)&v16,
                   (char **)v15);
        v9 += 40LL;
      }
      while ( v9 != v8 );
    }
  }
  return result;
}
