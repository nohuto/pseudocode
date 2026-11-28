/*
 * XREFs of ??$_Copy_unchecked@PEAV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@PEAV12@@std@@YAPEAV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@0@PEAV10@00@Z @ 0x180232EBC
 * Callers:
 *     ??$_Assign_range@PEAV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXPEAV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@1@0Uforward_iterator_tag@1@@Z @ 0x180232DE4 (--$_Assign_range@PEAV-$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@-$vector@V-$shared.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180023B20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

__int64 *__fastcall std::_Copy_unchecked<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst> *,std::shared_ptr<Microsoft::Diagnostics::ScenarioInst> *>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 *a3)
{
  _QWORD *i; // rdi
  __int64 *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 (__fastcall ***v9)(); // rcx
  std::_Ref_count_base *v11[3]; // [rsp+20h] [rbp-18h] BYREF

  for ( i = a1; i != a2; i += 2 )
  {
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      v11,
      i);
    v7 = *v6;
    *v6 = *a3;
    *a3 = v7;
    v8 = v6[1];
    v6[1] = a3[1];
    v9 = (__int64 (__fastcall ***)())v11[1];
    a3[1] = v8;
    if ( v9 )
      std::_Ref_count_base::_Decref(v9);
    a3 += 2;
  }
  return a3;
}
