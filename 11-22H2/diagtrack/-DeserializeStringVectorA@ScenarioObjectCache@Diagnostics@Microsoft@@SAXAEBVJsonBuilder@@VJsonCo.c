/*
 * XREFs of ?DeserializeStringVectorA@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@7@@Z @ 0x180280298
 * Callers:
 *     ?ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180281658 (-ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$shared_ptr@UAg.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800220C0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180025780 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18006E560 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800923D0 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800ADA90 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1800AED70 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180168458 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??$emplace_back@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@QEAA?A_T$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x180224DBC (--$emplace_back@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@-$vector@V-$basic.c)
 *     ?clear@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@QEAAXXZ @ 0x18028811C (-clear@-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$allocator@V-$ba.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeStringVectorA(
        __int64 *a1,
        __int64 a2,
        __m128i *a3,
        char a4,
        _QWORD *a5)
{
  __m128i v6; // xmm0
  __int64 result; // rax
  __int64 *v8; // rbx
  JsonBuilder *v9; // rdi
  unsigned int i; // ebx
  JsonValue *v11; // rcx
  char v12; // al
  JsonBuilder *v13; // rdx
  JsonBuilder *v14; // r8
  __int64 v15; // rax
  unsigned int v16; // eax
  JsonBuilder *v17[2]; // [rsp+20h] [rbp-31h] BYREF
  unsigned int v18[4]; // [rsp+30h] [rbp-21h] BYREF
  _QWORD v19[2]; // [rsp+40h] [rbp-11h] BYREF
  _BYTE v20[8]; // [rsp+50h] [rbp-1h] BYREF
  int v21; // [rsp+58h] [rbp+7h]
  _OWORD v22[2]; // [rsp+60h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+57h]

  v6 = *a3;
  v17[0] = (JsonBuilder *)a3->m128i_i64[0];
  v17[1] = (JsonBuilder *)_mm_srli_si128(v6, 8).m128i_u64[0];
  JsonBuilder::find<>(a1, (__int64)v22, a2, (__m128i *)v17);
  if ( DWORD2(v22[0]) )
  {
    v8 = *(__int64 **)&v22[0];
    if ( *(_BYTE *)(**(_QWORD **)&v22[0] + 4LL * DWORD2(v22[0]) + 7) != 0xFE )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x41D,
        (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        (int)v17[0]);
    JsonBuilder::cbegin(*(__int64 **)&v22[0], (__int64)v17, (__int64)v22);
    result = JsonBuilder::cend(v8, (__int64)v20, (__int64)v22);
    v9 = v17[0];
    for ( i = (unsigned int)v17[1]; i != v21; i = result )
    {
      v11 = (JsonValue *)(*(_QWORD *)v9 + 4LL * i);
      if ( *((_BYTE *)v11 + 7) == 0xF5 )
      {
        v17[0] = (JsonBuilder *)JsonValue::Data(v11, v18);
        v17[1] = (JsonBuilder *)((unsigned __int64)v18[0] >> 1);
        v22[0] = *(_OWORD *)v17;
        v12 = 0;
        v13 = v17[1];
        v14 = v17[0];
      }
      else
      {
        v14 = 0LL;
        v13 = 0LL;
        v12 = 1;
      }
      if ( v12 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x421,
          (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
          (const char *)0x87C52502LL,
          (int)v17[0]);
      v19[0] = v14;
      v19[1] = v13;
      v15 = Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v22, (__int64)v19);
      std::vector<std::string>::emplace_back<std::string>(a5, v15);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char **)v22);
      result = JsonBuilder::NextIndex(v9, i);
    }
  }
  else
  {
    if ( !a4 )
    {
      v16 = wil::verify_hresult<long>(0x87C52501);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x414,
        (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)v16,
        (int)v17[0]);
    }
    return std::vector<std::string>::clear(a5);
  }
  return result;
}
