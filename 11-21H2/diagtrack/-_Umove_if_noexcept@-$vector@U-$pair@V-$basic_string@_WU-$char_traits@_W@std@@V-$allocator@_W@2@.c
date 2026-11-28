/*
 * XREFs of ?_Umove_if_noexcept@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@2@00@Z @ 0x18013BF08
 * Callers:
 *     ??$_Emplace_reallocate@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBK@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@QEAAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@1@QEAU21@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBK@Z @ 0x180223000 (--$_Emplace_reallocate@AEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEBK@.c)
 * Callees:
 *     <none>
 */

void __fastcall std::vector<std::pair<std::wstring,unsigned long>>::_Umove_if_noexcept(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _OWORD *a4)
{
  __int64 v4; // rcx
  char *v5; // r10

  if ( a2 != a3 )
  {
    v4 = a2 + 24;
    v5 = (char *)a4 - a2;
    do
    {
      *(_QWORD *)&v5[v4 - 8] = 0LL;
      *(_QWORD *)&v5[v4] = 0LL;
      *a4 = *(_OWORD *)(v4 - 24);
      a4[1] = *(_OWORD *)(v4 - 8);
      *(_QWORD *)(v4 - 8) = 0LL;
      a4 = (_OWORD *)((char *)a4 + 40);
      *(_QWORD *)v4 = 7LL;
      *(_WORD *)(v4 - 24) = 0;
      *(_DWORD *)&v5[v4 + 8] = *(_DWORD *)(v4 + 8);
      v4 += 40LL;
    }
    while ( v4 - 24 != a3 );
  }
  std::_Destroy_range<std::allocator<std::pair<std::wstring,unsigned long>>>(
    (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)a4,
    (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)a4);
}
