/*
 * XREFs of _lambda_8c3e56243524acb1f37ad7dfed7e86ca_::operator() @ 0x1800D1CB8
 * Callers:
 *     ?ReceiveSetting@ScenarioManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1800175F0 (-ReceiveSetting@ScenarioManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     ??$_Emplace@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@std@@_N@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@$$QEAV?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@1@@Z @ 0x1800D1E40 (--$_Emplace@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$vector@U-$pair@_KUTriggerS.c)
 *     ??$emplace@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@$$QEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@1@@Z @ 0x1801559B0 (--$emplace@U-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@-$vector@U-$pair@_KUTriggerS.c)
 *     ?_Tidy@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x18015C38C (-_Tidy@-$vector@U-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V-$allocator@U-$pair@_KU.c)
 *     ?_Reallocate_exactly@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAX_K@Z @ 0x18022DE60 (-_Reallocate_exactly@-$vector@U-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V-$allocat.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall lambda_8c3e56243524acb1f37ad7dfed7e86ca_::operator()(__m128i **a1)
{
  unsigned __int64 v2; // xmm0_8
  __int64 v3; // r8
  int v4; // eax
  int v5; // ebx
  unsigned __int64 v6; // rcx
  _QWORD *v7; // rbx
  __int64 v8; // rdx
  _QWORD *v9; // r8
  _QWORD *v10; // rax
  __int64 v11; // rdx
  __int64 v13; // rcx
  __int128 v14; // [rsp+20h] [rbp-60h] BYREF
  __int128 v15; // [rsp+30h] [rbp-50h] BYREF
  __int128 v16; // [rsp+40h] [rbp-40h]
  __int64 v17; // [rsp+50h] [rbp-30h] BYREF
  __int128 v18; // [rsp+58h] [rbp-28h]
  __int128 v19; // [rsp+68h] [rbp-18h]
  _QWORD *v20; // [rsp+90h] [rbp+10h] BYREF

  v14 = *(_OWORD *)&off_1803740F8;
  v2 = _mm_srli_si128(**a1, 8).m128i_u64[0];
  v3 = 7LL;
  if ( v2 <= 7 )
    v3 = v2;
  v4 = _o__wcsnicmp((*a1)->m128i_i64[0], L"P-WDATP", v3);
  if ( v4 )
    v5 = v4;
  else
    v5 = v2 - DWORD2(v14);
  v6 = (unsigned __int64)&a1[1][37].m128i_u64[1] + (-(__int64)(v5 != 0) & 0xFFFFFFFFFFFFFFE0uLL);
  v15 = 0LL;
  *(_QWORD *)&v16 = 0LL;
  std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>,0>>::_Emplace<std::wstring_view &,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>(
    v6,
    &v14,
    a1[2],
    &v15);
  std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::_Tidy(&v15);
  v7 = (_QWORD *)(v14 + 64);
  v8 = *(_QWORD *)(v14 + 72);
  if ( v8 != *(_QWORD *)(v14 + 80) )
  {
    v13 = v14 + 64;
    if ( *v7 == v8 )
      std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::_Tidy(v13);
    else
      std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::_Reallocate_exactly(
        v13,
        0xCCCCCCCCCCCCCCCDuLL * ((v8 - *v7) >> 3));
  }
  v9 = (_QWORD *)v7[1];
  v10 = (_QWORD *)*v7;
  v11 = a1[3]->m128i_i64[0];
  while ( v10 != v9 && *v10 != v11 )
    v10 += 5;
  if ( v10 == v9 )
  {
    v15 = *(unsigned __int64 *)&DOUBLE_N1_0;
    v16 = 0LL;
    BYTE8(v16) = 0;
    v17 = v11;
    v18 = *(unsigned __int64 *)&DOUBLE_N1_0;
    v19 = v16;
    std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::emplace<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>(
      v7,
      &v20,
      v9,
      &v17);
    v10 = v20;
  }
  return v10 + 1;
}
