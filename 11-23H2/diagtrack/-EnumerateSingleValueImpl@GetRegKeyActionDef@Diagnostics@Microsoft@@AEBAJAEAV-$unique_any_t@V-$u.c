/*
 * XREFs of ?EnumerateSingleValueImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x180328E78
 * Callers:
 *     ?EnumerateSingleValue@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x180328A54 (-EnumerateSingleValue@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$c.c)
 * Callees:
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x180033650 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004B1B0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007E220 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007E27C (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     ?ConvertRegistryTypeToString@Xml@Utils@Diagnostics@Microsoft@@SAJKAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18007FA18 (-ConvertRegistryTypeToString@Xml@Utils@Diagnostics@Microsoft@@SAJKAEAV-$basic_string@_WU-$char_t.c)
 *     ?WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18007FC00 (-WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ?GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180080B48 (-GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x18008C210 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique@$$BY0A@E$0A@@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x1800DD26C (--$make_unique@$$BY0A@E$0A@@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     _lambda_471edc666585b673d2adcb8d0b2655ae_::operator() @ 0x1803288B4 (_lambda_471edc666585b673d2adcb8d0b2655ae_--operator().c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateSingleValueImpl(
        __int64 a1,
        HKEY *a2,
        __m128i *a3,
        __int64 a4,
        __int64 a5)
{
  const WCHAR *v8; // rdx
  unsigned int v9; // ebx
  const WCHAR *v11; // rdx
  int v12; // eax
  unsigned int v13; // ebx
  _QWORD *ValueFromRegKeyQueryResult; // rax
  int v15; // eax
  unsigned int v16; // ebx
  __m128i *v17; // rax
  __m128i *v18; // rax
  DWORD Type; // [rsp+30h] [rbp-108h] BYREF
  char *lpcbData; // [rsp+34h] [rbp-104h] BYREF
  __m128i v21; // [rsp+40h] [rbp-F8h] BYREF
  LPBYTE lpData[2]; // [rsp+50h] [rbp-E8h] BYREF
  __m128i v23; // [rsp+60h] [rbp-D8h] BYREF
  __m128i v24; // [rsp+70h] [rbp-C8h] BYREF
  LPCWSTR lpValueName[3]; // [rsp+80h] [rbp-B8h] BYREF
  unsigned __int64 v26; // [rsp+98h] [rbp-A0h]
  _QWORD v27[4]; // [rsp+A0h] [rbp-98h] BYREF
  void *v28[2]; // [rsp+C0h] [rbp-78h] BYREF
  __m128i v29; // [rsp+D0h] [rbp-68h]
  _QWORD v30[2]; // [rsp+E0h] [rbp-58h] BYREF
  __m128i si128; // [rsp+F0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v24.m128i_i64[0] = (__int64)L"value";
  v24.m128i_i64[1] = 5LL;
  v21 = v24;
  Microsoft::Diagnostics::XmlWriterFacade::CreateElement(a5, (__int64)&v24, (__int128 *)v21.m128i_i8);
  v21.m128i_i64[0] = (__int64)L"name";
  v21.m128i_i64[1] = 4LL;
  v23 = *a3;
  Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(a5, &v21, &v23);
  std::wstring::wstring(lpValueName, a3);
  lpcbData = 0LL;
  v27[0] = &lpcbData;
  v27[1] = a4;
  v27[2] = a5;
  Type = 0;
  v8 = (const WCHAR *)lpValueName;
  if ( v26 >= 8 )
    v8 = lpValueName[0];
  LODWORD(lpcbData) = RegQueryValueExW(*a2, v8, 0LL, &Type, 0LL, (LPDWORD)&lpcbData + 1);
  lambda_471edc666585b673d2adcb8d0b2655ae_::operator()((__int64)v27);
  v9 = (unsigned int)lpcbData;
  if ( (int)lpcbData >= 0 )
  {
    std::make_unique<unsigned char [0],0>(lpData, HIDWORD(lpcbData));
    v11 = (const WCHAR *)lpValueName;
    if ( v26 >= 8 )
      v11 = lpValueName[0];
    v12 = RegQueryValueExW(*a2, v11, 0LL, &Type, lpData[0], (LPDWORD)&lpcbData + 1);
    if ( v12 > 0 )
      v12 = (unsigned __int16)v12 | 0x80070000;
    LODWORD(lpcbData) = v12;
    lambda_471edc666585b673d2adcb8d0b2655ae_::operator()((__int64)v27);
    v13 = (unsigned int)lpcbData;
    if ( (int)lpcbData >= 0 )
    {
      v30[0] = 0LL;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v28[0] = 0LL;
      v29 = si128;
      gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
        &v23,
        (__int64)lpData[0],
        HIDWORD(lpcbData));
      ValueFromRegKeyQueryResult = Microsoft::Diagnostics::Utils::Registry::GetValueFromRegKeyQueryResult(
                                     v27,
                                     Type,
                                     (__int128 *)v23.m128i_i8);
      std::wstring::operator=((__int64)v30, (__int64)ValueFromRegKeyQueryResult);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v27);
      v15 = Microsoft::Diagnostics::Utils::Xml::ConvertRegistryTypeToString(Type, v28);
      v16 = v15;
      if ( v15 >= 0 )
      {
        v17 = (__m128i *)std::wstring::operator std::wstring_view(v28, v27);
        v21.m128i_i64[0] = (__int64)L"type";
        v21.m128i_i64[1] = 4LL;
        v23 = *v17;
        Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(a5, &v21, &v23);
        v18 = (__m128i *)std::wstring::operator std::wstring_view(v30, v27);
        v21.m128i_i64[0] = (__int64)L"data";
        v21.m128i_i64[1] = 4LL;
        v23 = *v18;
        Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(a5, &v21, &v23);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v30);
        std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>((void **)lpData);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpValueName);
        Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v24);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x204,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)v15);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v30);
        std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>((void **)lpData);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpValueName);
        Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v24);
        return v16;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1FF,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
        (const char *)(unsigned int)lpcbData);
      std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>((void **)lpData);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpValueName);
      Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v24);
      return v13;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F9,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)(unsigned int)lpcbData);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpValueName);
    Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v24);
    return v9;
  }
}
