/*
 * XREFs of sub_1800D5C80 @ 0x1800D5C80
 * Callers:
 *     sub_1800D6114 @ 0x1800D6114 (sub_1800D6114.c)
 * Callees:
 *     sub_1800D605C @ 0x1800D605C (sub_1800D605C.c)
 */

__int64 __fastcall sub_1800D5C80(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbp
  signed __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 v8; // rbx
  __int64 v9; // rsi
  __int64 v10; // r11

  v4 = a3;
  v5 = 0xAAAAAAAAAAAAAAABuLL * ((a3 - a1) >> 3);
  if ( v5 > 40 )
  {
    v6 = 3 * ((v5 + 1) >> 3);
    v7 = 16 * v6;
    v8 = 8 * v6;
    v9 = 8 * v6 + a1;
    sub_1800D605C(a1, v9, 16 * v6 + a1);
    sub_1800D605C(a2 - v8, a2, v8 + a2);
    sub_1800D605C(v4 - v7, v4 - v8, v4);
    a1 = v9;
    a3 = v10;
  }
  return sub_1800D605C(a1, a2, a3);
}
