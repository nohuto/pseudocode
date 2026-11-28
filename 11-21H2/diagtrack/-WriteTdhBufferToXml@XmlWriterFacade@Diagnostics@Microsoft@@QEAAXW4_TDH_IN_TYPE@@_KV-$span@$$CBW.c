/*
 * XREFs of ?WriteTdhBufferToXml@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXW4_TDH_IN_TYPE@@_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1802C8AF4
 * Callers:
 *     ?Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802DEDD0 (-Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180052EA4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800ADDF4 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800ADE50 (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x1800B73F0 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??$WriteInfoElement@D@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBD_N@Z @ 0x1802C7D38 (--$WriteInfoElement@D@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 *     ??$WriteInfoElement@F@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBF_N@Z @ 0x1802C7E78 (--$WriteInfoElement@F@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 *     ??$WriteInfoElement@H@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBH_N@Z @ 0x1802C7FD8 (--$WriteInfoElement@H@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 *     ??$WriteInfoElement@J@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBJ_N@Z @ 0x1802C8118 (--$WriteInfoElement@J@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 *     ??$WriteInfoElement@K@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBK_N@Z @ 0x1802C8258 (--$WriteInfoElement@K@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 *     ??$WriteInfoElement@M@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBM_N@Z @ 0x1802C83D8 (--$WriteInfoElement@M@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 *     ??$WriteInfoElement@N@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBN_N@Z @ 0x1802C8518 (--$WriteInfoElement@N@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 *     ??$WriteInfoElement@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV34@_N@Z @ 0x1802C8658 (--$WriteInfoElement@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@XmlWriterFacade@Diagnos.c)
 *     ??$WriteInfoElement@_J@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEB_J_N@Z @ 0x1802C87A0 (--$WriteInfoElement@_J@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 *     ??$WriteInfoElement@_K@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEB_K_N@Z @ 0x1802C88E0 (--$WriteInfoElement@_K@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::XmlWriterFacade::WriteTdhBufferToXml(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // r14
  unsigned int v7; // ecx
  const wchar_t *v8; // rax
  __m128i v9; // xmm0
  __m128i v10; // xmm1
  unsigned int *v11; // r9
  __m128i v12; // xmm0
  __m128i v13; // xmm1
  __int64 *v14; // rax
  const wchar_t *v15; // rax
  unsigned __int16 *v16; // rbx
  unsigned int v17; // [rsp+20h] [rbp-59h]
  char v18; // [rsp+20h] [rbp-59h]
  char v19; // [rsp+20h] [rbp-59h]
  __m128i v20; // [rsp+30h] [rbp-49h] BYREF
  __m128i v21; // [rsp+40h] [rbp-39h] BYREF
  unsigned int v22[4]; // [rsp+50h] [rbp-29h] BYREF
  __m128i v23; // [rsp+60h] [rbp-19h] BYREF
  __int64 v24[4]; // [rsp+70h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v6 = a1;
  switch ( a2 )
  {
    case 3:
      if ( a3 != 1 || !*(_QWORD *)a4 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x62,
          (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
          (const char *)0x6F,
          v17);
      v23.m128i_i64[0] = (__int64)L"int8";
      v23.m128i_i64[1] = 4LL;
      v20.m128i_i64[0] = (__int64)L"info";
      v20.m128i_i64[1] = 4LL;
      v21 = v23;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<char>(a1, &v20, &v21, *(char **)(a4 + 8));
      return;
    case 4:
      if ( a3 != 1 || !*(_QWORD *)a4 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x6B,
          (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
          (const char *)0x6F,
          v17);
      v7 = **(unsigned __int8 **)(a4 + 8);
      v8 = L"uint8";
      v20.m128i_i64[1] = 5LL;
LABEL_10:
      v20.m128i_i64[0] = (__int64)v8;
      v23.m128i_i64[0] = (__int64)L"info";
      v23.m128i_i64[1] = 4LL;
      v9 = v20;
      v10 = v23;
      v22[0] = v7;
      v18 = 0;
      v11 = v22;
      a1 = v6;
LABEL_84:
      v21 = v9;
      v20 = v10;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(a1, &v20, &v21, v11, v18);
      return;
    case 5:
      if ( a3 != 2 || *(_QWORD *)a4 < 2uLL )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x70,
          (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
          (const char *)0x6F,
          v17);
      v20.m128i_i64[0] = (__int64)L"int16";
      v20.m128i_i64[1] = 5LL;
      v23.m128i_i64[0] = (__int64)L"info";
      v23.m128i_i64[1] = 4LL;
      v21 = v20;
      v20 = v23;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<short>(a1, &v20, &v21, *(__int16 **)(a4 + 8));
      return;
    case 6:
      if ( a3 != 2 || *(_QWORD *)a4 < 2uLL )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x79,
          (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
          (const char *)0x6F,
          v17);
      v7 = **(unsigned __int16 **)(a4 + 8);
      v8 = L"uint16";
      v20.m128i_i64[1] = 6LL;
      goto LABEL_10;
    case 7:
      if ( a3 != 4 || *(_QWORD *)a4 < 4uLL )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x7E,
          (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
          (const char *)0x6F,
          v17);
      v20.m128i_i64[0] = (__int64)L"int32";
      v20.m128i_i64[1] = 5LL;
      v23.m128i_i64[0] = (__int64)L"info";
      v23.m128i_i64[1] = 4LL;
      v21 = v20;
      v20 = v23;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<long>(a1, &v20, &v21, *(unsigned int **)(a4 + 8));
      return;
    case 8:
      if ( a3 != 4 || *(_QWORD *)a4 < 4uLL )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x83,
          (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
          (const char *)0x6F,
          v17);
      v20.m128i_i64[0] = (__int64)L"uint32";
      v20.m128i_i64[1] = 6LL;
      v23.m128i_i64[0] = (__int64)L"info";
      v23.m128i_i64[1] = 4LL;
      v9 = v20;
      v10 = v23;
      v18 = 0;
LABEL_83:
      v11 = *(unsigned int **)(a4 + 8);
      goto LABEL_84;
    case 9:
      if ( a3 != 8 || *(_QWORD *)a4 < 8uLL )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x88,
          (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
          (const char *)0x6F,
          v17);
      v20.m128i_i64[0] = (__int64)L"int64";
      v20.m128i_i64[1] = 5LL;
      v23.m128i_i64[0] = (__int64)L"info";
      v23.m128i_i64[1] = 4LL;
      v21 = v20;
      v20 = v23;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<__int64>(a1, &v20, &v21);
      return;
    case 10:
      if ( a3 != 8 || *(_QWORD *)a4 < 8uLL )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x8D,
          (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
          (const char *)0x6F,
          v17);
      v20.m128i_i64[0] = (__int64)L"uint64";
      v20.m128i_i64[1] = 6LL;
      v23.m128i_i64[0] = (__int64)L"info";
      v23.m128i_i64[1] = 4LL;
      v12 = v20;
      v13 = v23;
      v19 = 0;
      goto LABEL_92;
    case 11:
      if ( a3 != 4 || *(_QWORD *)a4 < 4uLL )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x92,
          (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
          (const char *)0x6F,
          v17);
      v20.m128i_i64[0] = (__int64)L"float";
      v20.m128i_i64[1] = 5LL;
      v23.m128i_i64[0] = (__int64)L"info";
      v23.m128i_i64[1] = 4LL;
      v21 = v20;
      v20 = v23;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<float>(a1, &v20, &v21);
      return;
    case 12:
      if ( a3 != 8 || *(_QWORD *)a4 < 8uLL )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x97,
          (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
          (const char *)0x6F,
          v17);
      v20.m128i_i64[0] = (__int64)L"double";
      v20.m128i_i64[1] = 6LL;
      v23.m128i_i64[0] = (__int64)L"info";
      v23.m128i_i64[1] = 4LL;
      v21 = v20;
      v20 = v23;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<double>(a1, &v20, &v21, *(double **)(a4 + 8));
      return;
    case 13:
      if ( a3 != 4 || *(_QWORD *)a4 < 4uLL )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x9C,
          (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
          (const char *)0x6F,
          v17);
      v20.m128i_i64[0] = (__int64)L"bool";
      v20.m128i_i64[1] = 4LL;
      v23.m128i_i64[0] = (__int64)L"info";
      v23.m128i_i64[1] = 4LL;
      v21 = v20;
      v20 = v23;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<int>(a1, &v20, &v21, *(unsigned int **)(a4 + 8));
      return;
    case 15:
      if ( a3 != 16 || *(_QWORD *)a4 < 0x10uLL )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0xA1,
          (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
          (const char *)0x6F,
          v17);
      Microsoft::Diagnostics::Utils::String::StringFromGuidW(v24, *(_QWORD *)(a4 + 8), 1u);
      v14 = v24;
      if ( v24[3] >= 8uLL )
        v14 = (__int64 *)v24[0];
      v21.m128i_i64[0] = (__int64)v14;
      v21.m128i_i64[1] = v24[2];
      v20.m128i_i64[0] = (__int64)L"guid";
      v20.m128i_i64[1] = 4LL;
      v23.m128i_i64[0] = (__int64)L"info";
      v23.m128i_i64[1] = 4LL;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<std::wstring_view>(v6, &v23, &v20, &v21);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v24);
      return;
    case 16:
      if ( a3 != 8 || *(_QWORD *)a4 < 8uLL )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0xA9,
          (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
          (const char *)0x6F,
          v17);
      v15 = L"pointer";
      v21.m128i_i64[1] = 7LL;
LABEL_90:
      v19 = 1;
LABEL_91:
      v21.m128i_i64[0] = (__int64)v15;
      v20.m128i_i64[0] = (__int64)L"info";
      v20.m128i_i64[1] = 4LL;
      v13 = v20;
      v12 = v21;
LABEL_92:
      v21 = v12;
      v20 = v13;
      Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned __int64>(
        a1,
        &v20,
        &v21,
        *(__int64 **)(a4 + 8),
        v19);
      return;
    case 17:
      if ( a3 != 8 || *(_QWORD *)a4 < 8uLL )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0xB2,
          (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
          (const char *)0x6F,
          v17);
      v15 = L"filetime";
      v21.m128i_i64[1] = 8LL;
      v19 = 0;
      goto LABEL_91;
  }
  if ( a2 != 18 )
  {
    if ( a2 == 20 )
    {
      if ( a3 != 4 || *(_QWORD *)a4 < 4uLL )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0xCB,
          (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
          (const char *)0x6F,
          v17);
      v21.m128i_i64[0] = (__int64)L"hexint32";
      v21.m128i_i64[1] = 8LL;
      v20.m128i_i64[0] = (__int64)L"info";
      v20.m128i_i64[1] = 4LL;
      v9 = v21;
      v10 = v20;
      v18 = 1;
      goto LABEL_83;
    }
    if ( a2 != 21 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0xD5,
        (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
        (const char *)0x32,
        v17);
    if ( a3 != 8 || *(_QWORD *)a4 < 8uLL )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0xD0,
        (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
        (const char *)0x6F,
        v17);
    v15 = L"hexint64";
    v21.m128i_i64[1] = 8LL;
    goto LABEL_90;
  }
  v21.m128i_i64[0] = (__int64)L"systemtime";
  v21.m128i_i64[1] = 10LL;
  Microsoft::Diagnostics::XmlWriterFacade::CreateElement(a1, (__int64)&v23, (__int128 *)v21.m128i_i8);
  if ( a3 != 16 || *(_QWORD *)a4 < 0x10uLL )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0xBA,
      (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
      (const char *)0x6F,
      v17);
  v16 = *(unsigned __int16 **)(a4 + 8);
  v22[0] = *v16;
  v21.m128i_i64[0] = (__int64)L"year";
  v21.m128i_i64[1] = 4LL;
  v20.m128i_i64[0] = (__int64)L"info";
  v20.m128i_i64[1] = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(v6, &v20, &v21, v22, 0);
  v22[0] = v16[1];
  v21.m128i_i64[0] = (__int64)L"month";
  v21.m128i_i64[1] = 5LL;
  v20.m128i_i64[0] = (__int64)L"info";
  v20.m128i_i64[1] = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(v6, &v20, &v21, v22, 0);
  v22[0] = v16[2];
  v21.m128i_i64[0] = (__int64)L"dow";
  v21.m128i_i64[1] = 3LL;
  v20.m128i_i64[0] = (__int64)L"info";
  v20.m128i_i64[1] = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(v6, &v20, &v21, v22, 0);
  v22[0] = v16[3];
  v21.m128i_i64[0] = (__int64)L"day";
  v21.m128i_i64[1] = 3LL;
  v20.m128i_i64[0] = (__int64)L"info";
  v20.m128i_i64[1] = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(v6, &v20, &v21, v22, 0);
  v22[0] = v16[4];
  v21.m128i_i64[0] = (__int64)L"hour";
  v21.m128i_i64[1] = 4LL;
  v20.m128i_i64[0] = (__int64)L"info";
  v20.m128i_i64[1] = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(v6, &v20, &v21, v22, 0);
  v22[0] = v16[5];
  v21.m128i_i64[0] = (__int64)L"minute";
  v21.m128i_i64[1] = 6LL;
  v20.m128i_i64[0] = (__int64)L"info";
  v20.m128i_i64[1] = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(v6, &v20, &v21, v22, 0);
  v22[0] = v16[6];
  v21.m128i_i64[0] = (__int64)L"second";
  v21.m128i_i64[1] = 6LL;
  v20.m128i_i64[0] = (__int64)L"info";
  v20.m128i_i64[1] = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(v6, &v20, &v21, v22, 0);
  v22[0] = v16[7];
  v21.m128i_i64[0] = (__int64)L"millisecond";
  v21.m128i_i64[1] = 11LL;
  v20.m128i_i64[0] = (__int64)L"info";
  v20.m128i_i64[1] = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<unsigned long>(v6, &v20, &v21, v22, 0);
  Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v23);
}
