/*
 * XREFs of ??$WriteInfoElement@_J@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEB_J_N@Z @ 0x1802C87A0
 * Callers:
 *     ?WriteTdhBufferToXml@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXW4_TDH_IN_TYPE@@_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1802C8AF4 (-WriteTdhBufferToXml@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXW4_TDH_IN_TYPE@@_KV-$span@$$CBW.c)
 *     ?DumpPerformanceInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@AEBU_SYSTEM_PERFORMANCE_INFORMATION@@AEBU_PERFORMANCE_INFORMATION@@W4_EDP_ENFORCEMENT_LEVEL@@@Z @ 0x1802D8B10 (-DumpPerformanceInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@AEB.c)
 *     ?DumpProcessInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_SYSTEM_PROCESS_INFORMATION@@KW4_EDP_ENFORCEMENT_LEVEL@@AEAVEscalationWorkItemState@23@@Z @ 0x1802DA844 (-DumpProcessInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_.c)
 *     ?DumpThreadInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_SYSTEM_EXTENDED_THREAD_INFORMATION@@@Z @ 0x1802DBDC4 (-DumpThreadInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_S.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800692E8 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800ADD18 (-WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800ADDF4 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800ADE50 (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_J@Z @ 0x18013C404 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_J@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<__int64>(
        __int64 a1,
        __m128i *a2,
        __m128i *a3)
{
  _QWORD *v6; // rax
  __int64 v7; // rcx
  __m128i v8; // [rsp+20h] [rbp-61h] BYREF
  __m128i v9; // [rsp+30h] [rbp-51h] BYREF
  _QWORD v10[2]; // [rsp+40h] [rbp-41h] BYREF
  _QWORD Src[4]; // [rsp+50h] [rbp-31h] BYREF
  int v12; // [rsp+70h] [rbp-11h]
  __int64 v13; // [rsp+78h] [rbp-9h]
  _QWORD v14[4]; // [rsp+80h] [rbp-1h] BYREF

  std::wstring::wstring(Src, &LocaleName);
  v12 = 0x200000;
  v13 = 0LL;
  Microsoft::Diagnostics::WideStringStream::operator<<(Src);
  v9 = *a2;
  Microsoft::Diagnostics::XmlWriterFacade::CreateElement(a1, (__int64)v10, (__int128 *)v9.m128i_i8);
  v8.m128i_i64[0] = (__int64)L"name";
  v8.m128i_i64[1] = 4LL;
  v9 = *a3;
  Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v10, &v8, &v9);
  v6 = Microsoft::Diagnostics::WideStringStream::str(Src, v14);
  v7 = v6[2];
  if ( v6[3] >= 8uLL )
    v6 = (_QWORD *)*v6;
  v8.m128i_i64[0] = (__int64)v6;
  v8.m128i_i64[1] = v7;
  v9.m128i_i64[0] = (__int64)L"value";
  v9.m128i_i64[1] = 5LL;
  Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v10, &v9, &v8);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v14);
  Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v10);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
}
