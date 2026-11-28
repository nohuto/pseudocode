/*
 * XREFs of ?shrink_to_fit@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x18006ADEC
 * Callers:
 *     ?ParseFromBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18006A160 (-ParseFromBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIt.c)
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180091EC0 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?ParseFromXml@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180095F60 (-ParseFromXml@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 *     wil::details::lambda_call__lambda_dc3bd8c7b5b951d30fc1e80bf9c5836a___::_lambda_call__lambda_dc3bd8c7b5b951d30fc1e80bf9c5836a___ @ 0x1800FAA2C (wil--details--lambda_call__lambda_dc3bd8c7b5b951d30fc1e80bf9c5836a___--_lambda_call__lambda_dc3b.c)
 *     wil::details::lambda_call__lambda_43784d8def2bfcfcdfada374822ae678___::_lambda_call__lambda_43784d8def2bfcfcdfada374822ae678___ @ 0x180100124 (wil--details--lambda_call__lambda_43784d8def2bfcfcdfada374822ae678___--_lambda_call__lambda_4378.c)
 *     _lambda_1a035b31361d084c279e3d5af30d3b4c_::operator() @ 0x1801593AC (_lambda_1a035b31361d084c279e3d5af30d3b4c_--operator().c)
 *     ?ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18024A0E0 (-ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::shrink_to_fit(_QWORD *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = a1[1];
  if ( v1 != a1[2] )
  {
    if ( *a1 == v1 )
      return std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Tidy(a1);
    else
      return std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Reallocate_exactly(a1, (v1 - *a1) >> 4);
  }
  return result;
}
