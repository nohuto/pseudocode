/*
 * XREFs of ?SerializeTypedStringMap@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@@std@@@2@@7@@Z @ 0x180258F04
 * Callers:
 *     ?SerializeToBinary@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180258DC0 (-SerializeToBinary@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIt.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180075FF0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180076670 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VExporter@Diagnostics@Microsoft@@U?$default_delete@VExporter@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800B7C40 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_ea_1800B7C40.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioObjectCache::SerializeTypedStringMap(
        unsigned __int64 *a1,
        __int64 a2,
        __m128i *a3,
        __int64 **a4)
{
  __m128i v4; // xmm0
  __int64 result; // rax
  __int64 v8; // rbx
  char *v9; // rcx
  char *v10; // rcx
  __int128 v11; // [rsp+40h] [rbp-39h] BYREF
  __int64 v12[2]; // [rsp+50h] [rbp-29h] BYREF
  __int64 v13[2]; // [rsp+60h] [rbp-19h] BYREF
  __int64 v14[2]; // [rsp+70h] [rbp-9h] BYREF
  __int64 v15[2]; // [rsp+80h] [rbp+7h] BYREF
  __int128 v16; // [rsp+90h] [rbp+17h] BYREF
  __int128 v17; // [rsp+A0h] [rbp+27h] BYREF
  __int128 v18; // [rsp+B0h] [rbp+37h] BYREF
  __int128 v19; // [rsp+C0h] [rbp+47h] BYREF
  int Src; // [rsp+E8h] [rbp+6Fh] BYREF
  __int64 v21; // [rsp+F0h] [rbp+77h] BYREF

  v4 = *a3;
  *(_QWORD *)&v11 = a3->m128i_i64[0];
  *((_QWORD *)&v11 + 1) = _mm_srli_si128(v4, 8).m128i_u64[0];
  JsonBuilder::AddValue(a1, &v16, 0, a2, (char *)&v11, 0xFEu, 0, 0LL);
  result = **a4;
  v21 = result;
  while ( !*(_BYTE *)(result + 25) )
  {
    v8 = result + 32;
    v12[1] = 0LL;
    v12[0] = (__int64)&LocaleName;
    JsonBuilder::AddValue(a1, &v11, 0, (__int64)&v16, (char *)v12, 0xFFu, 0, 0LL);
    v9 = (char *)v8;
    if ( *(_QWORD *)(v8 + 24) >= 8uLL )
      v9 = *(char **)v8;
    v13[0] = (__int64)L"n";
    v13[1] = 1LL;
    JsonImplementType<wchar_t *>::AddValue(&v17, (__int64 *)a1, 0, (__int64)&v11, (char **)v13, v9);
    v10 = (char *)(v8 + 32);
    if ( *(_QWORD *)(v8 + 56) >= 8uLL )
      v10 = *(char **)v10;
    v14[0] = (__int64)L"vl";
    v14[1] = 2LL;
    JsonImplementType<wchar_t *>::AddValue(&v18, (__int64 *)a1, 0, (__int64)&v11, (char **)v14, v10);
    Src = *(_DWORD *)(v8 + 64);
    v15[0] = (__int64)L"tdh";
    v15[1] = 3LL;
    JsonBuilder::AddValue(a1, &v19, 0, (__int64)&v11, (char *)v15, 0xF6u, 4u, (char *)&Src);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::Exporter>>>>,std::_Iterator_base0>::operator++(&v21);
    result = v21;
  }
  return result;
}
