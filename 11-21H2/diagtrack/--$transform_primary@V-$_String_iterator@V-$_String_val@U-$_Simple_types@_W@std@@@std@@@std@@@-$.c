/*
 * XREFs of ??$transform_primary@V?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@?$_Regex_traits@_W@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@V?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@1@0@Z @ 0x1801D1978
 * Callers:
 *     ??$_Lookup_equiv@_WV?$regex_traits@_W@std@@@std@@YA_NGPEBU?$_Sequence@_W@0@AEBV?$regex_traits@_W@0@@Z @ 0x1801D11E4 (--$_Lookup_equiv@_WV-$regex_traits@_W@std@@@std@@YA_NGPEBU-$_Sequence@_W@0@AEBV-$regex_traits@_W.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180042C00 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy@?$vector@_WV?$allocator@_W@std@@@std@@AEAAXXZ @ 0x180164AD0 (-_Tidy@-$vector@_WV-$allocator@_W@std@@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??$_Range_construct_or_tidy@PEA_W@?$vector@_WV?$allocator@_W@std@@@std@@AEAAXPEA_W0Uforward_iterator_tag@1@@Z @ 0x1801D139C (--$_Range_construct_or_tidy@PEA_W@-$vector@_WV-$allocator@_W@std@@@std@@AEAAXPEA_W0Uforward_iter.c)
 *     ?transform@?$collate@_W@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@PEB_W0@Z @ 0x1801D6D74 (-transform@-$collate@_W@std@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@2.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Regex_traits<wchar_t>::transform_primary<std::_String_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>(
        _QWORD *a1,
        __int64 a2,
        const void *a3,
        __int64 a4)
{
  __int64 v6; // rax
  __int128 v8; // [rsp+28h] [rbp-48h] BYREF
  __int64 v9; // [rsp+38h] [rbp-38h]
  __int64 v10; // [rsp+40h] [rbp-30h]
  _BYTE v11[32]; // [rsp+48h] [rbp-28h] BYREF

  v10 = a2;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  if ( a3 != (const void *)a4 )
  {
    v8 = 0LL;
    v9 = 0LL;
    std::vector<wchar_t>::_Range_construct_or_tidy<wchar_t *>((void **)&v8, a3, a4);
    std::ctype<wchar_t>::tolower(a1[1], v8, v8 + 2 * ((__int64)(*((_QWORD *)&v8 + 1) - v8) >> 1));
    v6 = std::collate<wchar_t>::transform(*a1, v11, v8, v8 + 2 * ((__int64)(*((_QWORD *)&v8 + 1) - v8) >> 1), 1);
    std::wstring::operator=(a2, v6);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v11);
    std::vector<wchar_t>::_Tidy((__int64)&v8);
  }
  return a2;
}
