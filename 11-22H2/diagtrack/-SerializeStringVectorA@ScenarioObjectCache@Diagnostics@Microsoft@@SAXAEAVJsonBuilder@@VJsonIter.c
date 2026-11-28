/*
 * XREFs of ?SerializeStringVectorA@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@7@@Z @ 0x180285DD8
 * Callers:
 *     ?SerializeAggregateEventMetadataToBinary@ITriggerInst@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@AEBUAggregateEventMetadata@23@@Z @ 0x18028531C (-SerializeAggregateEventMetadataToBinary@ITriggerInst@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@.c)
 * Callees:
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x18001BD90 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800799E0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18007A060 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ??B?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@1@XZ @ 0x1800BB050 (--B-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string_view@DU-$c.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ScenarioObjectCache::SerializeStringVectorA(
        unsigned __int64 *a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4)
{
  __m128i v6; // xmm0
  _QWORD *v7; // rdi
  _QWORD *v8; // rbx
  char *Src; // rax
  __int64 v10; // [rsp+40h] [rbp-39h] BYREF
  unsigned __int64 v11; // [rsp+48h] [rbp-31h]
  __int128 v12; // [rsp+50h] [rbp-29h] BYREF
  __int128 v13; // [rsp+60h] [rbp-19h] BYREF
  __int64 v14; // [rsp+70h] [rbp-9h] BYREF
  __int128 v15; // [rsp+80h] [rbp+7h] BYREF
  void *v16[4]; // [rsp+90h] [rbp+17h] BYREF

  v6 = *(__m128i *)a3;
  v10 = *a3;
  v11 = _mm_srli_si128(v6, 8).m128i_u64[0];
  JsonBuilder::AddValue(a1, &v13, 0, a2, (char *)&v10, 0xFEu, 0, 0LL);
  v7 = *(_QWORD **)a4;
  v8 = *(_QWORD **)(a4 + 8);
  if ( v7 != v8 )
  {
    v10 = (__int64)&LocaleName;
    v11 = 0LL;
    do
    {
      v12 = *(_OWORD *)std::string::operator std::string_view(v7, &v14);
      Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v16, (__int64)&v12);
      Src = (char *)v16;
      if ( v16[3] >= (void *)8 )
        Src = (char *)v16[0];
      JsonImplementType<wchar_t *>::AddValue(&v15, (__int64 *)a1, 0, (__int64)&v13, (char **)&v10, Src);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v16);
      v7 += 4;
    }
    while ( v7 != v8 );
  }
}
