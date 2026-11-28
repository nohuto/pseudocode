/*
 * XREFs of ?Execute@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802EE440
 * Callers:
 *     <none>
 * Callees:
 *     ??1XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x180012D80 (--1XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x180013084 (--0XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?WriteToFile@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800132EC (-WriteToFile@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VCollectedFileType@EnumDetails@23@@Z @ 0x180022E9C (-AddCollectedFileToBuilder@EscalationWorkItemState@Diagnostics@Microsoft@@QEAAXV-$basic_string_v.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x18005D6E0 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18007EEA0 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ?EnumerateKey@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@_NAEAVXmlWriterFacade@23@@Z @ 0x1800AD890 (-EnumerateKey@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$char_trai.c)
 *     ?WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800ADB28 (-WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800ADDF4 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800ADE50 (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EDFD0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180223E4C (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 *     ?EnumerateSingleValue@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x1802EDB48 (-EnumerateSingleValue@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$c.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::GetRegKeyActionDef::Execute(_QWORD *a1, __m128i *a2, __int64 a3, __int64 a4)
{
  _QWORD *v9; // rax
  __int64 v10; // rcx
  _QWORD *v11; // rax
  __int64 v12; // rcx
  _QWORD *v13; // rdx
  wchar_t *i; // rax
  char v15; // di
  _QWORD *v16; // rax
  bool v17; // al
  _QWORD *v18; // rax
  _QWORD *v19; // rax
  int v20; // eax
  unsigned int v21; // ebx
  _QWORD *v22; // rax
  int v23; // eax
  unsigned int v24; // ebx
  _QWORD *v25; // rax
  __int64 v26; // rcx
  int v27; // ebx
  __int64 v28; // r8
  const char *v29; // r9
  int appended; // eax
  unsigned int v31; // ebx
  _QWORD *v32; // rax
  _QWORD *v33; // rax
  __m128i v34; // [rsp+30h] [rbp-128h] BYREF
  __m128i v35; // [rsp+40h] [rbp-118h] BYREF
  int v36[16]; // [rsp+60h] [rbp-F8h] BYREF
  _QWORD v37[2]; // [rsp+A0h] [rbp-B8h] BYREF
  unsigned __int64 v38; // [rsp+B0h] [rbp-A8h]
  unsigned __int64 v39; // [rsp+B8h] [rbp-A0h]
  __m128i v40; // [rsp+C0h] [rbp-98h] BYREF
  _QWORD v41[2]; // [rsp+E0h] [rbp-78h] BYREF
  __int64 v42; // [rsp+F0h] [rbp-68h]
  unsigned __int64 v43; // [rsp+F8h] [rbp-60h]
  _QWORD v44[2]; // [rsp+100h] [rbp-58h] BYREF
  __int64 v45; // [rsp+110h] [rbp-48h]
  unsigned __int64 v46; // [rsp+118h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  if ( !a2->m128i_i64[1] )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x48,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)0x8007010BLL);
    return 2147942667LL;
  }
  v9 = a1 + 16;
  v10 = a1[18];
  if ( v9[3] >= 8uLL )
    v9 = (_QWORD *)*v9;
  v35.m128i_i64[0] = (__int64)v9;
  v35.m128i_i64[1] = v10;
  v34 = v35;
  Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(a4, (__int64)v37, &v34);
  v11 = a1 + 20;
  v12 = a1[22];
  if ( a1[23] >= 8uLL )
    v11 = (_QWORD *)*v11;
  v35.m128i_i64[0] = (__int64)v11;
  v35.m128i_i64[1] = v12;
  v34 = v35;
  Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(a4, (__int64)v41, &v34);
  Microsoft::Diagnostics::XmlWriterFacade::XmlWriterFacade((Microsoft::Diagnostics::XmlWriterFacade *)v36);
  v35.m128i_i64[0] = (__int64)L"regkeyquery";
  v35.m128i_i64[1] = 11LL;
  v34 = v35;
  Microsoft::Diagnostics::XmlWriterFacade::CreateElement((__int64)v36, (__int64)&v35, (__int128 *)v34.m128i_i8);
  v13 = v37;
  if ( v39 >= 8 )
    v13 = (_QWORD *)v37[0];
  if ( v38 < 2 )
  {
LABEL_15:
    v15 = 0;
  }
  else
  {
    for ( i = L""; i != L"\\*"; --i )
    {
      if ( *(i - 1) != *(wchar_t *)((char *)i + (_QWORD)v13 + 2 * v38 - (_QWORD)L"" - 2) )
        goto LABEL_15;
    }
    v15 = 1;
  }
  v40.m128i_i64[0] = (__int64)L"*";
  v40.m128i_i64[1] = 1LL;
  v16 = v41;
  if ( v43 >= 8 )
    v16 = (_QWORD *)v41[0];
  v34.m128i_i64[0] = (__int64)v16;
  v34.m128i_i64[1] = v42;
  v17 = (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v34.m128i_i64, v40.m128i_i64) == 0;
  if ( v15 )
  {
    if ( v17 )
    {
      v25 = std::wstring::substr(v37, &v40, 0LL, v38 - 2);
      v26 = v25[2];
      if ( v25[3] >= 8uLL )
        v25 = (_QWORD *)*v25;
      v34.m128i_i64[0] = (__int64)v25;
      v34.m128i_i64[1] = v26;
      v27 = Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateKey((__int64)a1, &v34, a3, 1, (__int64)v36);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v40);
      if ( v27 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6B,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)v27);
        Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v35);
        Microsoft::Diagnostics::XmlWriterFacade::~XmlWriterFacade((Microsoft::Diagnostics::XmlWriterFacade *)v36);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v37);
        return (unsigned int)v27;
      }
    }
    else
    {
      v34.m128i_i64[0] = (__int64)L"Invalid registry query";
      v34.m128i_i64[1] = 22LL;
      v40.m128i_i64[0] = (__int64)L"error";
      v40.m128i_i64[1] = 5LL;
      Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText((__int64)v36, (__int128 *)v40.m128i_i8, &v34);
      Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)(a3 + 168), L"Invalid registry query", v28, v29);
    }
  }
  else if ( v17 )
  {
    v22 = v37;
    if ( v39 >= 8 )
      v22 = (_QWORD *)v37[0];
    v34.m128i_i64[0] = (__int64)v22;
    v34.m128i_i64[1] = v38;
    v23 = Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateKey((__int64)a1, &v34, a3, 0, (__int64)v36);
    v24 = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x66,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
        (const char *)(unsigned int)v23);
      Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v35);
      Microsoft::Diagnostics::XmlWriterFacade::~XmlWriterFacade((Microsoft::Diagnostics::XmlWriterFacade *)v36);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v37);
      return v24;
    }
  }
  else
  {
    v18 = v41;
    if ( v43 >= 8 )
      v18 = (_QWORD *)v41[0];
    v34.m128i_i64[0] = (__int64)v18;
    v34.m128i_i64[1] = v42;
    v19 = v37;
    if ( v39 >= 8 )
      v19 = (_QWORD *)v37[0];
    v40.m128i_i64[0] = (__int64)v19;
    v40.m128i_i64[1] = v38;
    v20 = Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateSingleValue((__int64)a1, &v40, &v34, a3, (__int64)v36);
    v21 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x61,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
        (const char *)(unsigned int)v20);
      Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v35);
      Microsoft::Diagnostics::XmlWriterFacade::~XmlWriterFacade((Microsoft::Diagnostics::XmlWriterFacade *)v36);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v37);
      return v21;
    }
  }
  Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v35);
  std::wstring::wstring(v44, a2);
  v34 = *(__m128i *)&Microsoft::Diagnostics::GetRegKeyActionDef::k_regKeyQueryFileName;
  appended = Microsoft::Diagnostics::Utils::String::AppendPath(v44, (__int64)&v34);
  v31 = appended;
  if ( appended >= 0 )
  {
    v32 = v44;
    if ( v46 >= 8 )
      v32 = (_QWORD *)v44[0];
    v34.m128i_i64[0] = (__int64)v32;
    v34.m128i_i64[1] = v45;
    Microsoft::Diagnostics::XmlWriterFacade::WriteToFile((__int64)v36, (__int128 *)v34.m128i_i8);
    v33 = v44;
    if ( v46 >= 8 )
      v33 = (_QWORD *)v44[0];
    v34.m128i_i64[0] = (__int64)v33;
    v34.m128i_i64[1] = v45;
    Microsoft::Diagnostics::EscalationWorkItemState::AddCollectedFileToBuilder(a3, &v34, 0);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v44);
    Microsoft::Diagnostics::XmlWriterFacade::~XmlWriterFacade((Microsoft::Diagnostics::XmlWriterFacade *)v36);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v37);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x76,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)(unsigned int)appended);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v44);
    Microsoft::Diagnostics::XmlWriterFacade::~XmlWriterFacade((Microsoft::Diagnostics::XmlWriterFacade *)v36);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v37);
    return v31;
  }
}
