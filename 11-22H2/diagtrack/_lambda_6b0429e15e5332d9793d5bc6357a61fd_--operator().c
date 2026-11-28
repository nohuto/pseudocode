/*
 * XREFs of _lambda_6b0429e15e5332d9793d5bc6357a61fd_::operator() @ 0x18030CDE4
 * Callers:
 *     ?Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18030D410 (-Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x1800438E0 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?find_last_of@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x1800DD6BC (-find_last_of@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 *     ?CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00PEAVEscalationWorkItemState@34@_NKPEAKK2PEAHPEAV?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@PEAV?$function@$$A6AJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z@6@@Z @ 0x18010B100 (-CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_6b0429e15e5332d9793d5bc6357a61fd_::operator()(__int64 a1, _QWORD *a2, char a3)
{
  __int64 last_of; // rax
  unsigned int v7; // ebx
  DWORD v8; // ebx
  int *v9; // rdi
  __int64 v10; // r8
  __int64 v11; // r10
  BOOL *v12; // r11
  int v14[4]; // [rsp+68h] [rbp-69h] BYREF
  int v15[4]; // [rsp+78h] [rbp-59h] BYREF
  int v16[4]; // [rsp+88h] [rbp-49h] BYREF
  __int64 v17; // [rsp+98h] [rbp-39h] BYREF
  __int64 v18; // [rsp+A8h] [rbp-29h] BYREF
  __int64 v19; // [rsp+B8h] [rbp-19h] BYREF
  _QWORD v20[4]; // [rsp+C8h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+5Fh]

  last_of = std::wstring::find_last_of(a2, 92);
  if ( last_of == -1 )
  {
    v7 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAD,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileaction.cpp",
      (const char *)0x80004005LL);
  }
  else
  {
    std::wstring::substr(a2, v20, 0LL, last_of + 1);
    v8 = **(_DWORD **)(a1 + 24);
    v9 = *(int **)(a1 + 16);
    *(_OWORD *)v14 = *(_OWORD *)std::wstring::operator std::wstring_view(*(_QWORD **)a1, &v17);
    *(_OWORD *)v15 = *(_OWORD *)std::wstring::operator std::wstring_view(v20, &v18);
    *(_OWORD *)v16 = *(_OWORD *)std::wstring::operator std::wstring_view(a2, &v19);
    v7 = Microsoft::Diagnostics::Utils::FileSystem::CopyFiles(
           (__m128i *)v16,
           (__m128i *)v15,
           (__m128i *)v14,
           *(_QWORD *)(a1 + 8),
           a3,
           0x12Cu,
           v9,
           v8,
           1,
           v12,
           v11,
           v10);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
  }
  return v7;
}
