/*
 * XREFs of sub_1800439F0 @ 0x1800439F0
 * Callers:
 *     sub_180043874 @ 0x180043874 (sub_180043874.c)
 *     sub_180082878 @ 0x180082878 (sub_180082878.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180043A60 @ 0x180043A60 (sub_180043A60.c)
 */

__int64 __fastcall sub_1800439F0(__int64 a1, _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // edi
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v7 = 0LL;
  v3 = sub_180043A60(a1, a2, &v7);
  v4 = v3;
  if ( v3 < 0 )
  {
    sub_180013598((int)retaddr, 98, (int)"wil", v3);
    sub_180013598((int)retaddr, 107, (int)"wil", v4);
    return v4;
  }
  else
  {
    *a2 = 4 * v7;
    return 0LL;
  }
}
