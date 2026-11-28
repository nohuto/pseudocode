/*
 * XREFs of _lambda_1a035b31361d084c279e3d5af30d3b4c_::operator() @ 0x180159A5C
 * Callers:
 *     wil::details::lambda_call__lambda_1a035b31361d084c279e3d5af30d3b4c___::_lambda_call__lambda_1a035b31361d084c279e3d5af30d3b4c___ @ 0x18011F81C (wil--details--lambda_call__lambda_1a035b31361d084c279e3d5af30d3b4c___--_lambda_call__lambda_1a03.c)
 * Callees:
 *     ?shrink_to_fit@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x18006E7DC (-shrink_to_fit@-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLoo.c)
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x18012F9A8 (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 *     ?_Reallocate_exactly@?$vector@JV?$allocator@J@std@@@std@@AEAAX_K@Z @ 0x1802500F4 (-_Reallocate_exactly@-$vector@JV-$allocator@J@std@@@std@@AEAAX_K@Z.c)
 */

__int64 __fastcall lambda_1a035b31361d084c279e3d5af30d3b4c_::operator()(__int64 a1)
{
  _QWORD *v2; // rcx
  __int64 v3; // rdx

  v2 = (_QWORD *)(*(_QWORD *)a1 + 528LL);
  v3 = v2[1];
  if ( v3 != v2[2] )
  {
    if ( *v2 == v3 )
      std::vector<unsigned int>::_Tidy((__int64)v2);
    else
      std::vector<long>::_Reallocate_exactly(v2);
  }
  std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::shrink_to_fit((_QWORD *)(*(_QWORD *)a1 + 584LL));
  std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::shrink_to_fit((_QWORD *)(*(_QWORD *)a1 + 608LL));
  return std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::shrink_to_fit((_QWORD *)(*(_QWORD *)a1 + 632LL));
}
