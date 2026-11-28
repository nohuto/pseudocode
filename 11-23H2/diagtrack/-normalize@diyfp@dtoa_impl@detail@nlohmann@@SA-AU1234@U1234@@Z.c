/*
 * XREFs of ?normalize@diyfp@dtoa_impl@detail@nlohmann@@SA?AU1234@U1234@@Z @ 0x1801C9F18
 * Callers:
 *     ??$compute_boundaries@N@dtoa_impl@detail@nlohmann@@YA?AUboundaries@012@N@Z @ 0x1801B7E78 (--$compute_boundaries@N@dtoa_impl@detail@nlohmann@@YA-AUboundaries@012@N@Z.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall nlohmann::detail::dtoa_impl::diyfp::normalize(_OWORD *a1, __int64 a2)
{
  __int64 v2; // rax
  int v3; // r8d
  _OWORD *result; // rax

  v2 = *(_QWORD *)a2;
  if ( *(__int64 *)a2 >= 0 )
  {
    v3 = *(_DWORD *)(a2 + 8);
    do
    {
      v2 *= 2LL;
      --v3;
      *(_QWORD *)a2 = v2;
    }
    while ( v2 >= 0 );
    *(_DWORD *)(a2 + 8) = v3;
  }
  result = a1;
  *a1 = *(_OWORD *)a2;
  return result;
}
