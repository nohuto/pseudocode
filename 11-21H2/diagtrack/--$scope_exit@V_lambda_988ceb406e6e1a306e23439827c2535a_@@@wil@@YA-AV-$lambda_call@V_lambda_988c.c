/*
 * XREFs of ??$scope_exit@V_lambda_988ceb406e6e1a306e23439827c2535a_@@@wil@@YA?AV?$lambda_call@V_lambda_988ceb406e6e1a306e23439827c2535a_@@@details@0@$$QEAV_lambda_988ceb406e6e1a306e23439827c2535a_@@@Z @ 0x1800AEDA4
 * Callers:
 *     ?WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@0@Z @ 0x1800AEEC8 (-WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::scope_exit<_lambda_988ceb406e6e1a306e23439827c2535a_>(__int64 a1, __int128 *a2)
{
  __int128 v2; // xmm0
  __int64 result; // rax

  v2 = *a2;
  *(_BYTE *)(a1 + 16) = 1;
  result = a1;
  *(_OWORD *)a1 = v2;
  return result;
}
