/*
 * XREFs of sub_1800E13F4 @ 0x1800E13F4
 * Callers:
 *     sub_1800E53DC @ 0x1800E53DC (sub_1800E53DC.c)
 * Callees:
 *     sub_18001C928 @ 0x18001C928 (sub_18001C928.c)
 *     sub_1800D9914 @ 0x1800D9914 (sub_1800D9914.c)
 */

_UNKNOWN **__fastcall sub_1800E13F4(volatile signed __int32 *a1, unsigned __int8 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r8
  unsigned int v6; // edi
  signed __int32 v8[6]; // [rsp+40h] [rbp-18h] BYREF
  int v9; // [rsp+60h] [rbp+8h] BYREF
  char v10; // [rsp+64h] [rbp+Ch]
  __int64 v11; // [rsp+78h] [rbp+20h]

  v11 = a4;
  LODWORD(v4) = *a1;
  v6 = a2;
  if ( (*a1 & 4) == 0 )
  {
    v4 = *(_QWORD *)sub_1800D9914(a1, v8);
    v11 = v4;
  }
  v9 = 0;
  v10 = 2;
  return sub_18001C928(
           (__int64)(a1 + 2),
           0x2DD7A3Fu,
           ((unsigned int)v4 >> 10) & 1,
           ((unsigned int)v4 >> 11) & 1,
           (__int64)&v9,
           v6,
           3u);
}
