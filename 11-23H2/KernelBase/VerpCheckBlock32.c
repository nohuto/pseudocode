/*
 * XREFs of VerpCheckBlock32 @ 0x180033118
 * Callers:
 *     VerpQueryValue @ 0x180032E5C (VerpQueryValue.c)
 * Callees:
 *     <none>
 */

char *__fastcall VerpCheckBlock32(unsigned __int16 *a1, unsigned int a2)
{
  __int64 v3; // r10
  unsigned __int64 v4; // rax
  _WORD *v5; // r8
  unsigned __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // ecx

  if ( (int)a2 < 8 )
    return 0LL;
  if ( *a1 < 8u )
    return 0LL;
  v3 = *a1;
  if ( (unsigned int)v3 > a2 )
    return 0LL;
  v4 = (unsigned __int64)(v3 - 6) >> 1;
  v5 = a1 + 3;
  if ( a1 == (unsigned __int16 *)-6LL || v4 > 0x7FFFFFFF )
    return 0LL;
  v6 = (unsigned __int64)(v3 - 6) >> 1;
  if ( v4 )
  {
    do
    {
      if ( !*v5 )
        break;
      ++v5;
      --v6;
    }
    while ( v6 );
  }
  v7 = v6 ? v4 - v6 : 0;
  if ( !v6 )
    return 0LL;
  v8 = a1[1] + ((2 * v7 + 11) & 0xFFFFFFFC);
  if ( v8 > (unsigned int)v3 )
    return 0LL;
  if ( ((v8 + 3) & 0xFFFFFFFC) < a2 )
    a2 = (v8 + 3) & 0xFFFFFFFC;
  return (char *)a1 + a2;
}
