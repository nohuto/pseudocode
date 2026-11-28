/*
 * XREFs of _lambda_1a035b31361d084c279e3d5af30d3b4c_::operator() @ 0x1800CDE5C
 * Callers:
 *     wil::details::lambda_call__lambda_1a035b31361d084c279e3d5af30d3b4c___::_lambda_call__lambda_1a035b31361d084c279e3d5af30d3b4c___ @ 0x1800CC730 (wil--details--lambda_call__lambda_1a035b31361d084c279e3d5af30d3b4c___--_lambda_call__lambda_1a03.c)
 *     ?ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800CE330 (-ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 * Callees:
 *     ?shrink_to_fit@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1800857AC (-shrink_to_fit@-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLoo.c)
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x18008C65C (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 *     ?_Reallocate_exactly@?$vector@JV?$allocator@J@std@@@std@@AEAAX_K@Z @ 0x18024213C (-_Reallocate_exactly@-$vector@JV-$allocator@J@std@@@std@@AEAAX_K@Z.c)
 */

void __fastcall lambda_1a035b31361d084c279e3d5af30d3b4c_::operator()(__int64 a1)
{
  _QWORD *v2; // rcx
  __int64 v3; // rdx

  v2 = (_QWORD *)(*(_QWORD *)a1 + 440LL);
  v3 = v2[1];
  if ( v3 != v2[2] )
  {
    if ( *v2 == v3 )
      std::vector<unsigned int>::_Tidy((__int64)v2);
    else
      std::vector<long>::_Reallocate_exactly(v2, (v3 - *v2) >> 2);
  }
  std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::shrink_to_fit((_QWORD *)(*(_QWORD *)a1 + 496LL));
  std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::shrink_to_fit((_QWORD *)(*(_QWORD *)a1 + 520LL));
  std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::shrink_to_fit((_QWORD *)(*(_QWORD *)a1 + 544LL));
}
