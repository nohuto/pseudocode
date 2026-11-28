/*
 * XREFs of ??$WriteInfoElement@M@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBM_N@Z @ 0x180306A3C
 * Callers:
 *     ?WriteTdhBufferToXml@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXW4_TDH_IN_TYPE@@_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18030711C (-WriteTdhBufferToXml@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXW4_TDH_IN_TYPE@@_KV-$span@$$CBW.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18007DD74 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ?WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18007E144 (-WriteAttributeString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007E220 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007E27C (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@M@Z @ 0x180307088 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@M@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<float>(__int64 a1, __m128i *a2, __m128i *a3)
{
  _QWORD *v6; // rax
  __m128i *v7; // rax
  __m128i v8; // [rsp+20h] [rbp-71h] BYREF
  _QWORD v9[2]; // [rsp+30h] [rbp-61h] BYREF
  __m128i v10; // [rsp+40h] [rbp-51h] BYREF
  __int64 v11; // [rsp+50h] [rbp-41h] BYREF
  _QWORD Src[4]; // [rsp+60h] [rbp-31h] BYREF
  int v13; // [rsp+80h] [rbp-11h]
  __int64 v14; // [rsp+88h] [rbp-9h]
  _QWORD v15[4]; // [rsp+90h] [rbp-1h] BYREF

  std::wstring::wstring(Src, &LocaleName);
  v13 = 0x200000;
  v14 = 0LL;
  Microsoft::Diagnostics::WideStringStream::operator<<(Src);
  v8 = *a2;
  Microsoft::Diagnostics::XmlWriterFacade::CreateElement(a1, (__int64)v9, (__int128 *)v8.m128i_i8);
  v8.m128i_i64[0] = (__int64)L"name";
  v8.m128i_i64[1] = 4LL;
  v10 = *a3;
  Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v9, &v8, &v10);
  v6 = Microsoft::Diagnostics::WideStringStream::str(Src, v15);
  v7 = (__m128i *)std::wstring::operator std::wstring_view(v6, &v11);
  v8.m128i_i64[0] = (__int64)L"value";
  v8.m128i_i64[1] = 5LL;
  v10 = *v7;
  Microsoft::Diagnostics::XmlWriterAutoElement::WriteAttributeString(v9, &v8, &v10);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v15);
  Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v9);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
}
