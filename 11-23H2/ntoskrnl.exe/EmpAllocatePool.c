/*
 * XREFs of EmpAllocatePool
 * Callers:
 *     EmpEvaluateNodeLink
 *     EmpEvaluateTargetRule
 * Callees:
 *     ExAllocatePool2
 */

PVOID __fastcall EmpAllocatePool(SIZE_T NumberOfBytes, __int64 *a2, _DWORD *a3)
{
  PVOID result; // rax
  SIZE_T v4; // r9
  SIZE_T v5; // r10

  result = (PVOID)*a2;
  v4 = (NumberOfBytes + 7) & 0xFFFFFFFFFFFFFFF8uLL;
  if ( !*a2 )
  {
    return ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes, 'veME');
  }
  v5 = (unsigned int)*a3;
  if ( v5 < v4 )
  {
    return ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes, 'veME');
  }
  *a2 = (__int64)result + v4;
  *a3 = v5 - v4;
  return result;
}
