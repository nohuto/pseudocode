/*
 * XREFs of CmpKeyEnumStackStartFromKcbStack
 * Callers:
 *     CmpEnumerateLayeredKey
 *     CmpPartialPromoteSubkeys
 * Callees:
 *     __security_check_cookie
 *     CmpCleanupKeyNodeStack
 *     CmpInitializeKeyNodeStack
 *     CmpKeyEnumStackStartFromKeyNodeStack
 *     CmpStartKeyNodeStackFromKcbStack
 *     memset
 */

__int64 __fastcall CmpKeyEnumStackStartFromKcbStack(unsigned __int16 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int started; // ebx
  __int16 v10[40]; // [rsp+20h] [rbp-88h] BYREF

  memset(v10, 0, 0x4AuLL);
  CmpInitializeKeyNodeStack(v10);
  started = CmpStartKeyNodeStackFromKcbStack((__int64)v10, a2, 0LL);
  if ( started >= 0 )
  {
    if ( a3 )
    {
      a1[1] = *(_WORD *)(a3 + 4);
    }
    started = CmpKeyEnumStackStartFromKeyNodeStack(a1, v10, a4);
    if ( started >= 0 )
    {
      started = 0;
    }
  }
  CmpCleanupKeyNodeStack((__int64)v10);
  return (unsigned int)started;
}
