/*
 * XREFs of sub_1409FBCAC
 * Callers:
 *     ExpGenuinePolicyPostProcess
 *     sub_14060AB40
 *     sub_1409FBE50
 *     sub_1409FC640
 *     sub_1409FC6C0
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1409FBCAC(_DWORD *a1, _DWORD *a2, unsigned int a3, _DWORD *a4, int a5)
{
  __int64 result; // rax

  result = 0LL;
  *a4 = 4;
  if ( a3 < 4 )
  {
    return 3221225507LL;
  }
  if ( a1 )
  {
    *a1 = 4;
  }
  if ( a2 )
  {
    *a2 = a5;
  }
  return result;
}
