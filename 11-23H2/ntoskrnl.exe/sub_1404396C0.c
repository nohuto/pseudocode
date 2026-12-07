/*
 * XREFs of sub_1404396C0
 * Callers:
 *     sub_140439680
 * Callees:
 *     sub_140439680
 */

__int64 __fastcall sub_1404396C0(int a1)
{
  __int64 result; // rax

  LODWORD(result) = 5;
  do
  {
    result = (unsigned int)(result - 1);
  }
  while ( (_DWORD)result );
  if ( a1 != 1 )
  {
    return sub_140439680();
  }
  return result;
}
