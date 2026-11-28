/*
 * XREFs of ?CreateActionDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVIActionDef@23@_NAEBVEscalationWorkItemState@23@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1800277D8
 * Callers:
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x1802383F0 (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 *     ?SendEscalationRequestToAgent@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUAgentEscalationRequestMessage@23@AEAV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@5@AEAVEscalationWorkItemState@23@@Z @ 0x18023BC38 (-SendEscalationRequestToAgent@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@.c)
 * Callees:
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180027DA0 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?CreateSecurityDecriptorFromSddl@Os@Utils@Diagnostics@Microsoft@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180028924 (-CreateSecurityDecriptorFromSddl@Os@Utils@Diagnostics@Microsoft@@SA-AV-$unique_any_t@V-$unique_s.c)
 *     ?CreateDirectoryAndGetHandle@@YAHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEBU_SECURITY_ATTRIBUTES@@PEAPEAXKK@Z @ 0x180028A4C (-CreateDirectoryAndGetHandle@@YAHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@PEBU_SECURI.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18002D910 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180051DA0 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800692C4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18006E5D4 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@detai.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18006E648 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18007EEA0 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800B2B00 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800B2D20 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180135A64 (--1-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItem::CreateActionDirectory(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        char a4,
        _QWORD *a5,
        __int64 a6)
{
  _QWORD *v8; // rdi
  _QWORD *v9; // rbx
  __int64 v10; // rax
  int appended; // eax
  unsigned int v12; // ebx
  _QWORD *v14; // rax
  __int64 v15; // rax
  char *v16; // rcx
  const char *v17; // r9
  _QWORD *v18; // rax
  __int64 v19; // rcx
  DWORD LastError; // eax
  unsigned int v21; // eax
  const char *v22; // r9
  ULONG v23; // [rsp+20h] [rbp-59h]
  ULONG v24; // [rsp+20h] [rbp-59h]
  int v25[4]; // [rsp+30h] [rbp-49h] BYREF
  __int64 v26; // [rsp+40h] [rbp-39h]
  HLOCAL hMem; // [rsp+50h] [rbp-29h] BYREF
  int v28[4]; // [rsp+58h] [rbp-21h] BYREF
  __int64 v29; // [rsp+68h] [rbp-11h]
  _QWORD Src[2]; // [rsp+70h] [rbp-9h] BYREF
  __int64 v31; // [rsp+80h] [rbp+7h]
  unsigned __int64 v32; // [rsp+88h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+4Fh]

  v8 = a2;
  std::wstring::operator=(a2, (void *)(a1 + 544));
  v9 = (_QWORD *)(a3 + 88);
  v10 = v9[2];
  if ( v9[3] >= 8uLL )
    v9 = (_QWORD *)*v9;
  *(_QWORD *)v25 = v9;
  *(_QWORD *)&v25[2] = v10;
  appended = Microsoft::Diagnostics::Utils::String::AppendPath(v8, v25);
  v12 = appended;
  if ( appended < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x22E,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
      (const char *)(unsigned int)appended,
      v23);
    return v12;
  }
  if ( (unsigned __int64)(a5[28] - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL && !RevertToSelf() )
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x233,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
      v17);
  v31 = 0LL;
  v32 = 7LL;
  LOWORD(Src[0]) = 0;
  std::wstring::append(Src, L"O:BAD:P(A;OICI;GA;;;BA)(A;OICI;GA;;;S-1-5-32-583)(A;OICI;GA;;;SY)");
  if ( a5[31] )
  {
    std::wstring::append(Src, L"(A;OICI;GA;;;");
    v18 = a5 + 29;
    v19 = a5[31];
    if ( a5[32] >= 8uLL )
      v18 = (_QWORD *)*v18;
    *(_QWORD *)v25 = v18;
    *(_QWORD *)&v25[2] = v19;
    std::wstring::append<std::wstring_view,0>(Src);
    std::wstring::append(Src, L")");
  }
  v14 = Src;
  if ( v32 >= 8 )
    v14 = (_QWORD *)Src[0];
  *(_QWORD *)v25 = v14;
  *(_QWORD *)&v25[2] = v31;
  Microsoft::Diagnostics::Utils::Os::CreateSecurityDecriptorFromSddl(&hMem);
  v25[0] = 24;
  *(_QWORD *)&v25[2] = hMem;
  LODWORD(v26) = 0;
  *(_OWORD *)v28 = *(_OWORD *)v25;
  v29 = v26;
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    a6,
    -1LL);
  v15 = v8[2];
  if ( v8[3] >= 8uLL )
    v8 = (_QWORD *)*v8;
  *(_QWORD *)v25 = v8;
  *(_QWORD *)&v25[2] = v15;
  if ( !(unsigned int)CreateDirectoryAndGetHandle((int)v25, (int)v28, a6, 393216, 3u) )
  {
    LastError = GetLastError();
    if ( LastError == 183 )
    {
      if ( a4 )
      {
        v12 = -2017128401;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x255,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)0x87C5102FLL,
          v24);
LABEL_30:
        wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&hMem);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
        return v12;
      }
    }
    else if ( LastError )
    {
      v21 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x259,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
              (const char *)LastError,
              v24);
LABEL_29:
      v12 = v21;
      goto LABEL_30;
    }
  }
  v16 = (char *)a5[28];
  if ( (unsigned __int64)(v16 - 1) <= 0xFFFFFFFFFFFFFFFDuLL && !ImpersonateLoggedOnUser(v16) )
  {
    v21 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)0x260,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
            v22);
    goto LABEL_29;
  }
  if ( hMem )
    LocalFree(hMem);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  return 0LL;
}
