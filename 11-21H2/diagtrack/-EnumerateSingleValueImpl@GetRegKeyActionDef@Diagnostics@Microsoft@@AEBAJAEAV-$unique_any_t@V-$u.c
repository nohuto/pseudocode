/*
 * XREFs of ?EnumerateSingleValueImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x1802EDF9C
 * Callers:
 *     ?EnumerateSingleValue@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x1802EDB48 (-EnumerateSingleValue@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$c.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180042C00 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x1800889C0 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800ADB28 (-WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800ADDF4 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800ADE50 (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     ?GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800ADF5C (-GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     ?ConvertRegistryTypeToString@Xml@Utils@Diagnostics@Microsoft@@SAJKAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800AFD4C (-ConvertRegistryTypeToString@Xml@Utils@Diagnostics@Microsoft@@SAJKAEAV-$basic_string@_WU-$char_t.c)
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x1800B00E8 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique@$$BY0A@E$0A@@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x180129898 (--$make_unique@$$BY0A@E$0A@@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _lambda_471edc666585b673d2adcb8d0b2655ae_::operator() @ 0x1802ED998 (_lambda_471edc666585b673d2adcb8d0b2655ae_--operator().c)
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
  void **v17; // rax
  _QWORD *v18; // rax
  DWORD Type; // [rsp+30h] [rbp-108h] BYREF
  char *lpcbData; // [rsp+34h] [rbp-104h] BYREF
  __m128i v21; // [rsp+40h] [rbp-F8h] BYREF
  __int64 v22; // [rsp+50h] [rbp-E8h]
  LPBYTE lpData[2]; // [rsp+60h] [rbp-D8h] BYREF
  __m128i v24; // [rsp+70h] [rbp-C8h] BYREF
  __m128i v25; // [rsp+80h] [rbp-B8h] BYREF
  LPCWSTR lpValueName[3]; // [rsp+A0h] [rbp-98h] BYREF
  unsigned __int64 v27; // [rsp+B8h] [rbp-80h]
  void *v28[2]; // [rsp+C0h] [rbp-78h] BYREF
  __int64 v29; // [rsp+D0h] [rbp-68h]
  unsigned __int64 v30; // [rsp+D8h] [rbp-60h]
  _QWORD v31[2]; // [rsp+E0h] [rbp-58h] BYREF
  __int64 v32; // [rsp+F0h] [rbp-48h]
  unsigned __int64 v33; // [rsp+F8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v24.m128i_i64[0] = (__int64)L"value";
  v24.m128i_i64[1] = 5LL;
  v21 = v24;
  Microsoft::Diagnostics::XmlWriterFacade::CreateElement(a5, (__int64)&v24, (__int128 *)v21.m128i_i8);
  v25.m128i_i64[0] = (__int64)L"name";
  v25.m128i_i64[1] = 4LL;
  v21 = *a3;
  Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(a5, (__int128 *)v25.m128i_i8, &v21);
  std::wstring::wstring(lpValueName, a3);
  lpcbData = 0LL;
  v21.m128i_i64[0] = (__int64)&lpcbData;
  v21.m128i_i64[1] = a4;
  v22 = a5;
  Type = 0;
  v8 = (const WCHAR *)lpValueName;
  if ( v27 >= 8 )
    v8 = lpValueName[0];
  LODWORD(lpcbData) = RegQueryValueExW(*a2, v8, 0LL, &Type, 0LL, (LPDWORD)&lpcbData + 1);
  lambda_471edc666585b673d2adcb8d0b2655ae_::operator()((__int64)&v21);
  v9 = (unsigned int)lpcbData;
  if ( (int)lpcbData >= 0 )
  {
    std::make_unique<unsigned char [0],0>(lpData, HIDWORD(lpcbData));
    v11 = (const WCHAR *)lpValueName;
    if ( v27 >= 8 )
      v11 = lpValueName[0];
    v12 = RegQueryValueExW(*a2, v11, 0LL, &Type, lpData[0], (LPDWORD)&lpcbData + 1);
    if ( v12 > 0 )
      v12 = (unsigned __int16)v12 | 0x80070000;
    LODWORD(lpcbData) = v12;
    lambda_471edc666585b673d2adcb8d0b2655ae_::operator()((__int64)&v21);
    v13 = (unsigned int)lpcbData;
    if ( (int)lpcbData >= 0 )
    {
      v32 = 0LL;
      v33 = 7LL;
      LOWORD(v31[0]) = 0;
      v29 = 0LL;
      v30 = 7LL;
      LOWORD(v28[0]) = 0;
      gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
        &v21,
        (__int64)lpData[0],
        HIDWORD(lpcbData));
      ValueFromRegKeyQueryResult = Microsoft::Diagnostics::Utils::Registry::GetValueFromRegKeyQueryResult(
                                     &v25,
                                     Type,
                                     (__int128 *)v21.m128i_i8);
      std::wstring::operator=((__int64)v31, (__int64)ValueFromRegKeyQueryResult);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v25);
      v15 = Microsoft::Diagnostics::Utils::Xml::ConvertRegistryTypeToString(Type, v28);
      v16 = v15;
      if ( v15 >= 0 )
      {
        v17 = v28;
        if ( v30 >= 8 )
          v17 = (void **)v28[0];
        v25.m128i_i64[0] = (__int64)v17;
        v25.m128i_i64[1] = v29;
        v21.m128i_i64[0] = (__int64)L"type";
        v21.m128i_i64[1] = 4LL;
        Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(a5, (__int128 *)v21.m128i_i8, &v25);
        v18 = v31;
        if ( v33 >= 8 )
          v18 = (_QWORD *)v31[0];
        v21.m128i_i64[0] = (__int64)v18;
        v21.m128i_i64[1] = v32;
        v25.m128i_i64[0] = (__int64)L"data";
        v25.m128i_i64[1] = 4LL;
        Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(a5, (__int128 *)v25.m128i_i8, &v21);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v31);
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
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v31);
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
