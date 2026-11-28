/*
 * XREFs of sub_18012A204 @ 0x18012A204
 * Callers:
 *     sub_18012A280 @ 0x18012A280 (sub_18012A280.c)
 * Callees:
 *     sub_18012A19C @ 0x18012A19C (sub_18012A19C.c)
 */

char *__fastcall sub_18012A204(unsigned __int16 *a1, int a2)
{
  __int64 v3; // rdi
  unsigned int v4; // r11d
  unsigned int v5; // ecx
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  if ( a2 < 6 )
    return 0LL;
  if ( *a1 < 6u )
    return 0LL;
  v3 = *a1;
  if ( (unsigned int)v3 > a2 )
    return 0LL;
  if ( (int)sub_18012A19C((_BYTE *)a1 + 4, v3 - 4, &v7) < 0 )
    return 0LL;
  v5 = a1[1] + ((v7 + 8) & 0xFFFFFFFC);
  if ( v5 > (unsigned int)v3 )
    return 0LL;
  if ( ((v5 + 3) & 0xFFFFFFFC) < v4 )
    v4 = (v5 + 3) & 0xFFFFFFFC;
  return (char *)a1 + v4;
}
