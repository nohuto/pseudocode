/*
 * XREFs of ??$WriteInfoElement@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@4@_N@Z @ 0x1800ADBB8
 * Callers:
 *     ?WriteAvailableMetadataToXML@MetadataEngine@Diagnostics@Microsoft@@QEAAXAEAVXmlWriterFacade@23@@Z @ 0x1800AD9A8 (-WriteAvailableMetadataToXML@MetadataEngine@Diagnostics@Microsoft@@QEAAXAEAVXmlWriterFacade@23@@.c)
 *     ?DumpProcessInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_SYSTEM_PROCESS_INFORMATION@@KW4_EDP_ENFORCEMENT_LEVEL@@AEAVEscalationWorkItemState@23@@Z @ 0x1802DA844 (-DumpProcessInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_.c)
 *     ?Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802DEDD0 (-Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 *     _lambda_2d4a8d3f48e908cf768c47274b6892e2_::operator() @ 0x1802F1C6C (_lambda_2d4a8d3f48e908cf768c47274b6892e2_--operator().c)
 *     ?QuerySecurity@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N2@Z @ 0x1802F3B20 (-QuerySecurity@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V-$basic_st.c)
 *     ?WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K3KAEBUFileInfoQueryState@123@@Z @ 0x1802F4418 (-WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWri_ea_1802F4418.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800692E8 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800ADD18 (-WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800ADDF4 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800ADE84 (--0XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@AEBV-$com_ptr_t@UIXmlWriter@@Uerr_exception_.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<std::wstring>(
        __int64 a1,
        __m128i *a2,
        __m128i *a3,
        _QWORD *a4)
{
  __int64 v8; // r8
  const char *v9; // r9
  __int64 v10; // rax
  _QWORD *v11; // rax
  __int64 v12; // rcx
  __m128i v13; // [rsp+20h] [rbp-61h] BYREF
  __m128i v14; // [rsp+30h] [rbp-51h] BYREF
  _BYTE v15[16]; // [rsp+40h] [rbp-41h] BYREF
  __int16 Src[16]; // [rsp+50h] [rbp-31h] BYREF
  int v17; // [rsp+70h] [rbp-11h]
  __int64 v18; // [rsp+78h] [rbp-9h]
  _QWORD v19[4]; // [rsp+80h] [rbp-1h] BYREF

  std::wstring::wstring(Src, &LocaleName);
  v17 = 0x200000;
  v18 = 0LL;
  v10 = a4[2];
  if ( a4[3] >= 8uLL )
    a4 = (_QWORD *)*a4;
  v13.m128i_i64[0] = (__int64)a4;
  v13.m128i_i64[1] = v10;
  v14 = v13;
  Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v14, v8, v9);
  v14 = *a2;
  Microsoft::Diagnostics::XmlWriterAutoElement::XmlWriterAutoElement(v15, a1 + 56, &v14);
  v13.m128i_i64[0] = (__int64)L"name";
  v13.m128i_i64[1] = 4LL;
  v14 = *a3;
  Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v15, &v13, &v14);
  v11 = Microsoft::Diagnostics::WideStringStream::str(Src, v19);
  v12 = v11[2];
  if ( v11[3] >= 8uLL )
    v11 = (_QWORD *)*v11;
  v13.m128i_i64[0] = (__int64)v11;
  v13.m128i_i64[1] = v12;
  v14.m128i_i64[0] = (__int64)L"value";
  v14.m128i_i64[1] = 5LL;
  Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v15, &v14, &v13);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v19);
  Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v15);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
}
