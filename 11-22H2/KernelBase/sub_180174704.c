/*
 * XREFs of sub_180174704 @ 0x180174704
 * Callers:
 *     sub_18017473C @ 0x18017473C (sub_18017473C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180174704(int *a1, int *a2, int *a3)
{
  int v3; // eax
  __int64 result; // rax

  v3 = *a2;
  if ( *a2 < (unsigned int)*a1 )
  {
    *a2 = *a1;
    *a1 = v3;
  }
  result = (unsigned int)*a3;
  if ( (unsigned int)result < *a2 )
  {
    *a3 = *a2;
    *a2 = result;
    if ( (unsigned int)result < *a1 )
    {
      *a2 = *a1;
      *a1 = result;
    }
  }
  return result;
}
