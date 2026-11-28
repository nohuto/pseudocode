/*
 * XREFs of sub_180041154 @ 0x180041154
 * Callers:
 *     sub_180040294 @ 0x180040294 (sub_180040294.c)
 *     sub_1800410BC @ 0x1800410BC (sub_1800410BC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180041154(int a1)
{
  int v1; // r9d
  int v2; // r8d
  int v4; // eax
  int v5; // edx
  int v6; // ecx
  int v7; // eax

  v1 = 0;
  v2 = (unsigned __int16)word_18038360C - 1;
  if ( v2 < 0 )
    return 0LL;
  while ( 1 )
  {
    v4 = (v2 + v1) / 2;
    v5 = a1 - *(_DWORD *)(qword_180383620 + 8LL * v4);
    if ( a1 == *(_DWORD *)(qword_180383620 + 8LL * v4) )
      break;
    v6 = v4 - 1;
    if ( v5 >= 0 )
      v6 = v2;
    v7 = v4 + 1;
    v2 = v6;
    if ( v5 >= 0 )
      v1 = v7;
    if ( v1 > v6 )
      return 0LL;
  }
  return qword_180383618 + *(unsigned __int16 *)(qword_180383620 + 8LL * v4 + 4) * (unsigned __int16)word_180383610;
}
