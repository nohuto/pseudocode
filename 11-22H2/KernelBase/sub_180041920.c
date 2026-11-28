/*
 * XREFs of sub_180041920 @ 0x180041920
 * Callers:
 *     sub_1800417AC @ 0x1800417AC (sub_1800417AC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180041920(_WORD *a1)
{
  unsigned __int16 v2; // r8
  unsigned __int16 v3; // r8
  __int64 v4; // rax
  unsigned __int16 v5; // r8
  __int64 v6; // rdx
  unsigned __int16 v7; // r8
  __int64 v8; // rcx
  unsigned __int16 v9; // r8

  if ( !qword_180383650 )
  {
    v2 = a1[(unsigned __int16)(a1[(unsigned __int16)*a1] + *a1)] + a1[(unsigned __int16)*a1] + *a1;
    v3 = a1[v2] + v2;
    v4 = v3;
    v5 = a1[v3] + v3;
    v6 = v5;
    v7 = a1[v5] + v5;
    v8 = v7;
    v9 = a1[v7] + v7;
    qword_180383658 = (__int64)&a1[v4 + 1];
    qword_180383660 = (__int64)&a1[v6 + 1];
    qword_180383668 = (__int64)&a1[v8 + 1];
    qword_180383670 = (__int64)&a1[v9 + 1];
    qword_180383650 = (__int64)(a1 + 1);
  }
  return 0LL;
}
