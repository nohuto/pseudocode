/*
 * XREFs of sub_140439780
 * Callers:
 *     sub_140439740
 * Callees:
 *     sub_140439740
 */

__int64 __fastcall sub_140439780(int a1)
{
  __int64 result; // rax

  LODWORD(result) = 7;
  do
  {
    result = (unsigned int)(result - 1);
  }
  while ( (_DWORD)result );
  if ( a1 != 1 )
  {
    return sub_140439740();
  }
  return result;
}
