/*
 * XREFs of ?PrioritizePidList@GetProcessDumpActionDef@Diagnostics@Microsoft@@CAXAEAV?$vector@KV?$allocator@K@std@@@std@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1802ED408
 * Callers:
 *     ?DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802EBB7C (-DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800599AC (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?Split@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@0@Z @ 0x18008989C (-Split@String@Utils@Diagnostics@Microsoft@@SA-AV-$vector@V-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x18008ACB0 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?end@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@2@XZ @ 0x180137640 (-end@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA-AV-$_String_iterator@V.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::PrioritizePidList(_QWORD *a1, __int64 a2)
{
  _WORD *v4; // rax
  _WORD *v5; // rdx
  unsigned __int64 v6; // r8
  unsigned __int16 *v7; // rcx
  unsigned __int16 *v8; // rax
  _DWORD *v9; // rbx
  char *v10; // rbp
  char *i; // rsi
  int v12; // eax
  _DWORD *v13; // rcx
  int v14; // edx
  __int128 v15; // [rsp+20h] [rbp-68h] BYREF
  unsigned __int16 *v16[2]; // [rsp+30h] [rbp-58h] BYREF
  char *v17[4]; // [rsp+40h] [rbp-48h] BYREF

  v17[3] = (char *)a2;
  v4 = (_WORD *)*std::wstring::end((_QWORD *)a2, &v15);
  v5 = (_WORD *)a2;
  v6 = *(_QWORD *)(a2 + 24);
  if ( v6 >= 8 )
    v5 = *(_WORD **)a2;
  if ( v5 != v4 )
  {
    do
    {
      if ( *v5 == 124 )
        *v5 = 44;
      ++v5;
    }
    while ( v5 != v4 );
    v6 = *(_QWORD *)(a2 + 24);
  }
  *(_QWORD *)&v15 = L",";
  *((_QWORD *)&v15 + 1) = 1LL;
  v7 = *(unsigned __int16 **)(a2 + 16);
  v8 = (unsigned __int16 *)a2;
  if ( v6 >= 8 )
    v8 = *(unsigned __int16 **)a2;
  v16[0] = v8;
  v16[1] = v7;
  Microsoft::Diagnostics::Utils::String::Split(v17, v16, &v15);
  v9 = (_DWORD *)*a1;
  if ( (__int64)(a1[1] - *a1) >> 2 )
  {
    v10 = v17[1];
    for ( i = v17[0]; i != v10; i += 32 )
    {
      if ( *((_QWORD *)i + 2) )
      {
        v12 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(i);
        v13 = v9;
        if ( v9 != (_DWORD *)a1[1] )
        {
          while ( *v13 != v12 )
          {
            if ( ++v13 == (_DWORD *)a1[1] )
              goto LABEL_18;
          }
          v14 = *v9;
          *v9 = *v13;
          *v13 = v14;
          ++v9;
        }
      }
LABEL_18:
      ;
    }
  }
  std::vector<std::wstring>::_Tidy(v17);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)a2);
}
