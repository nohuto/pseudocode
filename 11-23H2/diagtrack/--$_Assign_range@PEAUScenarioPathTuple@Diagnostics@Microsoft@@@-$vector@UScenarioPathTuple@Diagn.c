/*
 * XREFs of ??$_Assign_range@PEAUScenarioPathTuple@Diagnostics@Microsoft@@@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUScenarioPathTuple@Diagnostics@Microsoft@@0Uforward_iterator_tag@1@@Z @ 0x18022D908
 * Callers:
 *     ?EmitTransitionTelemetryEvents@ScenarioInst@Diagnostics@Microsoft@@AEAAXV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180155E18 (-EmitTransitionTelemetryEvents@ScenarioInst@Diagnostics@Microsoft@@AEAAXV-$shared_ptr@$$CBVTrans.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Destroy_range@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUScenarioPathTuple@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@0@@Z @ 0x1800F2594 (--$_Destroy_range@V-$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUScen.c)
 *     ??$_Copy_unchecked@PEAUScenarioPathTuple@Diagnostics@Microsoft@@PEAU123@@std@@YAPEAUScenarioPathTuple@Diagnostics@Microsoft@@PEAU123@00@Z @ 0x18022DC6C (--$_Copy_unchecked@PEAUScenarioPathTuple@Diagnostics@Microsoft@@PEAU123@@std@@YAPEAUScenarioPath.c)
 *     ?_Clear_and_reserve_geometric@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x1802319B8 (-_Clear_and_reserve_geometric@-$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V-$allocator@US.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::vector<Microsoft::Diagnostics::ScenarioPathTuple>::_Assign_range<Microsoft::Diagnostics::ScenarioPathTuple *>(
        __int64 *a1,
        __int64 a2,
        _BYTE *a3)
{
  unsigned __int64 v6; // rcx
  __int64 v7; // r8
  unsigned __int64 v8; // rdx
  _BYTE *v9; // rdi
  __int64 v10; // rbx
  __int64 v11; // rdx

  v6 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)&a3[-a2] >> 3);
  v7 = *a1;
  v8 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 3);
  if ( v6 <= v8 )
  {
    v10 = v7 + 40 * v6;
    std::_Copy_unchecked<Microsoft::Diagnostics::ScenarioPathTuple *,Microsoft::Diagnostics::ScenarioPathTuple *>(
      a2,
      a3);
    v11 = a1[1];
  }
  else
  {
    if ( v6 > 0xCCCCCCCCCCCCCCCDuLL * ((a1[2] - v7) >> 3) )
    {
      std::vector<Microsoft::Diagnostics::ScenarioPathTuple>::_Clear_and_reserve_geometric(a1, v6);
      v8 = 0LL;
    }
    v9 = (_BYTE *)(a2 + 40 * v8);
    std::_Copy_unchecked<Microsoft::Diagnostics::ScenarioPathTuple *,Microsoft::Diagnostics::ScenarioPathTuple *>(
      a2,
      v9);
    v10 = a1[1];
    while ( v9 != a3 )
    {
      *(_BYTE *)v10 = *v9;
      *(_BYTE *)(v10 + 1) = v9[1];
      std::wstring::wstring((_QWORD *)(v10 + 8), (__int64)(v9 + 8));
      v10 += 40LL;
      v9 += 40;
    }
    v11 = v10;
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ScenarioPathTuple>>(v10, v11);
  a1[1] = v10;
}
