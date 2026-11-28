/*
 * XREFs of ??$transform_primary@PEB_W@?$_Regex_traits@_W@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@PEB_W0@Z @ 0x1801D1844
 * Callers:
 *     ?_Add_equiv@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAXPEB_W0_J@Z @ 0x1801D5968 (-_Add_equiv@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAXPEB_W0_J@Z.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180042C00 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy@?$vector@_WV?$allocator@_W@std@@@std@@AEAAXXZ @ 0x180164AD0 (-_Tidy@-$vector@_WV-$allocator@_W@std@@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??1?$_Tidy_guard@V?$vector@_WV?$allocator@_W@std@@@std@@@std@@QEAA@XZ @ 0x1801D1D6C (--1-$_Tidy_guard@V-$vector@_WV-$allocator@_W@std@@@std@@@std@@QEAA@XZ.c)
 *     ?_Buy_nonzero@?$vector@_WV?$allocator@_W@std@@@std@@AEAAX_K@Z @ 0x1801D5B64 (-_Buy_nonzero@-$vector@_WV-$allocator@_W@std@@@std@@AEAAX_K@Z.c)
 *     ?transform@?$collate@_W@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@PEB_W0@Z @ 0x1801D6D74 (-transform@-$collate@_W@std@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@2.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Regex_traits<wchar_t>::transform_primary<wchar_t const *>(
        _QWORD *a1,
        __int64 a2,
        _BYTE *a3,
        _BYTE *a4)
{
  signed __int64 v7; // r14
  __int64 v8; // rsi
  char *v9; // rbx
  __int64 v10; // rax
  void *v12[2]; // [rsp+28h] [rbp-41h] BYREF
  __int64 v13; // [rsp+38h] [rbp-31h]
  _QWORD v14[2]; // [rsp+40h] [rbp-29h] BYREF
  _BYTE v15[32]; // [rsp+50h] [rbp-19h] BYREF

  v14[1] = a2;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  if ( a3 != a4 )
  {
    *(_OWORD *)v12 = 0LL;
    v13 = 0LL;
    v7 = a4 - a3;
    v8 = (a4 - a3) >> 1;
    if ( v8 )
    {
      std::vector<wchar_t>::_Buy_nonzero(v12, v7 >> 1);
      v9 = (char *)v12[0];
      memmove_0(v12[0], a3, v7);
      v12[1] = &v9[2 * v8];
      v14[0] = 0LL;
      std::_Tidy_guard<std::vector<wchar_t>>::~_Tidy_guard<std::vector<wchar_t>>(v14);
    }
    std::ctype<wchar_t>::tolower(a1[1], v12[0], (char *)v12[0] + 2 * (((char *)v12[1] - (char *)v12[0]) >> 1));
    v10 = std::collate<wchar_t>::transform(
            *a1,
            v15,
            v12[0],
            (char *)v12[0] + 2 * (((char *)v12[1] - (char *)v12[0]) >> 1),
            1);
    std::wstring::operator=(a2, v10);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v15);
    std::vector<wchar_t>::_Tidy((__int64)v12);
  }
  return a2;
}
