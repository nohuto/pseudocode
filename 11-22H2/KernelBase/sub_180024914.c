/*
 * XREFs of sub_180024914 @ 0x180024914
 * Callers:
 *     PathAllocCombine_0 @ 0x1800247A8 (PathAllocCombine_0.c)
 *     PathAllocCanonicalize_0 @ 0x180076E6C (PathAllocCanonicalize_0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180024914(char a1, unsigned __int64 a2)
{
  if ( (a1 & 0x10) != 0 || a2 > 0x104 && (a1 & 5) == 5 )
    return 6LL;
  else
    return 0LL;
}
