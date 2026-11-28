/*
 * XREFs of ??$DeserializeSimpleVector@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@6@@Z @ 0x18027C8E4
 * Callers:
 *     ?ParseFromBinary@ITriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180281940 (-ParseFromBinary@ITriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 * Callees:
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800220C0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180025780 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x180094DD0 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800B20F0 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1800B3900 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ??$_Emplace_reallocate@AEBU_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAPEAU_GUID@@QEAU2@AEBU2@@Z @ 0x1800F0DEC (--$_Emplace_reallocate@AEBU_GUID@@@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAPEAU_GU.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

const void *__fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleVector<_GUID>(
        __int64 *a1,
        __int64 a2,
        __m128i *a3,
        char a4,
        __int64 a5)
{
  __m128i v5; // xmm0
  const void *result; // rax
  __int64 *v8; // rbx
  JsonBuilder *v9; // rsi
  unsigned int i; // ebx
  __int64 v11; // rcx
  __int128 v12; // xmm0
  __int128 *v13; // rax
  __int128 v14; // xmm0
  char v15; // al
  _BYTE *v16; // rdx
  int v17[4]; // [rsp+20h] [rbp-50h] BYREF
  JsonBuilder *v18[2]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v19; // [rsp+40h] [rbp-30h] BYREF
  __int128 v20; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v5 = *a3;
  v18[0] = (JsonBuilder *)a3->m128i_i64[0];
  v18[1] = (JsonBuilder *)_mm_srli_si128(v5, 8).m128i_u64[0];
  JsonBuilder::find<>(a1, (__int64)&v19, a2, (__m128i *)v18);
  if ( DWORD2(v19) )
  {
    v8 = (__int64 *)v19;
    if ( *(_BYTE *)(*(_QWORD *)v19 + 4LL * DWORD2(v19) + 7) != 0xFE )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x43F,
        (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v17[0]);
    JsonBuilder::cbegin((__int64 *)v19, (__int64)v18, (__int64)&v19);
    result = (const void *)JsonBuilder::cend(v8, (__int64)v17, (__int64)&v19);
    v9 = v18[0];
    for ( i = (unsigned int)v18[1]; i != v17[2]; i = (unsigned int)result )
    {
      v11 = *(_QWORD *)v9 + 4LL * i;
      if ( *(_BYTE *)(v11 + 7) == 0xFB )
      {
        if ( *(_DWORD *)(v11 + 8) == 16 )
        {
          v12 = *(_OWORD *)JsonValue::Data((JsonValue *)v11, 0LL);
          v13 = &v19;
          v19 = v12;
        }
        else
        {
          v13 = &v20;
          v20 = 0LL;
        }
        v14 = *v13;
        v15 = 0;
      }
      else
      {
        v14 = 0LL;
        v15 = 1;
      }
      *(_OWORD *)v18 = v14;
      if ( v15 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x443,
          (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
          (const char *)0x87C52502LL,
          v17[0]);
      v16 = *(_BYTE **)(a5 + 8);
      if ( v16 == *(_BYTE **)(a5 + 16) )
      {
        std::vector<_GUID>::_Emplace_reallocate<_GUID const &>((const void **)a5, v16, v18);
      }
      else
      {
        *(_OWORD *)v16 = v14;
        *(_QWORD *)(a5 + 8) += 16LL;
      }
      result = (const void *)JsonBuilder::NextIndex(v9, i);
    }
  }
  else
  {
    if ( !a4 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x436,
        (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52501LL,
        v17[0]);
    result = *(const void **)a5;
    *(_QWORD *)(a5 + 8) = *(_QWORD *)a5;
  }
  return result;
}
