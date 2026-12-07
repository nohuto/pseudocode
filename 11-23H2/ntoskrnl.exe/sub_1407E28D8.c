/*
 * XREFs of sub_1407E28D8
 * Callers:
 *     sub_1407E26E4
 *     WbAddWarbirdEncryptionSegment
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1407E28D8(volatile signed __int64 *a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 )
  {
    if ( !_InterlockedAdd64(a1, 1uLL) )
    {
      return 3221225701LL;
    }
  }
  return result;
}
