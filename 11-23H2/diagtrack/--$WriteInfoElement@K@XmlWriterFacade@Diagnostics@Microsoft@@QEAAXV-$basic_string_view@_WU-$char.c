/*
 * XREFs of ??$WriteInfoElement@K@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBK_N@Z @ 0x1803068C8
 * Callers:
 *     ?WriteTdhBufferToXml@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXW4_TDH_IN_TYPE@@_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18030711C (-WriteTdhBufferToXml@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXW4_TDH_IN_TYPE@@_KV-$span@$$CBW.c)
 *     ?DumpPerformanceInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@AEBU_SYSTEM_PERFORMANCE_INFORMATION@@AEBU_PERFORMANCE_INFORMATION@@W4_EDP_ENFORCEMENT_LEVEL@@@Z @ 0x1803142E0 (-DumpPerformanceInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@AEB.c)
 *     ?DumpProcessInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_SYSTEM_PROCESS_INFORMATION@@KW4_EDP_ENFORCEMENT_LEVEL@@AEAVEscalationWorkItemState@23@@Z @ 0x180316014 (-DumpProcessInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_.c)
 *     ?DumpThreadInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_SYSTEM_EXTENDED_THREAD_INFORMATION@@@Z @ 0x180317584 (-DumpThreadInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_S.c)
 *     ?Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18031A400 (-Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K3KAEBUFileInfoQueryState@123@@Z @ 0x18032ECDC (-WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWri_ea_18032ECDC.c)
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18002E510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18007DD74 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ?WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18007E144 (-WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007E220 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007E27C (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x1800D9F7C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(
        __int64 a1,
        __m128i *a2,
        __m128i *a3,
        unsigned int *a4,
        char a5)
{
  __int64 v9; // r8
  const char *v10; // r9
  __int16 *v11; // rax
  _QWORD *v12; // rax
  __m128i *v13; // rax
  __m128i v14; // [rsp+20h] [rbp-71h] BYREF
  _QWORD v15[2]; // [rsp+30h] [rbp-61h] BYREF
  __m128i v16; // [rsp+40h] [rbp-51h] BYREF
  __int64 v17; // [rsp+50h] [rbp-41h] BYREF
  __int16 Src[16]; // [rsp+60h] [rbp-31h] BYREF
  int v19; // [rsp+80h] [rbp-11h]
  __int64 v20; // [rsp+88h] [rbp-9h]
  _QWORD v21[4]; // [rsp+90h] [rbp-1h] BYREF

  std::wstring::wstring(Src, &LocaleName);
  v19 = 0x200000;
  v20 = 0LL;
  if ( a5 )
  {
    v14.m128i_i8[0] = 1;
    *(__int32 *)((char *)v14.m128i_i32 + 2) = 0x10000;
    v14.m128i_i16[3] = 32;
    v14.m128i_i64[1] = 0LL;
    v11 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"0x", v9, v10);
    Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v11, (__int64)&v14);
  }
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, *a4);
  v14 = *a2;
  Microsoft::Diagnostics::XmlWriterFacade::CreateElement(a1, (__int64)v15, (__int128 *)v14.m128i_i8);
  v14.m128i_i64[0] = (__int64)L"name";
  v14.m128i_i64[1] = 4LL;
  v16 = *a3;
  Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v15, &v14, &v16);
  v12 = Microsoft::Diagnostics::WideStringStream::str(Src, v21);
  v13 = (__m128i *)std::wstring::operator std::wstring_view(v12, &v17);
  v14.m128i_i64[0] = (__int64)L"value";
  v14.m128i_i64[1] = 5LL;
  v16 = *v13;
  Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v15, &v14, &v16);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21);
  Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v15);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
}
