/*
 * XREFs of sub_180027FE4 @ 0x180027FE4
 * Callers:
 *     sub_180002884 @ 0x180002884 (sub_180002884.c)
 *     sub_180002B34 @ 0x180002B34 (sub_180002B34.c)
 *     sub_18000E7F0 @ 0x18000E7F0 (sub_18000E7F0.c)
 *     sub_18000F364 @ 0x18000F364 (sub_18000F364.c)
 *     sub_18000F524 @ 0x18000F524 (sub_18000F524.c)
 *     sub_18001B980 @ 0x18001B980 (sub_18001B980.c)
 *     sub_180026850 @ 0x180026850 (sub_180026850.c)
 *     sub_180061278 @ 0x180061278 (sub_180061278.c)
 *     sub_1800620F8 @ 0x1800620F8 (sub_1800620F8.c)
 *     sub_1800AABE4 @ 0x1800AABE4 (sub_1800AABE4.c)
 *     sub_1801573CC @ 0x1801573CC (sub_1801573CC.c)
 *     sub_18015F974 @ 0x18015F974 (sub_18015F974.c)
 *     sub_180168A88 @ 0x180168A88 (sub_180168A88.c)
 *     sub_18016B8F4 @ 0x18016B8F4 (sub_18016B8F4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180027FE4(_WORD *a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // r9
  __int64 result; // rax

  if ( !a1 )
  {
    result = 2147942487LL;
LABEL_12:
    if ( a3 )
      *a3 = 0LL;
    return result;
  }
  v3 = a2;
  do
  {
    if ( !*a1 )
      break;
    ++a1;
    --v3;
  }
  while ( v3 );
  result = v3 == 0 ? 0x80070057 : 0;
  if ( a3 )
  {
    if ( v3 )
      *a3 = a2 - v3;
    else
      *a3 = 0LL;
  }
  if ( !v3 )
    goto LABEL_12;
  return result;
}
