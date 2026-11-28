/*
 * XREFs of ?SerializeToBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1800E6CA0
 * Callers:
 *     <none>
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18001CF00 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??$_Integral_to_string@_WH@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@H@Z @ 0x18002D6CC (--$_Integral_to_string@_WH@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180075FF0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?SerializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@@Z @ 0x1800E6EF8 (-SerializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterat.c)
 *     ??0?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18013F568 (--0-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLookupPair@Diag.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void *__fastcall Microsoft::Diagnostics::ScenarioStateModelDef::SerializeToBinary(
        __int64 a1,
        unsigned __int64 *a2,
        _OWORD *a3)
{
  char *Src; // rcx
  void *result; // rax
  __int64 v8; // rbx
  _QWORD *v9; // rax
  __int64 v10; // rsi
  __int64 v11; // rbx
  __int64 v12; // [rsp+48h] [rbp-59h] BYREF
  __int64 v13; // [rsp+50h] [rbp-51h]
  __int64 v14[2]; // [rsp+58h] [rbp-49h] BYREF
  __int64 v15[2]; // [rsp+68h] [rbp-39h] BYREF
  __int128 v16; // [rsp+78h] [rbp-29h] BYREF
  __int128 v17; // [rsp+90h] [rbp-11h] BYREF
  __int128 v18; // [rsp+A0h] [rbp-1h] BYREF
  _QWORD v19[4]; // [rsp+B0h] [rbp+Fh] BYREF

  Src = (char *)(a1 + 16);
  if ( *Src != -6 )
  {
    v12 = (__int64)L"in";
    v13 = 2LL;
    JsonBuilder::AddValue(a2, &v17, 0, (__int64)a3, (char *)&v12, 0xF6u, 1u, Src);
  }
  if ( *(_QWORD *)(a1 + 24) != *(_QWORD *)(a1 + 32) )
  {
    std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>(
      &v16,
      a1 + 24);
    *(_OWORD *)v15 = *(_OWORD *)&off_180370000;
    *(_OWORD *)v14 = *a3;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKeysArray((int)a2, (int)v14);
  }
  result = *(void **)(a1 + 56);
  if ( *(void **)(a1 + 48) != result )
  {
    std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>(
      &v16,
      a1 + 48);
    *(_OWORD *)v15 = *(_OWORD *)&off_18036FFF0;
    *(_OWORD *)v14 = *a3;
    result = (void *)Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKeysArray((int)a2, (int)v14);
  }
  if ( *(_QWORD *)(a1 + 80) )
  {
    v12 = (__int64)L"tn";
    v13 = 2LL;
    result = JsonBuilder::AddValue(a2, &v18, 0, (__int64)a3, (char *)&v12, 0xFFu, 0, 0LL);
    v8 = **(_QWORD **)(a1 + 72);
    v12 = v8;
    while ( !*(_BYTE *)(v8 + 25) )
    {
      std::_Integral_to_string<wchar_t,int>(v19, *(unsigned __int8 *)(v8 + 32));
      v9 = v19;
      if ( v19[3] >= 8uLL )
        v9 = (_QWORD *)v19[0];
      v14[0] = (__int64)v9;
      v14[1] = v19[2];
      JsonBuilder::AddValue(a2, &v17, 0, (__int64)&v18, (char *)v14, 0xFEu, 0, 0LL);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v19);
      v10 = *(_QWORD *)(v8 + 48);
      v11 = *(_QWORD *)(v8 + 40);
      if ( v11 != v10 )
      {
        v15[0] = (__int64)&LocaleName;
        v15[1] = 0LL;
        do
        {
          JsonBuilder::AddValue(a2, &v16, 0, (__int64)&v17, (char *)v15, 0xF6u, 8u, (char *)(v11 + 8));
          v11 += 16LL;
        }
        while ( v11 != v10 );
      }
      result = std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++((__int64 **)&v12);
      v8 = v12;
    }
  }
  return result;
}
