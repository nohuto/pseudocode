/*
 * XREFs of ?GetDeserializedMonitoredEventMap@SqliteTable@Diagnostics@Microsoft@@AEAA?AV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KU?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800A86A4
 * Callers:
 *     ?Read@SqliteTable@Diagnostics@Microsoft@@QEAA?AV?$optional@UReadResult@Diagnostics@Microsoft@@@std@@VTriggerLatency@23@@Z @ 0x1800A7B18 (-Read@SqliteTable@Diagnostics@Microsoft@@QEAA-AV-$optional@UReadResult@Diagnostics@Microsoft@@@s.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x18001BD90 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z @ 0x180033F40 (--0-$extent_type@$0-0@details@gsl@@QEAA@_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ReentrancyInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800A64F0 (--0ReentrancyInfo@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?DeserializeString@General@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@KAEAK@Z @ 0x1800BF06C (-DeserializeString@General@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@st.c)
 *     ??$_Try_emplace@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KU?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1800D5CFC (--$_Try_emplace@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$_ea_1800D5CFC.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::ReentrancyInfo *__fastcall Microsoft::Diagnostics::SqliteTable::GetDeserializedMonitoredEventMap(
        __int64 a1,
        Microsoft::Diagnostics::ReentrancyInfo *a2,
        __int64 *a3)
{
  __int64 v5; // rdx
  unsigned int v6; // ebx
  __int64 v7; // r12
  __int64 v8; // r13
  wil::details::in1diag3 *v9; // rcx
  __int64 v10; // r14
  __int128 v11; // xmm0
  int v12; // ebx
  char **v13; // rax
  _QWORD *v14; // rax
  int v16[2]; // [rsp+20h] [rbp-89h] BYREF
  unsigned int v17; // [rsp+28h] [rbp-81h]
  __int128 v18; // [rsp+30h] [rbp-79h]
  __int128 v19; // [rsp+40h] [rbp-69h] BYREF
  __int128 v20; // [rsp+50h] [rbp-59h]
  Microsoft::Diagnostics::ReentrancyInfo *v21; // [rsp+60h] [rbp-49h]
  __int64 v22; // [rsp+68h] [rbp-41h] BYREF
  __int64 v23; // [rsp+78h] [rbp-31h] BYREF
  _BYTE v24[16]; // [rsp+88h] [rbp-21h] BYREF
  char *v25[4]; // [rsp+98h] [rbp-11h] BYREF
  _QWORD v26[4]; // [rsp+B8h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v21 = a2;
  Microsoft::Diagnostics::ReentrancyInfo::ReentrancyInfo(a2);
  v16[1] = 1;
  v6 = 0;
  v7 = *a3;
  if ( (unsigned int)*a3 )
  {
    v18 = *(_OWORD *)a3;
    v8 = *((_QWORD *)&v18 + 1);
    while ( 1 )
    {
      if ( v6 >= (unsigned int)v18 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x187,
          (unsigned int)"onecore\\base\\telemetry\\utc\\include\\Utils.h",
          (const char *)0x8007006FLL,
          v16[0]);
      v9 = retaddr;
      if ( (unsigned int)v18 - v6 < 4 )
        goto LABEL_21;
      if ( (unsigned __int64)v18 < v6 )
        break;
      if ( (unsigned __int64)v18 - v6 < 4 )
        break;
      gsl::details::extent_type<-1>::extent_type<-1>(&v22, 4LL);
      v5 = 4LL;
      if ( v22 != 4 )
        break;
      v17 = *(_DWORD *)(v6 + v8);
      v10 = v6 + 4;
      v11 = *(_OWORD *)a3;
      v19 = v11;
      v9 = (wil::details::in1diag3 *)v11;
      if ( (unsigned int)v10 >= (unsigned int)v11 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x187,
          (unsigned int)"onecore\\base\\telemetry\\utc\\include\\Utils.h",
          (const char *)0x8007006FLL,
          v16[0]);
      if ( (unsigned int)(v11 - v10) < 4 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x18E,
          (unsigned int)"onecore\\base\\telemetry\\utc\\include\\Utils.h",
          (const char *)0x8007006FLL,
          v16[0]);
      if ( (unsigned __int64)v11 < (unsigned int)v10 )
        break;
      v9 = (wil::details::in1diag3 *)(v11 - (unsigned int)v10);
      if ( (unsigned __int64)v9 < 4 )
        break;
      gsl::details::extent_type<-1>::extent_type<-1>(&v23, 4LL);
      if ( v23 != 4 )
        break;
      v12 = *(_DWORD *)(*((_QWORD *)&v19 + 1) + v10);
      v16[0] = v10 + 4;
      v19 = *(_OWORD *)a3;
      Microsoft::Diagnostics::Utils::General::DeserializeString(v25, &v19, v17, v16);
      v13 = v25;
      if ( v25[3] >= (char *)0x10 )
        v13 = (char **)v25[0];
      *(_QWORD *)&v20 = v13;
      *((char **)&v20 + 1) = v25[2];
      v19 = v20;
      v14 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v26, (__int64)&v19);
      *(_DWORD *)(*(_QWORD *)std::map<std::wstring,unsigned long>::_Try_emplace<std::wstring,>(a2, v24, v14) + 64LL) = v12;
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v26);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v25);
      v6 = v16[0];
      if ( v16[0] >= (unsigned int)v7 )
        goto LABEL_16;
    }
    _o_terminate(v9, v5);
    __debugbreak();
LABEL_21:
    wil::details::in1diag3::Throw_Hr(
      v9,
      (void *)0x18E,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\Utils.h",
      (const char *)0x8007006FLL,
      v16[0]);
  }
LABEL_16:
  if ( v6 != (_DWORD)v7 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2DE,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqlitetable.cpp",
      (const char *)0x8007006FLL,
      v16[0]);
  return a2;
}
