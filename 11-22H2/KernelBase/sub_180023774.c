/*
 * XREFs of sub_180023774 @ 0x180023774
 * Callers:
 *     sub_180023068 @ 0x180023068 (sub_180023068.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall sub_180023774(__int16 *a1, _DWORD *a2)
{
  unsigned __int64 result; // rax
  __int16 i; // r8

LABEL_1:
  result = (unsigned __int64)a1;
  if ( a1 )
  {
    for ( i = *a1; i; i = *(_WORD *)result )
    {
      if ( i == 47 )
      {
        if ( !result )
          break;
        ++a2[10];
        a1 = (__int16 *)(result + 2);
        *(_WORD *)result = 0;
        goto LABEL_1;
      }
      result += 2LL;
    }
  }
  if ( !*a1 )
  {
    result = (unsigned int)a2[10];
    if ( (unsigned int)result > 1 )
    {
      result = (unsigned int)(result - 1);
      a2[10] = result;
    }
    goto LABEL_13;
  }
  if ( *a1 == 46 && (!a1[1] || *a1 == 46 && a1[1] == 46 && !a1[2]) )
LABEL_13:
    *a2 |= 0x1000u;
  return result;
}
