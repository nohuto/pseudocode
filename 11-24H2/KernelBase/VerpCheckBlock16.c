/*
 * XREFs of VerpCheckBlock16 @ 0x180109C84
 * Callers:
 *     VerpQueryValue16 @ 0x180109ACC (VerpQueryValue16.c)
 * Callees:
 *     <none>
 */

char *__fastcall VerpCheckBlock16(unsigned __int16 *a1, unsigned int a2)
{
  __int64 v3; // r10
  _BYTE *v4; // r8
  unsigned __int64 v5; // rax
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v9; // ecx

  if ( (int)a2 < 6 )
    return 0LL;
  if ( *a1 < 6u )
    return 0LL;
  v3 = *a1;
  if ( (unsigned int)v3 > a2 )
    return 0LL;
  v4 = a1 + 2;
  v5 = v3 - 4;
  if ( a1 == (unsigned __int16 *)-4LL || v5 > 0x7FFFFFFF )
    return 0LL;
  v6 = v3 - 4;
  if ( v3 != 4 )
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
  v9 = a1[1] + ((v7 + 8) & 0xFFFFFFFC);
  if ( v9 > (unsigned int)v3 )
    return 0LL;
  if ( ((v9 + 3) & 0xFFFFFFFC) < a2 )
    a2 = (v9 + 3) & 0xFFFFFFFC;
  return (char *)a1 + a2;
}
