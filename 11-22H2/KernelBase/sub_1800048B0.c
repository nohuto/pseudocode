/*
 * XREFs of sub_1800048B0 @ 0x1800048B0
 * Callers:
 *     sub_1800208D8 @ 0x1800208D8 (sub_1800208D8.c)
 *     sub_1800239A4 @ 0x1800239A4 (sub_1800239A4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800048B0(_DWORD *a1, int a2)
{
  __int64 *v2; // r9
  __int64 v3; // r8
  __int64 result; // rax
  int v5; // edx

  v2 = (__int64 *)(a1 + 144);
  v3 = (unsigned int)(a1[1] - 2);
  if ( *a1 == 10 )
  {
    if ( !a2 )
    {
      result = *v2;
      if ( *(_WORD *)(*v2 + 2 * v3) == 47 )
        return result;
    }
    do
      v3 = (unsigned int)(v3 - 1);
    while ( (unsigned int)v3 >= a1[2] - 1 && *(_WORD *)(*v2 + 2 * v3) != 47 );
  }
  else
  {
    if ( !a2 )
    {
      result = *v2;
      if ( *(_WORD *)(*v2 + 2 * v3) == 47 || *(_WORD *)(result + 2 * v3) == 92 )
        return result;
    }
    do
      v3 = (unsigned int)(v3 - 1);
    while ( (unsigned int)v3 >= a1[2] - 1 && *(_WORD *)(*v2 + 2 * v3) != 47 && *(_WORD *)(*v2 + 2 * v3) != 92 );
  }
  v5 = a1[2];
  result = (unsigned int)(v3 + 2);
  if ( (unsigned int)v3 >= v5 - 1 )
    v5 = v3 + 2;
  a1[1] = v5;
  return result;
}
