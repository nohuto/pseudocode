/*
 * XREFs of sub_1800E4908 @ 0x1800E4908
 * Callers:
 *     sub_1800DF9DC @ 0x1800DF9DC (sub_1800DF9DC.c)
 * Callees:
 *     <none>
 */

char *__fastcall sub_1800E4908(int a1, char *a2)
{
  char *v2; // r9
  char *v3; // r8
  char *v4; // rcx
  char *v5; // rcx

  v2 = a2;
  if ( a1 < 0 )
  {
    v2 = a2 + 1;
    *a2 = 45;
    a1 = -a1;
  }
  v3 = v2 + 1;
  if ( a1 < 100 )
  {
    if ( a1 < 10 )
    {
      *v2 = a1 + 48;
    }
    else
    {
      v5 = &a00010203040506[2 * a1];
      *v2 = *v5;
      *v3 = v5[1];
      return v2 + 2;
    }
  }
  else
  {
    *v2 = a1 / 100 + 48;
    v4 = &a00010203040506[2 * (a1 % 100)];
    *v3 = *v4;
    v2[2] = v4[1];
    return v2 + 3;
  }
  return v3;
}
