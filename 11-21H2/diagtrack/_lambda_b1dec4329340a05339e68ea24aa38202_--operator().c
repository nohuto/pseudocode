/*
 * XREFs of _lambda_b1dec4329340a05339e68ea24aa38202_::operator() @ 0x1802CF690
 * Callers:
 *     ?Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802CFA50 (-Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x18005D6E0 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?find_last_of@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x18013C2F8 (-find_last_of@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 *     ?CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00PEAVEscalationWorkItemState@34@_NKPEAKK2PEAHPEAV?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@PEAV?$function@$$A6AJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z@6@@Z @ 0x180155D78 (-CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_b1dec4329340a05339e68ea24aa38202_::operator()(__int64 a1, _QWORD *a2, char a3)
{
  _QWORD *v4; // rbx
  __int64 last_of; // rax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // r8
  BOOL *v10; // r10
  DWORD v11; // r11d
  int *v12; // r14
  _QWORD *v13; // rax
  __int64 v14; // rcx
  _QWORD *v15; // rax
  __int64 v16; // rax
  int v18[4]; // [rsp+60h] [rbp-29h] BYREF
  int v19[4]; // [rsp+70h] [rbp-19h] BYREF
  int v20[4]; // [rsp+80h] [rbp-9h] BYREF
  _QWORD v21[4]; // [rsp+90h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v4 = a2;
  last_of = std::wstring::find_last_of(a2, 92);
  if ( last_of == -1 )
  {
    v7 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAB,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileaction.cpp",
      (const char *)0x80004005LL);
  }
  else
  {
    std::wstring::substr(v4, v21, 0LL, last_of + 1);
    v8 = *(_QWORD *)(a1 + 48);
    v9 = *(_QWORD *)(a1 + 40);
    v10 = *(BOOL **)(a1 + 32);
    v11 = **(_DWORD **)(a1 + 24);
    v12 = *(int **)(a1 + 16);
    v13 = *(_QWORD **)a1;
    v14 = *(_QWORD *)(*(_QWORD *)a1 + 16LL);
    if ( *(_QWORD *)(*(_QWORD *)a1 + 24LL) >= 8uLL )
      v13 = (_QWORD *)*v13;
    *(_QWORD *)v18 = v13;
    *(_QWORD *)&v18[2] = v14;
    v15 = v21;
    if ( v21[3] >= 8uLL )
      v15 = (_QWORD *)v21[0];
    *(_QWORD *)v19 = v15;
    *(_QWORD *)&v19[2] = v21[2];
    v16 = v4[2];
    if ( v4[3] >= 8uLL )
      v4 = (_QWORD *)*v4;
    *(_QWORD *)v20 = v4;
    *(_QWORD *)&v20[2] = v16;
    v7 = Microsoft::Diagnostics::Utils::FileSystem::CopyFiles(
           (__m128i *)v20,
           (__m128i *)v19,
           (__m128i *)v18,
           *(_QWORD *)(a1 + 8),
           a3,
           0x12Cu,
           v12,
           v11,
           1,
           v10,
           v9,
           v8);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21);
  }
  return v7;
}
