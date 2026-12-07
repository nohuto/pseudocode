/*
 * XREFs of PciEvaluateDsmMethodPrepareInputBuffer
 * Callers:
 *     PciEvaluateDsmMethodForRequestCorePowerRail
 *     PciEvaluateDsmMethodForRequestD3ColdAuxPower
 *     PciEvaluateDsmMethodForRequestPerstDelay
 * Callees:
 *     PciPrepareInputParametersForDsmMethod
 */

PVOID __fastcall PciEvaluateDsmMethodPrepareInputBuffer(int a1, __int64 a2, __int64 a3, _DWORD *a4, _QWORD *a5)
{
  PVOID result; // rax
  __int64 v7; // rdx
  PVOID v8; // rbx
  _QWORD *v9; // rax

  if ( a4 )
  {
    *a4 = 64;
  }
  result = ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, 'BicP');
  v8 = result;
  if ( result )
  {
    v9 = PciPrepareInputParametersForDsmMethod((__int64)result, v7, a1, 4);
    if ( a5 )
    {
      *a5 = v9;
    }
    return v8;
  }
  return result;
}
