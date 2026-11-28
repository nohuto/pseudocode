/*
 * XREFs of ?ParseSelfDiagnosisSubnode@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802413A4
 * Callers:
 *     ?ParseSelfDiagnosis@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802412AC (-ParseSelfDiagnosis@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsing.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$ToUIntT@E@String@Utils@Diagnostics@Microsoft@@SAEAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180056DE0 (--$ToUIntT@E@String@Utils@Diagnostics@Microsoft@@SAEAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ??$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18005872C (--$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KAEBV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800599AC (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?Create@ITraceProfileDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITraceProfileDef@Diagnostics@Microsoft@@@std@@VTraceProfileType@23@@Z @ 0x1800A119C (-Create@ITraceProfileDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITraceProfileDef@Diagnostics@.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800A63A0 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800A954C (-IsEmptyElement@XMLFacade@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800B1F2C (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x1800B23D4 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800D1D0C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800D6110 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D7160 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EDFD0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$?9_WU?$char_traits@_W@std@@@std@@YA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0@Z @ 0x1800F4F10 (--$-9_WU-$char_traits@_W@std@@@std@@YA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@0@0@Z.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18015CB24 (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ??$ToIntT@J@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801672A0 (--$ToIntT@J@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?AddProvider@SelfDiagProfileDef@Diagnostics@Microsoft@@QEAAXU_GUID@@_K_NE2@Z @ 0x18021B52C (-AddProvider@SelfDiagProfileDef@Diagnostics@Microsoft@@QEAAXU_GUID@@_K_NE2@Z.c)
 *     ??$_Emplace_reallocate@J@?$vector@JV?$allocator@J@std@@@std@@QEAAPEAJQEAJ$$QEAJ@Z @ 0x18023FB80 (--$_Emplace_reallocate@J@-$vector@JV-$allocator@J@std@@@std@@QEAAPEAJQEAJ$$QEAJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::ScenarioDef::ParseSelfDiagnosisSubnode(
        __m128i *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  const char *v6; // r9
  __int64 result; // rax
  _QWORD *v8; // rax
  __int64 v9; // r8
  const char *v10; // r9
  Microsoft::Diagnostics::SelfDiagProfileDef **v11; // rax
  Microsoft::Diagnostics::SelfDiagProfileDef *v12; // r14
  std::_Ref_count_base *v13; // rbx
  int v14; // r12d
  int v15; // r13d
  unsigned int Element; // edi
  __int64 v17; // rdi
  _QWORD *v18; // rax
  int InnerText; // eax
  int v20; // eax
  _QWORD *v21; // rax
  int v22; // eax
  __m128i *v23; // rdi
  int v24; // eax
  _BYTE *v25; // rdx
  int v26; // eax
  _QWORD *v27; // rax
  _QWORD *v28; // rax
  char v29; // r13
  char v30; // r12
  _QWORD *v31; // rax
  int v32; // eax
  int v33; // eax
  __int64 v34; // rax
  std::_Ref_count_base *v35; // rcx
  struct _GUID v36; // [rsp+30h] [rbp-238h] BYREF
  _DWORD v37[4]; // [rsp+40h] [rbp-228h] BYREF
  __m128i v38; // [rsp+50h] [rbp-218h] BYREF
  int v39; // [rsp+60h] [rbp-208h]
  int v40; // [rsp+64h] [rbp-204h]
  __m128i v41; // [rsp+70h] [rbp-1F8h] BYREF
  __m128i v42; // [rsp+80h] [rbp-1E8h]
  __m128i *v43; // [rsp+90h] [rbp-1D8h]
  __m128i v44; // [rsp+A0h] [rbp-1C8h] BYREF
  struct _GUID v45; // [rsp+B0h] [rbp-1B8h]
  struct _GUID v46; // [rsp+C0h] [rbp-1A8h]
  const WCHAR *v47; // [rsp+D0h] [rbp-198h]
  __int64 v48; // [rsp+D8h] [rbp-190h]
  struct _GUID v49; // [rsp+E0h] [rbp-188h]
  const WCHAR *v50; // [rsp+F0h] [rbp-178h]
  __int64 v51; // [rsp+F8h] [rbp-170h]
  const WCHAR *v52; // [rsp+100h] [rbp-168h]
  __int64 v53; // [rsp+108h] [rbp-160h]
  Microsoft::Diagnostics::SelfDiagProfileDef *v54; // [rsp+110h] [rbp-158h]
  std::_Ref_count_base *v55; // [rsp+118h] [rbp-150h]
  __int64 v56; // [rsp+120h] [rbp-148h] BYREF
  std::_Ref_count_base *v57; // [rsp+128h] [rbp-140h]
  _QWORD v58[2]; // [rsp+130h] [rbp-138h] BYREF
  __int64 v59; // [rsp+140h] [rbp-128h]
  unsigned __int64 v60; // [rsp+148h] [rbp-120h]
  _QWORD v61[2]; // [rsp+150h] [rbp-118h] BYREF
  __int64 v62; // [rsp+160h] [rbp-108h]
  unsigned __int64 v63; // [rsp+168h] [rbp-100h]
  _QWORD v64[4]; // [rsp+170h] [rbp-F8h] BYREF
  _QWORD v65[2]; // [rsp+190h] [rbp-D8h] BYREF
  __int64 v66; // [rsp+1A0h] [rbp-C8h]
  unsigned __int64 v67; // [rsp+1A8h] [rbp-C0h]
  _QWORD v68[2]; // [rsp+1B0h] [rbp-B8h] BYREF
  __int64 v69; // [rsp+1C0h] [rbp-A8h]
  unsigned __int64 v70; // [rsp+1C8h] [rbp-A0h]
  _QWORD v71[4]; // [rsp+1D0h] [rbp-98h] BYREF
  _QWORD v72[4]; // [rsp+1F0h] [rbp-78h] BYREF
  CLSID v73; // [rsp+210h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  try
  {
    v43 = this;
    if ( Microsoft::Diagnostics::XMLFacade::IsEmptyElement(a2) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x621,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
        (const char *)0x87C52415LL);
      return 2277843989LL;
    }
    v62 = 0LL;
    v63 = 7LL;
    LOWORD(v61[0]) = 0;
    v42.m128i_i64[0] = (__int64)&LocaleName;
    v42.m128i_i64[1] = 0LL;
    v41 = *(__m128i *)&off_180342150;
    v44 = (__m128i)(unsigned __int64)&LocaleName;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v44, &v41, v61) == 1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x628,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
        (const char *)0x87C52402LL);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v61);
      return 2277843970LL;
    }
    this[27].m128i_i8[0] = 1;
    v8 = v61;
    if ( v63 >= 8 )
      v8 = (_QWORD *)v61[0];
    v42.m128i_i64[0] = (__int64)v8;
    v42.m128i_i64[1] = v62;
    v41 = *(__m128i *)&off_180342080;
    v44 = v42;
    if ( std::operator!=<wchar_t,std::char_traits<wchar_t>>(&v44, &v41) && *((_BYTE *)a3 + 152) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x630,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
        (const char *)0x87C52416LL);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v61);
      return 2277843990LL;
    }
    if ( *((_QWORD *)a3 + 51) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x637,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
        (const char *)0x87C52417LL);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v61);
      return 2277843991LL;
    }
    v11 = (Microsoft::Diagnostics::SelfDiagProfileDef **)Microsoft::Diagnostics::ITraceProfileDef::Create(
                                                           &v56,
                                                           1,
                                                           v9,
                                                           v10);
    v12 = *v11;
    v54 = *v11;
    v13 = v11[1];
    v55 = v13;
    *v11 = 0LL;
    v11[1] = 0LL;
    if ( v57 )
      std::_Ref_count_base::_Decref(v57);
    v14 = 0;
    v40 = 0;
    v15 = 0;
    v39 = 0;
    while ( 1 )
    {
      Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement(a2);
      if ( Element )
      {
        if ( (int)(Element + 0x80000000) >= 0 && Element != -2147024270 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x68E,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
            (const char *)Element);
          if ( v13 )
            std::_Ref_count_base::_Decref(v13);
          goto LABEL_82;
        }
        if ( v15 )
        {
          if ( v14 == 1 )
          {
            (*(void (__fastcall **)(Microsoft::Diagnostics::SelfDiagProfileDef *, _QWORD))(*(_QWORD *)v12 + 16LL))(
              v12,
              0LL);
            v34 = (**(__int64 (__fastcall ***)(Microsoft::Diagnostics::SelfDiagProfileDef *))v12)(v12);
            v41.m128i_i16[0] = 44;
            v41.m128i_i64[1] = v34;
            v43[29] = v41;
            *((_QWORD *)a3 + 51) = v12;
            v35 = (std::_Ref_count_base *)*((_QWORD *)a3 + 52);
            *((_QWORD *)a3 + 52) = v13;
            if ( v35 )
              std::_Ref_count_base::_Decref(v35);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v61);
            return 0LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x699,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
            (const char *)0x87C52402LL);
          if ( v13 )
            std::_Ref_count_base::_Decref(v13);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x693,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
            (const char *)0x87C52402LL);
          if ( v13 )
            std::_Ref_count_base::_Decref(v13);
        }
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v61);
        return 2277843970LL;
      }
      v17 = 0LL;
      v59 = 0LL;
      v60 = 7LL;
      LOWORD(v58[0]) = 0;
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)a2, (__int64)v58);
      v64[2] = 0LL;
      v64[3] = 7LL;
      LOWORD(v64[0]) = 0;
      v18 = v58;
      if ( v60 >= 8 )
        v18 = (_QWORD *)v58[0];
      v42.m128i_i64[0] = (__int64)v18;
      v42.m128i_i64[1] = v59;
      v38 = v42;
      v36 = *(struct _GUID *)&off_180342090;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v36, v38.m128i_i64) )
        break;
      InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v64);
      Element = InnerText;
      if ( InnerText < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x646,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
          (const char *)(unsigned int)InnerText);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v64);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v58);
        if ( v13 )
          std::_Ref_count_base::_Decref(v13);
LABEL_82:
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v61);
        return Element;
      }
      *((_DWORD *)v12 + 16) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v64);
      v20 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      Element = v20;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x648,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
          (const char *)(unsigned int)v20);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v64);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v58);
        if ( v13 )
          std::_Ref_count_base::_Decref(v13);
        goto LABEL_82;
      }
      v40 = ++v14;
LABEL_77:
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v64);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v58);
    }
    v21 = v58;
    if ( v60 >= 8 )
      v21 = (_QWORD *)v58[0];
    *(_QWORD *)&v45.Data1 = v21;
    *(_QWORD *)v45.Data4 = v59;
    v36 = v45;
    v38 = *(__m128i *)&off_1803420A0;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v38.m128i_i64, (__int64 *)&v36) )
    {
      v22 = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)a2, v64);
      Element = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x64E,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
          (const char *)(unsigned int)v22);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v64);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v58);
        if ( v13 )
          std::_Ref_count_base::_Decref(v13);
        goto LABEL_82;
      }
      v23 = v43;
      v24 = Microsoft::Diagnostics::Utils::String::ToIntT<long>((const wchar_t *)v64);
      v37[0] = v24;
      v25 = (_BYTE *)v23[28].m128i_i64[0];
      if ( v25 == (_BYTE *)v23[28].m128i_i64[1] )
      {
        std::vector<long>::_Emplace_reallocate<long>((const void **)&v23[27].m128i_i64[1], v25, v37);
      }
      else
      {
        *(_DWORD *)v25 = v24;
        v23[28].m128i_i64[0] += 4LL;
      }
      v26 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
      Element = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x650,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
          (const char *)(unsigned int)v26);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v64);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v58);
        if ( v13 )
          std::_Ref_count_base::_Decref(v13);
        goto LABEL_82;
      }
      goto LABEL_77;
    }
    v27 = v58;
    if ( v60 >= 8 )
      v27 = (_QWORD *)v58[0];
    *(_QWORD *)&v46.Data1 = v27;
    *(_QWORD *)v46.Data4 = v59;
    v36 = v46;
    v38 = *(__m128i *)&off_180342060;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v38.m128i_i64, (__int64 *)&v36) )
    {
      if ( !*((_BYTE *)a3 + 152) )
      {
        v33 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
        Element = v33;
        if ( v33 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x68A,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
            (const char *)(unsigned int)v33);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v64);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v58);
          if ( v13 )
            std::_Ref_count_base::_Decref(v13);
          goto LABEL_82;
        }
        goto LABEL_77;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x687,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
        (const char *)0x87C52407LL);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v64);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v58);
      if ( v13 )
        std::_Ref_count_base::_Decref(v13);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v61);
      result = 2277843975LL;
    }
    else
    {
      v66 = 0LL;
      v67 = 7LL;
      LOWORD(v65[0]) = 0;
      v47 = &LocaleName;
      v48 = 0LL;
      v36 = *(struct _GUID *)&off_180342070;
      v38 = (__m128i)(unsigned __int64)&LocaleName;
      if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement((__int64)a2, &v38, &v36, v65) == 1 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x659,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
          (const char *)0x87C52418LL);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v65);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v64);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v58);
        if ( v13 )
          std::_Ref_count_base::_Decref(v13);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v61);
        result = 2277843992LL;
      }
      else
      {
        v28 = v65;
        if ( v67 >= 8 )
          v28 = (_QWORD *)v65[0];
        *(_QWORD *)&v49.Data1 = v28;
        *(_QWORD *)v49.Data4 = v66;
        v36 = v49;
        if ( (int)Microsoft::Diagnostics::Utils::String::GUIDFromString((__int64)&v36, &v73, 0) >= 0 )
        {
          v72[2] = 0LL;
          v72[3] = 7LL;
          LOWORD(v72[0]) = 0;
          v29 = 4;
          v50 = &LocaleName;
          v51 = 0LL;
          v36 = *(struct _GUID *)&off_180342040;
          v38 = (__m128i)(unsigned __int64)&LocaleName;
          if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                               (__int64)a2,
                               &v38,
                               &v36,
                               v72) != 1 )
            v29 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned char>(v72);
          v71[2] = 0LL;
          v71[3] = 7LL;
          LOWORD(v71[0]) = 0;
          v52 = &LocaleName;
          v53 = 0LL;
          v36 = *(struct _GUID *)&off_180342050;
          v38 = (__m128i)(unsigned __int64)&LocaleName;
          if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                               (__int64)a2,
                               &v38,
                               &v36,
                               v71) != 1 )
            v17 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned __int64>(v71);
          v69 = 0LL;
          v70 = 7LL;
          LOWORD(v68[0]) = 0;
          v30 = 0;
          v44.m128i_i64[0] = (__int64)&LocaleName;
          v44.m128i_i64[1] = 0LL;
          v36 = *(struct _GUID *)&off_180342030;
          v38 = (__m128i)(unsigned __int64)&LocaleName;
          if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                               (__int64)a2,
                               &v38,
                               &v36,
                               v68) != 1 )
          {
            v31 = v68;
            if ( v70 >= 8 )
              v31 = (_QWORD *)v68[0];
            v41.m128i_i64[0] = (__int64)v31;
            v41.m128i_i64[1] = v69;
            v36 = (struct _GUID)v41;
            v30 = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v36);
          }
          v36 = v73;
          Microsoft::Diagnostics::SelfDiagProfileDef::AddProvider(v12, &v36, v17, v17 == 0, v29, v30);
          v15 = ++v39;
          v32 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
          Element = v32;
          if ( v32 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x681,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
              (const char *)(unsigned int)v32);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v68);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v71);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v72);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v65);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v64);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v58);
            if ( v13 )
              std::_Ref_count_base::_Decref(v13);
            goto LABEL_82;
          }
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v68);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v71);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v72);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v65);
          v14 = v40;
          goto LABEL_77;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x65E,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
          (const char *)0x87C52419LL);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v65);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v64);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v58);
        if ( v13 )
          std::_Ref_count_base::_Decref(v13);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v61);
        result = 2277843993LL;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x6A2,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
                           v6);
  }
  return result;
}
