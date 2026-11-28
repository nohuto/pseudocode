/*
 * XREFs of _lambda_8c3e56243524acb1f37ad7dfed7e86ca_::operator() @ 0x18007364C
 * Callers:
 *     ?ReceiveSetting@ScenarioManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x180057120 (-ReceiveSetting@ScenarioManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x1800737FC (-_Tidy@-$vector@U-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V-$allocator@U-$pair@_KU.c)
 *     ??$_Emplace@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@std@@_N@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@$$QEAV?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@1@@Z @ 0x180073850 (--$_Emplace@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$vector@U-$pair@_KUTriggerS.c)
 *     ??$emplace@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@$$QEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@1@@Z @ 0x180073B08 (--$emplace@U-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@-$vector@U-$pair@_KUTriggerS.c)
 *     ?_Reallocate_exactly@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAX_K@Z @ 0x180222520 (-_Reallocate_exactly@-$vector@U-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V-$allocat.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall lambda_8c3e56243524acb1f37ad7dfed7e86ca_::operator()(__m128i **a1)
{
  unsigned __int64 v2; // rbx
  __int64 v3; // r8
  int v4; // eax
  int v5; // ebx
  _QWORD *v6; // rbx
  __int64 v7; // rdx
  _QWORD *v8; // r8
  _QWORD *v9; // rax
  __int64 v10; // rdx
  __int64 v12; // rcx
  __int128 v13; // [rsp+20h] [rbp-60h] BYREF
  __int128 v14; // [rsp+30h] [rbp-50h] BYREF
  __int128 v15; // [rsp+40h] [rbp-40h]
  __int64 v16; // [rsp+50h] [rbp-30h] BYREF
  __int128 v17; // [rsp+58h] [rbp-28h]
  __int128 v18; // [rsp+68h] [rbp-18h]
  _QWORD *v19; // [rsp+90h] [rbp+10h] BYREF

  v13 = *(_OWORD *)&off_180332B30;
  v2 = _mm_srli_si128(**a1, 8).m128i_u64[0];
  v3 = v2;
  if ( v2 > 7 )
    v3 = 7LL;
  v4 = _o__wcsnicmp((*a1)->m128i_i64[0], L"P-WDATP", v3);
  if ( v4 )
    v5 = v4;
  else
    v5 = v2 - DWORD2(v13);
  v14 = 0LL;
  *(_QWORD *)&v15 = 0LL;
  std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>,0>>::_Emplace<std::wstring_view &,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>(
    (char *)&a1[1][37].m128i_u64[1] + (-(__int64)(v5 != 0) & 0xFFFFFFFFFFFFFFE0uLL),
    &v13,
    a1[2],
    &v14);
  std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::_Tidy(&v14);
  v6 = (_QWORD *)(v13 + 64);
  v7 = *(_QWORD *)(v13 + 72);
  if ( v7 != *(_QWORD *)(v13 + 80) )
  {
    v12 = v13 + 64;
    if ( *v6 == v7 )
      std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::_Tidy(v12);
    else
      std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::_Reallocate_exactly(
        v12,
        0xCCCCCCCCCCCCCCCDuLL * ((v7 - *v6) >> 3));
  }
  v8 = (_QWORD *)v6[1];
  v9 = (_QWORD *)*v6;
  v10 = a1[3]->m128i_i64[0];
  while ( v9 != v8 && *v9 != v10 )
    v9 += 5;
  if ( v9 == v8 )
  {
    v14 = *(unsigned __int64 *)&DOUBLE_N1_0;
    v15 = 0LL;
    BYTE8(v15) = 0;
    v16 = v10;
    v17 = *(unsigned __int64 *)&DOUBLE_N1_0;
    v18 = v15;
    std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::emplace<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>(
      v6,
      &v19,
      v8,
      &v16);
    v9 = v19;
  }
  return v9 + 1;
}
