/*
 * XREFs of VerpCheckBlock16 @ 0x180122AF4
 * Callers:
 *     VerpQueryValue16 @ 0x180122B70 (VerpQueryValue16.c)
 * Callees:
 *     StringCchLengthA @ 0x180122A8C (StringCchLengthA.c)
 */

const char *__fastcall VerpCheckBlock16(const char *a1, int a2)
{
  __int64 v3; // rdi
  unsigned int v4; // r11d
  unsigned int v5; // ecx
  size_t pcchLength; // [rsp+40h] [rbp+18h] BYREF

  if ( a2 < 6 )
    return 0LL;
  if ( *(_WORD *)a1 < 6u )
    return 0LL;
  v3 = *(unsigned __int16 *)a1;
  if ( (unsigned int)v3 > a2 )
    return 0LL;
  if ( StringCchLengthA(a1 + 4, v3 - 4, &pcchLength) < 0 )
    return 0LL;
  v5 = *((unsigned __int16 *)a1 + 1) + ((pcchLength + 8) & 0xFFFFFFFC);
  if ( v5 > (unsigned int)v3 )
    return 0LL;
  if ( ((v5 + 3) & 0xFFFFFFFC) < v4 )
    v4 = (v5 + 3) & 0xFFFFFFFC;
  return &a1[v4];
}
