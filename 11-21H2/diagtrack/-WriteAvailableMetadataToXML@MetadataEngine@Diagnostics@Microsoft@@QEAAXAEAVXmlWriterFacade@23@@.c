/*
 * XREFs of ?WriteAvailableMetadataToXML@MetadataEngine@Diagnostics@Microsoft@@QEAAXAEAVXmlWriterFacade@23@@Z @ 0x1800AD9A8
 * Callers:
 *     ?WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180013418 (-WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?QueryMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUValueTypePair@@@Z @ 0x18005E3C4 (-QueryMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$char_traits.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800ADAD4 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_ea_1800ADAD4.c)
 *     ??$WriteInfoElement@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@4@_N@Z @ 0x1800ADBB8 (--$WriteInfoElement@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@XmlWriterF.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::MetadataEngine::WriteAvailableMetadataToXML(
        Microsoft::Diagnostics::MetadataEngine *this,
        struct Microsoft::Diagnostics::XmlWriterFacade *a2)
{
  __int64 v4; // rax
  _QWORD *v5; // rbx
  __int64 v6; // rcx
  _QWORD *v7; // rax
  __int64 v8; // rax
  __int64 v9; // [rsp+30h] [rbp-49h] BYREF
  __int128 v10; // [rsp+40h] [rbp-39h] BYREF
  __int128 v11; // [rsp+50h] [rbp-29h]
  __int128 v12; // [rsp+60h] [rbp-19h]
  __int128 v13; // [rsp+70h] [rbp-9h]
  __int128 v14; // [rsp+80h] [rbp+7h] BYREF
  _DWORD v15[4]; // [rsp+90h] [rbp+17h] BYREF
  __int64 v16; // [rsp+A0h] [rbp+27h]
  __int64 v17; // [rsp+A8h] [rbp+2Fh]
  int v18; // [rsp+B0h] [rbp+37h]

  v4 = **((_QWORD **)this + 4);
  v9 = v4;
  while ( !*(_BYTE *)(v4 + 25) )
  {
    v5 = (_QWORD *)(v4 + 32);
    v16 = 0LL;
    v17 = 7LL;
    LOWORD(v15[0]) = 0;
    v18 = 0;
    v6 = *(_QWORD *)(v4 + 48);
    v7 = v5;
    if ( v5[3] >= 8uLL )
      v7 = (_QWORD *)*v5;
    *(_QWORD *)&v11 = v7;
    *((_QWORD *)&v11 + 1) = v6;
    v10 = v11;
    if ( Microsoft::Diagnostics::MetadataEngine::QueryMetadata((__int64)this, (__int64)&v10, v15) )
    {
      v8 = v5[2];
      if ( v5[3] >= 8uLL )
        v5 = (_QWORD *)*v5;
      *(_QWORD *)&v12 = v5;
      *((_QWORD *)&v12 + 1) = v8;
      *(_QWORD *)&v13 = L"metadata";
      *((_QWORD *)&v13 + 1) = 8LL;
      v10 = v12;
      v14 = v13;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<std::wstring>(a2, &v14, &v10, v15);
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v15);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>>,std::_Iterator_base0>::operator++(&v9);
    v4 = v9;
  }
}
