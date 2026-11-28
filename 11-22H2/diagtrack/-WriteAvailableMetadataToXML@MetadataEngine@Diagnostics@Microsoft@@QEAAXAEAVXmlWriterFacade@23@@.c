/*
 * XREFs of ?WriteAvailableMetadataToXML@MetadataEngine@Diagnostics@Microsoft@@QEAAXAEAVXmlWriterFacade@23@@Z @ 0x180083758
 * Callers:
 *     ?WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005A03C (-WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18001CF00 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?QueryMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUValueTypePair@@@Z @ 0x18004A2E8 (-QueryMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$char_traits.c)
 *     ??$WriteInfoElement@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@4@_N@Z @ 0x1800819C0 (--$WriteInfoElement@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@XmlWriterF.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::MetadataEngine::WriteAvailableMetadataToXML(
        Microsoft::Diagnostics::MetadataEngine *this,
        struct Microsoft::Diagnostics::XmlWriterFacade *a2)
{
  __int64 *v4; // rax
  __int64 *v5; // rbx
  __int64 *v6; // rcx
  __int64 *v7; // rsi
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 *v10; // [rsp+30h] [rbp-59h] BYREF
  __m128i v11; // [rsp+40h] [rbp-49h] BYREF
  __m128i v12; // [rsp+50h] [rbp-39h]
  __m128i v13; // [rsp+60h] [rbp-29h]
  __m128i v14; // [rsp+70h] [rbp-19h]
  __m128i v15; // [rsp+80h] [rbp-9h] BYREF
  _QWORD v16[4]; // [rsp+90h] [rbp+7h] BYREF
  int v17; // [rsp+B0h] [rbp+27h]

  v4 = (__int64 *)**((_QWORD **)this + 4);
  v10 = v4;
  while ( !*((_BYTE *)v4 + 25) )
  {
    v5 = v4 + 4;
    v16[0] = 0LL;
    v16[2] = 0LL;
    v16[3] = 7LL;
    v17 = 0;
    v6 = v4 + 4;
    if ( (unsigned __int64)v4[7] >= 8 )
      v6 = (__int64 *)*v5;
    v7 = v4 + 6;
    v8 = v4[6];
    v12.m128i_i64[0] = (__int64)v6;
    v12.m128i_i64[1] = v8;
    v11 = v12;
    if ( Microsoft::Diagnostics::MetadataEngine::QueryMetadata((__int64)this, (__int64)&v11, (__int64)v16) )
    {
      if ( (unsigned __int64)v5[3] >= 8 )
        v5 = (__int64 *)*v5;
      v9 = *v7;
      v13.m128i_i64[0] = (__int64)v5;
      v13.m128i_i64[1] = v9;
      v14.m128i_i64[0] = (__int64)L"metadata";
      v14.m128i_i64[1] = 8LL;
      v11 = v13;
      v15 = v14;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<std::wstring>((__int64)a2, &v15, &v11, v16);
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v16);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v10);
    v4 = v10;
  }
}
