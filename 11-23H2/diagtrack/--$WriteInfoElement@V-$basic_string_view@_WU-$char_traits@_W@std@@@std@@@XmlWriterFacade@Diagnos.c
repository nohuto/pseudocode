/*
 * XREFs of ??$WriteInfoElement@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV34@_N@Z @ 0x180306CA4
 * Callers:
 *     ?WriteTdhBufferToXml@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXW4_TDH_IN_TYPE@@_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18030711C (-WriteTdhBufferToXml@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXW4_TDH_IN_TYPE@@_KV-$span@$$CBW.c)
 *     ?DumpProcessInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_SYSTEM_PROCESS_INFORMATION@@KW4_EDP_ENFORCEMENT_LEVEL@@AEAVEscalationWorkItemState@23@@Z @ 0x180316014 (-DumpProcessInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_.c)
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18007DD74 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ?WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18007E144 (-WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007E220 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007E27C (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<std::wstring_view>(
        __int64 a1,
        __m128i *a2,
        __m128i *a3,
        __m128i *a4)
{
  __int64 v8; // r8
  const char *v9; // r9
  _QWORD *v10; // rax
  __m128i *v11; // rax
  __m128i v12; // [rsp+20h] [rbp-71h] BYREF
  _QWORD v13[2]; // [rsp+30h] [rbp-61h] BYREF
  __m128i v14; // [rsp+40h] [rbp-51h] BYREF
  __int64 v15; // [rsp+50h] [rbp-41h] BYREF
  __int16 Src[16]; // [rsp+60h] [rbp-31h] BYREF
  int v17; // [rsp+80h] [rbp-11h]
  __int64 v18; // [rsp+88h] [rbp-9h]
  _QWORD v19[4]; // [rsp+90h] [rbp-1h] BYREF

  std::wstring::wstring(Src, &LocaleName);
  v17 = 0x200000;
  v18 = 0LL;
  v12 = *a4;
  Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v12, v8, v9);
  v12 = *a2;
  Microsoft::Diagnostics::XmlWriterFacade::CreateElement(a1, (__int64)v13, (__int128 *)v12.m128i_i8);
  v12.m128i_i64[0] = (__int64)L"name";
  v12.m128i_i64[1] = 4LL;
  v14 = *a3;
  Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v13, &v12, &v14);
  v10 = Microsoft::Diagnostics::WideStringStream::str(Src, v19);
  v11 = (__m128i *)std::wstring::operator std::wstring_view(v10, &v15);
  v12.m128i_i64[0] = (__int64)L"value";
  v12.m128i_i64[1] = 5LL;
  v14 = *v11;
  Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v13, &v12, &v14);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v19);
  Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v13);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
}
