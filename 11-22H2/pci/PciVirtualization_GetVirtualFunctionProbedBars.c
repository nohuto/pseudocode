/*
 * XREFs of PciVirtualization_GetVirtualFunctionProbedBars @ 0x1C007C3E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciVirtualization_GetVirtualFunctionProbedBars(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // xmm1_8
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 200);
  if ( !*(_WORD *)(v2 + 420) || !*(_WORD *)(v2 + 408) || !*(_BYTE *)(v2 + 422) )
    return 3221225860LL;
  *(_OWORD *)a2 = *(_OWORD *)(v2 + 428);
  v3 = *(_QWORD *)(v2 + 444);
  result = 0LL;
  *(_QWORD *)(a2 + 16) = v3;
  return result;
}
