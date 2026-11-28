/*
 * XREFs of wil::details::lambda_call__lambda_43784d8def2bfcfcdfada374822ae678___::_lambda_call__lambda_43784d8def2bfcfcdfada374822ae678___ @ 0x180144894
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioDef::ParseFromBinary_::_1_::dtor$0 @ 0x180311F77 (_Microsoft--Diagnostics--ScenarioDef--ParseFromBinary_--_1_--dtor$0.c)
 * Callees:
 *     ?shrink_to_fit@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1800857AC (-shrink_to_fit@-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLoo.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::lambda_call__lambda_43784d8def2bfcfcdfada374822ae678___::_lambda_call__lambda_43784d8def2bfcfcdfada374822ae678___(
        _BYTE *a1)
{
  if ( a1[8] )
  {
    a1[8] = 0;
    std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::shrink_to_fit((_QWORD *)(*(_QWORD *)a1 + 496LL));
    std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::shrink_to_fit((_QWORD *)(*(_QWORD *)a1 + 520LL));
    std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::shrink_to_fit((_QWORD *)(*(_QWORD *)a1 + 544LL));
  }
}
