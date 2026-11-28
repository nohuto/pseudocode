/*
 * XREFs of ?WriteScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x18008BF18
 * Callers:
 *     ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x18022794C (-LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV-$vector@V-$b.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180020474 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18002E350 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x180033650 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18003BB70 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x18008C210 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     ?WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@0@Z @ 0x18008C230 (-WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_trai.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??_V@YAXPEAX@Z @ 0x180168CCC (--_V@YAXPEAX@Z.c)
 *     _invalid_parameter_noinfo @ 0x18016928A (_invalid_parameter_noinfo.c)
 *     memset_0 @ 0x1801693B4 (memset_0.c)
 *     ??_U@YAPEAX_K@Z @ 0x18016B1F4 (--_U@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::ScenarioManager::WriteScenarioParseResults(
        struct Microsoft::Diagnostics::ScenarioStorageState *a1)
{
  unsigned __int64 v2; // rcx
  unsigned int v3; // r15d
  char *v4; // r14
  __int64 v5; // rdx
  unsigned int v6; // esi
  __int64 *v7; // rdi
  __int64 *i; // rbx
  unsigned __int64 v9; // r13
  char *v10; // rcx
  unsigned int v11; // r13d
  __int64 v12; // r9
  void **v13; // rax
  void *v14; // rcx
  char *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  char *v19; // [rsp+28h] [rbp-49h] BYREF
  char *v20; // [rsp+30h] [rbp-41h] BYREF
  _QWORD v21[2]; // [rsp+38h] [rbp-39h] BYREF
  _QWORD v22[2]; // [rsp+48h] [rbp-29h] BYREF
  __int128 v23; // [rsp+58h] [rbp-19h] BYREF
  char **v24; // [rsp+68h] [rbp-9h]
  char v25; // [rsp+70h] [rbp-1h]
  void *v26[2]; // [rsp+78h] [rbp+7h] BYREF
  __int64 v27; // [rsp+88h] [rbp+17h]
  unsigned __int64 v28; // [rsp+90h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v26[0] = 0LL;
  v27 = 0LL;
  v28 = 7LL;
  std::wstring::assign(
    v26,
    Microsoft::Diagnostics::ScenarioManager::k_scenarioParseStateFilename,
    _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::ScenarioManager::k_scenarioParseStateFilename, 8).m128i_u64[0]);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((LPWSTR *)v26, 1, 0LL);
  v24 = &v19;
  v25 = 1;
  v2 = 17LL * *((unsigned int *)a1 + 20);
  if ( v2 > 0xFFFFFFFF )
  {
    LODWORD(v19) = -2147024362;
    v12 = 2147942934LL;
LABEL_13:
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x10A1,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)v12);
    goto LABEL_14;
  }
  v3 = 17 * *((_DWORD *)a1 + 20);
  LODWORD(v19) = 0;
  v4 = (char *)operator new[]((unsigned int)v2);
  memset_0(v4, 0, v3);
  v20 = v4;
  v6 = 0;
  v7 = (__int64 *)*((_QWORD *)a1 + 9);
  for ( i = (__int64 *)*v7; i != v7; i = (__int64 *)*i )
  {
    if ( v6 >= v3 )
      goto LABEL_19;
    v9 = v3 - v6;
    v10 = &v4[v6];
    if ( !v10 )
      goto LABEL_28;
    if ( i != (__int64 *)-16LL && v9 >= 0x10 )
    {
      *(_OWORD *)v10 = *((_OWORD *)i + 1);
      goto LABEL_9;
    }
    memset_0(v10, 0, v3 - v6);
    if ( i == (__int64 *)-16LL )
    {
LABEL_28:
      *(_DWORD *)((__int64 (*)(void))_o__errno)() = 22;
LABEL_29:
      invalid_parameter_noinfo();
      goto LABEL_9;
    }
    if ( v9 < 0x10 )
    {
      *(_DWORD *)((__int64 (*)(void))_o__errno)() = 34;
      goto LABEL_29;
    }
LABEL_9:
    v11 = v6 + 16;
    if ( v6 + 16 < v6 )
      goto LABEL_10;
    LODWORD(v19) = 0;
    if ( v11 >= v3 )
    {
      LODWORD(v19) = -2147024785;
LABEL_11:
      std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v20);
LABEL_12:
      v12 = (unsigned int)v19;
      goto LABEL_13;
    }
    LOBYTE(v5) = *((_BYTE *)i + 32);
    v15 = &v4[v11];
    if ( v15 )
    {
      if ( v3 != v11 )
      {
        *v15 = v5;
        goto LABEL_25;
      }
      memset_0(v15, 0, 0LL);
      *(_DWORD *)_o__errno(v17, v16, v18) = 34;
    }
    else
    {
      *(_DWORD *)_o__errno(0LL, v5, v3 - v11) = 22;
    }
    invalid_parameter_noinfo();
LABEL_25:
    v6 += 17;
    if ( v11 + 1 < v11 )
    {
LABEL_10:
      LODWORD(v19) = -2147024362;
      goto LABEL_11;
    }
    LODWORD(v19) = 0;
    if ( v6 > v3 )
    {
LABEL_19:
      LODWORD(v19) = -2147024785;
      v14 = v4;
      goto LABEL_20;
    }
  }
  v21[0] = &LocaleName;
  v21[1] = 0LL;
  gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    &v23,
    (__int64)v4,
    v6);
  v13 = v26;
  if ( v28 >= 8 )
    v13 = (void **)v26[0];
  v22[0] = v13;
  v22[1] = v27;
  LODWORD(v19) = Microsoft::Diagnostics::Utils::FileSystem::WriteBytesToFile(v22, &v23, v21);
  v14 = v4;
  if ( (int)v19 < 0 )
  {
LABEL_20:
    operator delete[](v14);
    goto LABEL_12;
  }
  operator delete[](v4);
LABEL_14:
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v26);
}
