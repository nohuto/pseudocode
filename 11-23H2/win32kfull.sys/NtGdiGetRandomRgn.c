/*
 * XREFs of NtGdiGetRandomRgn
 * Callers:
 *     <none>
 * Callees:
 *     GreGetRandomRgn
 */

__int64 __fastcall NtGdiGetRandomRgn(__int64 a1, __int64 a2, int a3)
{
  unsigned int RandomRgn; // ebx

  if ( a3 == 5 )
  {
    return 0LL;
  }
  if ( a3 == 4 )
  {
    UserEnterUserCritSecShared();
    RandomRgn = GreGetRandomRgn(a1, a2, 4);
    UserLeaveUserCritSec();
  }
  else
  {
    return (unsigned int)GreGetRandomRgn(a1, a2, a3);
  }
  return RandomRgn;
}
