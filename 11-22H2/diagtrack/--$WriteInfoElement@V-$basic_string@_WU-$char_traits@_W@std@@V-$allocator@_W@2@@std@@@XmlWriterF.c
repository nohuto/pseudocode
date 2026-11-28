/*
 * XREFs of ??$WriteInfoElement@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@4@_N@Z @ 0x1800819C0
 * Callers:
 *     ?WriteAvailableMetadataToXML@MetadataEngine@Diagnostics@Microsoft@@QEAAXAEAVXmlWriterFacade@23@@Z @ 0x180083758 (-WriteAvailableMetadataToXML@MetadataEngine@Diagnostics@Microsoft@@QEAAXAEAVXmlWriterFacade@23@@.c)
 *     ?DumpProcessInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_SYSTEM_PROCESS_INFORMATION@@KW4_EDP_ENFORCEMENT_LEVEL@@AEAVEscalationWorkItemState@23@@Z @ 0x180317CF4 (-DumpProcessInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_.c)
 *     ?Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18031C0E0 (-Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 *     _lambda_2d4a8d3f48e908cf768c47274b6892e2_::operator() @ 0x18032E51C (_lambda_2d4a8d3f48e908cf768c47274b6892e2_--operator().c)
 *     ?QuerySecurity@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N2@Z @ 0x1803300D0 (-QuerySecurity@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V-$basic_st.c)
 *     ?WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K3KAEBUFileInfoQueryState@123@@Z @ 0x1803309BC (-WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWri_ea_1803309BC.c)
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180081764 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ?WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180081B34 (-WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x180081C10 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180081CA0 (--0XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@AEBV-$com_ptr_t@UIXmlWriter@@Uerr_exception_.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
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
  _QWORD *v10; // rcx
  __int64 v11; // rax
  _QWORD *v12; // rax
  _QWORD *v13; // rcx
  __int64 v14; // rax
  __m128i v15; // [rsp+20h] [rbp-61h] BYREF
  __m128i v16; // [rsp+30h] [rbp-51h] BYREF
  _BYTE v17[16]; // [rsp+48h] [rbp-39h] BYREF
  __int16 Src[16]; // [rsp+58h] [rbp-29h] BYREF
  int v19; // [rsp+78h] [rbp-9h]
  __int64 v20; // [rsp+80h] [rbp-1h]
  _QWORD v21[4]; // [rsp+88h] [rbp+7h] BYREF

  std::wstring::wstring(Src, &LocaleName);
  v19 = 0x200000;
  v20 = 0LL;
  v10 = a4;
  if ( a4[3] >= 8uLL )
    v10 = (_QWORD *)*a4;
  v11 = a4[2];
  v15.m128i_i64[0] = (__int64)v10;
  v15.m128i_i64[1] = v11;
  v16 = v15;
  Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v16, v8, v9);
  v16 = *a2;
  Microsoft::Diagnostics::XmlWriterAutoElement::XmlWriterAutoElement(v17, a1 + 64, &v16);
  v15.m128i_i64[0] = (__int64)L"name";
  v15.m128i_i64[1] = 4LL;
  v16 = *a3;
  Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v17, &v15, &v16);
  v12 = Microsoft::Diagnostics::WideStringStream::str(Src, v21);
  v13 = v12;
  if ( v12[3] >= 8uLL )
    v13 = (_QWORD *)*v12;
  v14 = v12[2];
  v15.m128i_i64[0] = (__int64)v13;
  v15.m128i_i64[1] = v14;
  v16.m128i_i64[0] = (__int64)L"value";
  v16.m128i_i64[1] = 5LL;
  Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v17, &v16, &v15);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21);
  Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v17);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
}
