/*
 * XREFs of ?shrink_to_fit@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1800857AC
 * Callers:
 *     ?ParseFromBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180084DD0 (-ParseFromBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIt.c)
 *     _lambda_43784d8def2bfcfcdfada374822ae678_::operator() @ 0x1800B7944 (_lambda_43784d8def2bfcfcdfada374822ae678_--operator().c)
 *     ?ParseFromXml@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800CCC70 (-ParseFromXml@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 *     _lambda_1a035b31361d084c279e3d5af30d3b4c_::operator() @ 0x1800CDE5C (_lambda_1a035b31361d084c279e3d5af30d3b4c_--operator().c)
 *     ?ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800CE330 (-ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 *     wil::details::lambda_call__lambda_dc3bd8c7b5b951d30fc1e80bf9c5836a___::_lambda_call__lambda_dc3bd8c7b5b951d30fc1e80bf9c5836a___ @ 0x18014047C (wil--details--lambda_call__lambda_dc3bd8c7b5b951d30fc1e80bf9c5836a___--_lambda_call__lambda_dc3b.c)
 *     wil::details::lambda_call__lambda_43784d8def2bfcfcdfada374822ae678___::_lambda_call__lambda_43784d8def2bfcfcdfada374822ae678___ @ 0x180144894 (wil--details--lambda_call__lambda_43784d8def2bfcfcdfada374822ae678___--_lambda_call__lambda_4378.c)
 * Callees:
 *     <none>
 */

void __fastcall std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::shrink_to_fit(_QWORD *a1)
{
  __int64 v1; // rdx

  v1 = a1[1];
  if ( v1 != a1[2] )
  {
    if ( *a1 == v1 )
      std::vector<JsonIterator>::_Tidy((__int64)a1);
    else
      std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Reallocate_exactly(a1, (v1 - *a1) >> 4);
  }
}
