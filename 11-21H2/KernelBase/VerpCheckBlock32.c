/*
 * XREFs of VerpCheckBlock32 @ 0x18004A08C
 * Callers:
 *     VerpQueryValue @ 0x180049D08 (VerpQueryValue.c)
 * Callees:
 *     <none>
 */

char *__fastcall VerpCheckBlock32(unsigned __int16 *a1, unsigned int a2)
{
  unsigned int v3; // r10d
  _WORD *v4; // r8
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // ecx

  if ( (int)a2 < 8 )
    return 0LL;
  if ( *a1 < 8u )
    return 0LL;
  v3 = *a1;
  if ( v3 > a2 )
    return 0LL;
  v4 = a1 + 3;
  v5 = ((unsigned __int64)*a1 - 6) >> 1;
  if ( a1 == (unsigned __int16 *)-6LL || v5 > 0x7FFFFFFF )
    return 0LL;
  v6 = ((unsigned __int64)*a1 - 6) >> 1;
  if ( v5 )
  {
    do
    {
      if ( !*v4 )
        break;
      ++v4;
      --v6;
    }
    while ( v6 );
  }
  v7 = v6 ? v5 - v6 : 0;
  if ( !v6 )
    return 0LL;
  v8 = a1[1] + ((2 * v7 + 11) & 0xFFFFFFFC);
  if ( v8 > v3 )
    return 0LL;
  if ( ((v8 + 3) & 0xFFFFFFFC) < a2 )
    a2 = (v8 + 3) & 0xFFFFFFFC;
  return (char *)a1 + a2;
}
