/*
 * XREFs of ??$_Copy_unchecked@PEAUScenarioPathTuple@Diagnostics@Microsoft@@PEAU123@@std@@YAPEAUScenarioPathTuple@Diagnostics@Microsoft@@PEAU123@00@Z @ 0x18022EDEC
 * Callers:
 *     ??$_Assign_range@PEAUScenarioPathTuple@Diagnostics@Microsoft@@@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUScenarioPathTuple@Diagnostics@Microsoft@@0Uforward_iterator_tag@1@@Z @ 0x18022EA88 (--$_Assign_range@PEAUScenarioPathTuple@Diagnostics@Microsoft@@@-$vector@UScenarioPathTuple@Diagn.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180048390 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

__int64 __fastcall std::_Copy_unchecked<Microsoft::Diagnostics::ScenarioPathTuple *,Microsoft::Diagnostics::ScenarioPathTuple *>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 i; // rdi

  for ( i = a1; i != a2; i += 40LL )
  {
    *(_BYTE *)a3 = *(_BYTE *)i;
    *(_BYTE *)(a3 + 1) = *(_BYTE *)(i + 1);
    std::wstring::operator=((char **)(a3 + 8), (char **)(i + 8));
    a3 += 40LL;
  }
  return a3;
}
