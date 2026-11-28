/*
 * XREFs of ??$_Uninitialized_move@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@0@@Z @ 0x1801833B4
 * Callers:
 *     ??$_Emplace_reallocate@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@QEAAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@1@QEAU21@$$QEAU21@@Z @ 0x180183154 (--$_Emplace_reallocate@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@std@@@std@@YAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@0@QEAU10@AEAV?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@0@@Z @ 0x180182FF0 (--$_Destroy_range@V-$allocator@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$_ea_180182FF0.c)
 */

Microsoft::Diagnostics::ScenarioDef::EscalationProperties *__fastcall std::_Uninitialized_move<std::pair<std::wstring,std::wstring> *,std::allocator<std::pair<std::wstring,std::wstring>>>(
        _QWORD *a1,
        _QWORD *a2,
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties *a3)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v3; // rbx
  char *v4; // r8
  _QWORD *v5; // rax

  v3 = a3;
  if ( a1 != a2 )
  {
    v4 = (char *)(a3 - (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)a1);
    v5 = a1 + 7;
    do
    {
      *(_QWORD *)v3 = 0LL;
      *(_QWORD *)((char *)v5 + (_QWORD)v4 - 40) = 0LL;
      *(_QWORD *)((char *)v5 + (_QWORD)v4 - 32) = 0LL;
      *(_OWORD *)v3 = *(_OWORD *)(v5 - 7);
      *((_OWORD *)v3 + 1) = *(_OWORD *)(v5 - 5);
      *(v5 - 5) = 0LL;
      v3 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)((char *)v3 + 64);
      *(v5 - 4) = 7LL;
      *((_WORD *)v5 - 28) = 0;
      *(_QWORD *)((char *)v5 + (_QWORD)v4 - 24) = 0LL;
      *(_QWORD *)((char *)v5 + (_QWORD)v4 - 8) = 0LL;
      *(_QWORD *)&v4[(_QWORD)v5] = 0LL;
      *(_OWORD *)((char *)v5 + (_QWORD)v4 - 24) = *(_OWORD *)(v5 - 3);
      *(_OWORD *)((char *)v5 + (_QWORD)v4 - 8) = *(_OWORD *)(v5 - 1);
      *(v5 - 1) = 0LL;
      *v5 = 7LL;
      *((_WORD *)v5 - 12) = 0;
      v5 += 8;
    }
    while ( v5 - 7 != a2 );
  }
  std::_Destroy_range<std::allocator<std::pair<std::wstring,std::wstring>>>(v3, v3);
  return v3;
}
