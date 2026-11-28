/*
 * XREFs of sub_1800B6B6C @ 0x1800B6B6C
 * Callers:
 *     DllEntryPoint @ 0x180042030 (DllEntryPoint.c)
 * Callees:
 *     sub_1800F1E58 @ 0x1800F1E58 (sub_1800F1E58.c)
 */

__int64 __fastcall sub_1800B6B6C(int a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  if ( a1 == 1 )
  {
    v1 = 0LL;
  }
  else
  {
    if ( a1 )
      return result;
    v1 = 1LL;
  }
  return sub_1800F1E58(v1);
}
