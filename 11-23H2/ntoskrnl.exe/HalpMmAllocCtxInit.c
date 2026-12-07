/*
 * XREFs of HalpMmAllocCtxInit
 * Callers:
 *     HalpMmInitSystem
 * Callees:
 *     <none>
 */

__int64 *HalpMmAllocCtxInit()
{
  __int64 *result; // rax

  qword_140C63E90 = 0LL;
  result = &HalpNPPoolAllocCtx;
  qword_140C63E88 = (__int64)&HalpNPPoolAllocCtx;
  HalpNPPoolAllocCtx = (__int64)&HalpNPPoolAllocCtx;
  return result;
}
