/*
 * XREFs of ??$scope_exit@V_lambda_87068afc1f6479cbcc6d380d7a572e39_@@@wil@@YA?A_P$$QEAV_lambda_87068afc1f6479cbcc6d380d7a572e39_@@@Z @ 0x1801984E4
 * Callers:
 *     ?WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@0@Z @ 0x18008C230 (-WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::scope_exit<_lambda_87068afc1f6479cbcc6d380d7a572e39_>(__int64 a1, __int128 *a2)
{
  __int128 v2; // xmm0
  __int64 result; // rax

  v2 = *a2;
  *(_BYTE *)(a1 + 16) = 1;
  result = a1;
  *(_OWORD *)a1 = v2;
  return result;
}
