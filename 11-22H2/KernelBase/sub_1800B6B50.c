/*
 * XREFs of sub_1800B6B50 @ 0x1800B6B50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800B6B50(volatile signed __int32 *a1, int a2, int a3)
{
  __int64 result; // rax

  if ( !a2 )
  {
    result = (unsigned int)dword_180383B90;
    if ( a3 != dword_180383B90 )
      _InterlockedAnd(a1, 0xFFFFFFC5);
  }
  return result;
}
