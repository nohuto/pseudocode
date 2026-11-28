/*
 * XREFs of ?push_back@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x18008A548
 * Callers:
 *     ?DeleteExpiredScenarios@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXV?$function@$$A6A_NAEBU_GUID@@@Z@std@@@Z @ 0x180161DC4 (-DeleteExpiredScenarios@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXV-$function@$$A6A_NAE.c)
 *     std::_Func_impl_no_alloc__lambda_398541542a9b3d22c46b3086222f6f52__bool_AutoFindFile_const_&_::_Do_call @ 0x1801FF390 (std--_Func_impl_no_alloc__lambda_398541542a9b3d22c46b3086222f6f52__bool_AutoFindFil_ea_1801FF390.c)
 *     _lambda_8b168d95d3d327433583e3df56e4ede4_::operator() @ 0x1802C1FD4 (_lambda_8b168d95d3d327433583e3df56e4ede4_--operator().c)
 *     ?EnumerateServicesInProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x1802DC3A4 (-EnumerateServicesInProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV-$vector@V-$basic_string@_WU.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::vector<std::wstring>::push_back(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  __int64 result; // rax

  v5 = *(_QWORD *)(a1 + 8);
  if ( v5 == *(_QWORD *)(a1 + 16) )
    return std::vector<std::wstring>::_Emplace_reallocate<std::wstring>(a1, v5, a2, a4);
  result = 0LL;
  *(_QWORD *)(v5 + 16) = 0LL;
  *(_QWORD *)(v5 + 24) = 0LL;
  *(_OWORD *)v5 = *(_OWORD *)a2;
  *(_OWORD *)(v5 + 16) = *(_OWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  *(_QWORD *)(a1 + 8) += 32LL;
  return result;
}
