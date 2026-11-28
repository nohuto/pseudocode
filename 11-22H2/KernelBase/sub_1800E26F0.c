/*
 * XREFs of sub_1800E26F0 @ 0x1800E26F0
 * Callers:
 *     sub_1800DC4C4 @ 0x1800DC4C4 (sub_1800DC4C4.c)
 *     sub_1800DC680 @ 0x1800DC680 (sub_1800DC680.c)
 * Callees:
 *     sub_18001C928 @ 0x18001C928 (sub_18001C928.c)
 *     sub_1800DBA98 @ 0x1800DBA98 (sub_1800DBA98.c)
 */

_UNKNOWN **__fastcall sub_1800E26F0(volatile signed __int32 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  volatile unsigned __int32 v4; // r8d
  signed __int32 v7[6]; // [rsp+40h] [rbp-18h] BYREF
  int v8; // [rsp+60h] [rbp+8h] BYREF
  char v9; // [rsp+64h] [rbp+Ch]
  __int64 v10; // [rsp+78h] [rbp+20h]

  v10 = a4;
  v4 = *a1;
  if ( (*a1 & 4) == 0 )
  {
    v10 = *(_QWORD *)sub_1800DBA98(a1, v7);
    v4 = v10;
  }
  v9 = 3;
  v8 = 0;
  return sub_18001C928((__int64)(a1 + 2), 0x33B9AFFu, (v4 >> 10) & 1, (v4 >> 11) & 1, (__int64)&v8, 1u, 0);
}
