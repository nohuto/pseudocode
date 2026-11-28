/*
 * XREFs of sub_1800428C4 @ 0x1800428C4
 * Callers:
 *     DllEntryPoint @ 0x180042030 (DllEntryPoint.c)
 * Callees:
 *     sub_180042954 @ 0x180042954 (sub_180042954.c)
 */

__int64 __fastcall sub_1800428C4(int a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  if ( a1 == 1 )
  {
    v1 = 0LL;
    return sub_180042954(v1);
  }
  if ( !a1 )
  {
    v1 = 1LL;
    return sub_180042954(v1);
  }
  return result;
}
