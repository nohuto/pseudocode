/*
 * XREFs of PciEvaluateDsmMethodPrepareInputBuffer @ 0x1C0076B04
 * Callers:
 *     PciEvaluateDsmMethodForRequestCorePowerRail @ 0x1C007651C (PciEvaluateDsmMethodForRequestCorePowerRail.c)
 *     PciEvaluateDsmMethodForRequestD3ColdAuxPower @ 0x1C007676C (PciEvaluateDsmMethodForRequestD3ColdAuxPower.c)
 *     PciEvaluateDsmMethodForRequestPerstDelay @ 0x1C007694C (PciEvaluateDsmMethodForRequestPerstDelay.c)
 * Callees:
 *     PciPrepareInputParametersForDsmMethod @ 0x1C0055AE8 (PciPrepareInputParametersForDsmMethod.c)
 */

__int64 __fastcall PciEvaluateDsmMethodPrepareInputBuffer(int a1, __int64 a2, __int64 a3, _DWORD *a4, _QWORD *a5)
{
  __int64 result; // rax
  __int64 v7; // rdx
  __int64 v8; // rbx
  _QWORD *v9; // rax

  if ( a4 )
    *a4 = 64;
  result = ExAllocatePool2(256LL, 64LL, 1114202960LL);
  v8 = result;
  if ( result )
  {
    v9 = PciPrepareInputParametersForDsmMethod(result, v7, a1, 4);
    if ( a5 )
      *a5 = v9;
    return v8;
  }
  return result;
}
