/*
 * XREFs of ?SerializeToBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180124380
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180049B60 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??0?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1800A34E8 (--0-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLookupPair@Diag.c)
 *     ?SerializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@@Z @ 0x1800A4A38 (-SerializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterat.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800ADAD4 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_ea_1800ADAD4.c)
 *     ??$_Integral_to_string@_WH@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@H@Z @ 0x1800B327C (--$_Integral_to_string@_WH@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ScenarioStateModelDef::SerializeToBinary(__int64 a1, char **a2, _OWORD *a3)
{
  char *Src; // rcx
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  __int64 v9; // rbx
  _QWORD *v10; // rax
  __int64 v11; // rsi
  __int64 v12; // rbx
  __int64 v13; // [rsp+48h] [rbp-59h] BYREF
  __int64 v14; // [rsp+50h] [rbp-51h]
  __int64 v15[2]; // [rsp+58h] [rbp-49h] BYREF
  __int64 v16[2]; // [rsp+68h] [rbp-39h] BYREF
  __int128 v17; // [rsp+78h] [rbp-29h] BYREF
  __int128 v18; // [rsp+90h] [rbp-11h] BYREF
  __int128 v19; // [rsp+A0h] [rbp-1h] BYREF
  _QWORD v20[4]; // [rsp+B0h] [rbp+Fh] BYREF

  Src = (char *)(a1 + 16);
  if ( *Src != -6 )
  {
    v13 = (__int64)L"in";
    v14 = 2LL;
    JsonBuilder::AddValue(a2, &v18, 0, (__int64)a3, (char **)&v13, 0xF6u, 1u, Src);
  }
  if ( *(_QWORD *)(a1 + 24) != *(_QWORD *)(a1 + 32) )
  {
    v7 = std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>(
           &v17,
           (__int128 **)(a1 + 24));
    *(_OWORD *)v16 = *(_OWORD *)&off_180332E40;
    *(_OWORD *)v15 = *a3;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKeysArray(a2, (__int64)v15, v7, v16);
  }
  if ( *(_QWORD *)(a1 + 48) != *(_QWORD *)(a1 + 56) )
  {
    v8 = std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>(
           &v17,
           (__int128 **)(a1 + 48));
    *(_OWORD *)v16 = *(_OWORD *)&off_180332E50;
    *(_OWORD *)v15 = *a3;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKeysArray(a2, (__int64)v15, v8, v16);
  }
  if ( *(_QWORD *)(a1 + 80) )
  {
    v13 = (__int64)L"tn";
    v14 = 2LL;
    JsonBuilder::AddValue(a2, &v19, 0, (__int64)a3, (char **)&v13, 0xFFu, 0, 0LL);
    v9 = **(_QWORD **)(a1 + 72);
    v13 = v9;
    while ( !*(_BYTE *)(v9 + 25) )
    {
      std::_Integral_to_string<wchar_t,int>(v20, *(unsigned __int8 *)(v9 + 32));
      v10 = v20;
      if ( v20[3] >= 8uLL )
        v10 = (_QWORD *)v20[0];
      v15[0] = (__int64)v10;
      v15[1] = v20[2];
      JsonBuilder::AddValue(a2, &v18, 0, (__int64)&v19, (char **)v15, 0xFEu, 0, 0LL);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
      v11 = *(_QWORD *)(v9 + 48);
      v12 = *(_QWORD *)(v9 + 40);
      if ( v12 != v11 )
      {
        v16[0] = (__int64)&LocaleName;
        v16[1] = 0LL;
        do
        {
          JsonBuilder::AddValue(a2, &v17, 0, (__int64)&v18, (char **)v16, 0xF6u, 8u, (char *)(v12 + 8));
          v12 += 16LL;
        }
        while ( v12 != v11 );
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>>,std::_Iterator_base0>::operator++((__int64 **)&v13);
      v9 = v13;
    }
  }
}
