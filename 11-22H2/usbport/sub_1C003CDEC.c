/*
 * XREFs of sub_1C003CDEC @ 0x1C003CDEC
 * Callers:
 *     sub_1C003DD8C @ 0x1C003DD8C (sub_1C003DD8C.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1C003CDEC(_DWORD *a1, int a2)
{
  char v2; // r8

  v2 = 1;
  a1[3] = a2 + 16;
  if ( (unsigned int)(a2 + 16) > a1[2] )
  {
    a1[1] = 7;
    return 0;
  }
  return v2;
}
