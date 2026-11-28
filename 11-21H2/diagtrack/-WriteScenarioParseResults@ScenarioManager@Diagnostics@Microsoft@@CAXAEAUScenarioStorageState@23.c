/*
 * XREFs of ?WriteScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x1800AFE24
 * Callers:
 *     ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x18021CC9C (-LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV-$vector@V-$b.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18003F20C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x1800889C0 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18008EFC0 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@0@Z @ 0x1800AEEC8 (-WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_trai.c)
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x1800B00E8 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     ??$?0Vsz_wstring_view@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x1800B132C (--$-0Vsz_wstring_view@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??_V@YAXPEAX@Z @ 0x180179BFC (--_V@YAXPEAX@Z.c)
 *     _invalid_parameter_noinfo @ 0x18017A1AE (_invalid_parameter_noinfo.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 *     ??_U@YAPEAX_K@Z @ 0x18017D650 (--_U@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::ScenarioManager::WriteScenarioParseResults(
        struct Microsoft::Diagnostics::ScenarioStorageState *a1)
{
  unsigned __int64 v2; // r12
  char *v3; // r14
  __int64 v4; // rdx
  unsigned int v5; // esi
  __int64 *v6; // rdi
  __int64 *i; // rbx
  unsigned __int64 v8; // r15
  char *v9; // rcx
  unsigned int v10; // r15d
  __int64 v11; // r9
  LPWSTR *v12; // rax
  void *v13; // rcx
  char *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  char *v18; // [rsp+28h] [rbp-49h] BYREF
  char *v19; // [rsp+30h] [rbp-41h] BYREF
  __m128i v20; // [rsp+38h] [rbp-39h] BYREF
  __m128i v21; // [rsp+48h] [rbp-29h] BYREF
  __int128 v22; // [rsp+58h] [rbp-19h] BYREF
  char **v23; // [rsp+68h] [rbp-9h]
  char v24; // [rsp+70h] [rbp-1h]
  LPWSTR v25[4]; // [rsp+78h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  std::wstring::wstring(v25, &Microsoft::Diagnostics::ScenarioManager::k_scenarioParseStateFilename);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v25, 1, 0LL);
  v23 = &v18;
  v24 = 1;
  v2 = 17LL * *((unsigned int *)a1 + 20);
  if ( v2 > 0xFFFFFFFF )
  {
    LODWORD(v18) = -2147024362;
    v11 = 2147942934LL;
LABEL_13:
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x1063,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)v11);
    goto LABEL_14;
  }
  LODWORD(v18) = 0;
  v3 = (char *)operator new[]((unsigned int)v2);
  memset_0(v3, 0, (unsigned int)v2);
  v19 = v3;
  v5 = 0;
  v6 = (__int64 *)*((_QWORD *)a1 + 9);
  for ( i = (__int64 *)*v6; i != v6; i = (__int64 *)*i )
  {
    if ( v5 >= (unsigned int)v2 )
      goto LABEL_19;
    v8 = (unsigned int)v2 - v5;
    v9 = &v3[v5];
    if ( !v9 )
      goto LABEL_28;
    if ( i != (__int64 *)-16LL && v8 >= 0x10 )
    {
      *(_OWORD *)v9 = *((_OWORD *)i + 1);
      goto LABEL_9;
    }
    memset_0(v9, 0, (unsigned int)v2 - v5);
    if ( i == (__int64 *)-16LL )
    {
LABEL_28:
      *(_DWORD *)((__int64 (*)(void))_o__errno)() = 22;
LABEL_29:
      invalid_parameter_noinfo();
      goto LABEL_9;
    }
    if ( v8 < 0x10 )
    {
      *(_DWORD *)((__int64 (*)(void))_o__errno)() = 34;
      goto LABEL_29;
    }
LABEL_9:
    v10 = v5 + 16;
    if ( v5 + 16 < v5 )
      goto LABEL_10;
    LODWORD(v18) = 0;
    if ( v10 >= (unsigned int)v2 )
    {
      LODWORD(v18) = -2147024785;
LABEL_11:
      std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v19);
LABEL_12:
      v11 = (unsigned int)v18;
      goto LABEL_13;
    }
    LOBYTE(v4) = *((_BYTE *)i + 32);
    v14 = &v3[v10];
    if ( v14 )
    {
      if ( (_DWORD)v2 != v10 )
      {
        *v14 = v4;
        goto LABEL_25;
      }
      memset_0(v14, 0, 0LL);
      *(_DWORD *)_o__errno(v16, v15, v17) = 34;
    }
    else
    {
      *(_DWORD *)_o__errno(0LL, v4, (unsigned int)v2 - v10) = 22;
    }
    invalid_parameter_noinfo();
LABEL_25:
    v5 += 17;
    if ( v10 + 1 < v10 )
    {
LABEL_10:
      LODWORD(v18) = -2147024362;
      goto LABEL_11;
    }
    LODWORD(v18) = 0;
    if ( v5 > (unsigned int)v2 )
    {
LABEL_19:
      LODWORD(v18) = -2147024785;
      v13 = v3;
      goto LABEL_20;
    }
  }
  v20.m128i_i64[0] = (__int64)&LocaleName;
  v20.m128i_i64[1] = 0LL;
  gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    &v22,
    (__int64)v3,
    v5);
  v12 = v25;
  if ( v25[3] >= (LPWSTR)8 )
    v12 = (LPWSTR *)v25[0];
  v21.m128i_i64[0] = (__int64)v12;
  v21.m128i_i64[1] = (__int64)v25[2];
  LODWORD(v18) = Microsoft::Diagnostics::Utils::FileSystem::WriteBytesToFile(&v21, (__int64)&v22, &v20);
  v13 = v3;
  if ( (int)v18 < 0 )
  {
LABEL_20:
    operator delete[](v13);
    goto LABEL_12;
  }
  operator delete[](v3);
LABEL_14:
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v25);
}
