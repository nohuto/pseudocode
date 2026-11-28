/*
 * XREFs of wil::details::lambda_call__lambda_43784d8def2bfcfcdfada374822ae678___::_lambda_call__lambda_43784d8def2bfcfcdfada374822ae678___ @ 0x1800FFDB4
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioDef::ParseFromBinary_::_1_::dtor$0 @ 0x18034D6E0 (_Microsoft--Diagnostics--ScenarioDef--ParseFromBinary_--_1_--dtor$0.c)
 * Callees:
 *     ?shrink_to_fit@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x18006E7DC (-shrink_to_fit@-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLoo.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::lambda_call__lambda_43784d8def2bfcfcdfada374822ae678___::_lambda_call__lambda_43784d8def2bfcfcdfada374822ae678___(
        _BYTE *a1)
{
  __int64 result; // rax

  if ( a1[8] )
  {
    a1[8] = 0;
    std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::shrink_to_fit((_QWORD *)(*(_QWORD *)a1 + 584LL));
    std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::shrink_to_fit((_QWORD *)(*(_QWORD *)a1 + 608LL));
    return std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::shrink_to_fit((_QWORD *)(*(_QWORD *)a1 + 632LL));
  }
  return result;
}
