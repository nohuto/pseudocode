/*
 * XREFs of ??$_Assign_counted_range@PEAUScenarioPathTuple@Diagnostics@Microsoft@@@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUScenarioPathTuple@Diagnostics@Microsoft@@_K@Z @ 0x18027622C
 * Callers:
 *     ?EmitTransitionTelemetryEvents@ScenarioInst@Diagnostics@Microsoft@@AEAAXV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180112CE4 (-EmitTransitionTelemetryEvents@ScenarioInst@Diagnostics@Microsoft@@AEAAXV-$shared_ptr@$$CBVTrans.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTargetingRule@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UTargetingRule@Diagnostics@Microsoft@@@0@@Z @ 0x1800781B4 (--$_Destroy_range@V-$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTargetin.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18008C608 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$_Uninitialized_copy_n@PEAUScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@YAPEAUScenarioPathTuple@Diagnostics@Microsoft@@PEAU123@_K0AEAV?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@0@@Z @ 0x180276A04 (--$_Uninitialized_copy_n@PEAUScenarioPathTuple@Diagnostics@Microsoft@@V-$allocator@UScenarioPath.c)
 *     ?_Clear_and_reserve_geometric@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x180279E88 (-_Clear_and_reserve_geometric@-$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V-$allocator@US.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::ScenarioPathTuple>::_Assign_counted_range<Microsoft::Diagnostics::ScenarioPathTuple *>(
        __int64 a1,
        _BYTE *a2,
        unsigned __int64 a3)
{
  _BYTE *v3; // rbx
  unsigned __int64 v5; // rdi
  _BYTE *v6; // rbp
  _BYTE *v7; // r8
  unsigned __int64 v8; // r14
  __int64 v9; // r14
  char *v10; // rbp

  v3 = *(_BYTE **)a1;
  v5 = a3;
  v6 = a2;
  if ( a3 > 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3) )
  {
    std::vector<Microsoft::Diagnostics::ScenarioPathTuple>::_Clear_and_reserve_geometric(a1, a3);
    v7 = *(_BYTE **)a1;
LABEL_12:
    v9 = std::_Uninitialized_copy_n<Microsoft::Diagnostics::ScenarioPathTuple *>(v6, v5, v7, a1);
    goto LABEL_8;
  }
  v7 = *(_BYTE **)(a1 + 8);
  v8 = 0xCCCCCCCCCCCCCCCDuLL * ((v7 - v3) >> 3);
  if ( v5 > v8 )
  {
    while ( v3 != v7 )
    {
      *v3 = *v6;
      v3[1] = v6[1];
      std::wstring::operator=(v3 + 8, v6 + 8);
      v7 = *(_BYTE **)(a1 + 8);
      v3 += 40;
      v6 += 40;
    }
    v5 -= v8;
    goto LABEL_12;
  }
  v9 = (__int64)&v3[40 * v5];
  if ( v5 )
  {
    v10 = a2 + 8;
    do
    {
      *v3 = *(v10 - 8);
      v3[1] = *(v10 - 7);
      std::wstring::operator=(v3 + 8, v10);
      v10 += 40;
      v3 += 40;
      --v5;
    }
    while ( v5 );
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::TargetingRule>>(v9, *(_QWORD *)(a1 + 8));
LABEL_8:
  *(_QWORD *)(a1 + 8) = v9;
}
