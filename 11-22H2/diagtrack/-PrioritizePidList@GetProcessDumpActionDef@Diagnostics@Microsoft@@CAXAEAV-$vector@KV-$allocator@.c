/*
 * XREFs of ?PrioritizePidList@GetProcessDumpActionDef@Diagnostics@Microsoft@@CAXAEAV?$vector@KV?$allocator@K@std@@@std@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18032A01C
 * Callers:
 *     ?DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180328898 (-DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-.c)
 * Callees:
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180016C8C (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x18003AB50 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?end@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@2@XZ @ 0x1800F068C (-end@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA-AV-$_String_iterator@V.c)
 *     ??$Split@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x180158D98 (--$Split@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@String@Utils@Diagnost.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::PrioritizePidList(_DWORD **a1, _QWORD *a2)
{
  _WORD *v4; // rax
  _WORD *v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  _DWORD *v9; // rbx
  _QWORD *v10; // rbp
  _QWORD *i; // rdi
  int v12; // eax
  _DWORD *v13; // rcx
  __m128i v14; // [rsp+20h] [rbp-78h] BYREF
  _QWORD v15[4]; // [rsp+30h] [rbp-68h] BYREF
  __int128 v16; // [rsp+50h] [rbp-48h] BYREF
  _QWORD v17[3]; // [rsp+60h] [rbp-38h] BYREF

  v17[2] = a2;
  v4 = (_WORD *)*std::wstring::end(a2, &v14);
  v5 = a2;
  if ( a2[3] >= 8uLL )
    v5 = (_WORD *)*a2;
  while ( v5 != v4 )
  {
    if ( *v5 == 124 )
      *v5 = 44;
    ++v5;
  }
  v14.m128i_i64[0] = (__int64)L",";
  v14.m128i_i64[1] = 1LL;
  v16 = *(_OWORD *)std::wstring::operator std::wstring_view(a2, v17);
  Microsoft::Diagnostics::Utils::String::Split<std::wstring>((__int64)v15, (char **)&v16, &v14);
  v9 = *a1;
  if ( a1[1] - *a1 )
  {
    v10 = (_QWORD *)v15[1];
    for ( i = (_QWORD *)v15[0]; i != v10; i += 4 )
    {
      if ( i[2] )
      {
        v12 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(i, v6, v7, v8);
        v13 = v9;
        if ( v9 != a1[1] )
        {
          while ( *v13 != v12 )
          {
            if ( ++v13 == a1[1] )
              goto LABEL_15;
          }
          v6 = (unsigned int)*v9;
          *v9 = *v13;
          *v13 = v6;
          ++v9;
        }
      }
LABEL_15:
      ;
    }
  }
  std::vector<std::wstring>::_Tidy(v15);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)a2);
}
