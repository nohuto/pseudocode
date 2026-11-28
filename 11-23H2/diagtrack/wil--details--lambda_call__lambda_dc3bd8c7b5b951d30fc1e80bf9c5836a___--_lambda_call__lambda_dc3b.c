/*
 * XREFs of wil::details::lambda_call__lambda_dc3bd8c7b5b951d30fc1e80bf9c5836a___::_lambda_call__lambda_dc3bd8c7b5b951d30fc1e80bf9c5836a___ @ 0x1800FAA2C
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioStateModelDef::ParseFromBinary_::_1_::dtor$0 @ 0x180349867 (_Microsoft--Diagnostics--ScenarioStateModelDef--ParseFromBinary_--_1_--dtor$0.c)
 * Callees:
 *     ?shrink_to_fit@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x18006ADEC (-shrink_to_fit@-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLoo.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::lambda_call__lambda_dc3bd8c7b5b951d30fc1e80bf9c5836a___::_lambda_call__lambda_dc3bd8c7b5b951d30fc1e80bf9c5836a___(
        _BYTE *a1)
{
  __int64 result; // rax

  if ( a1[8] )
  {
    a1[8] = 0;
    std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::shrink_to_fit((_QWORD *)(*(_QWORD *)a1 + 24LL));
    return std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::shrink_to_fit((_QWORD *)(*(_QWORD *)a1 + 48LL));
  }
  return result;
}
