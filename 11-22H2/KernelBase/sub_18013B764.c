/*
 * XREFs of sub_18013B764 @ 0x18013B764
 * Callers:
 *     sub_18013B980 @ 0x18013B980 (sub_18013B980.c)
 * Callees:
 *     sub_18013C384 @ 0x18013C384 (sub_18013C384.c)
 */

char __fastcall sub_18013B764(_QWORD *a1, char *a2)
{
  char *v3; // rsi
  __int64 v4; // rcx
  char *v5; // rbp
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rdx
  char v8; // di

  v3 = a2;
  v4 = a1[2];
  if ( a1[1] != v4 )
    return 0;
  v5 = &a2[-*a1];
  v6 = (v4 - *a1) >> 2;
  v7 = 7 * (v6 >> 2) + 8;
  if ( v7 > 0x1FFFFFFFFFFFFFFFLL )
    v7 = 0x1FFFFFFFFFFFFFFFLL;
  v8 = 0;
  if ( v6 < v7 && (unsigned __int8)sub_18013C384(a1) )
  {
    if ( (unsigned __int64)v5 < a1[1] - *a1 )
      v3 = &v5[*a1];
    v8 = 1;
    *(_DWORD *)a1[1] = *(_DWORD *)v3;
    a1[1] += 4LL;
  }
  return v8;
}
