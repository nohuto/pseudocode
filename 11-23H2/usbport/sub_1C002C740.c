/*
 * XREFs of sub_1C002C740 @ 0x1C002C740
 * Callers:
 *     sub_1C0019B08 @ 0x1C0019B08 (sub_1C0019B08.c)
 *     sub_1C002D0BC @ 0x1C002D0BC (sub_1C002D0BC.c)
 *     sub_1C002D350 @ 0x1C002D350 (sub_1C002D350.c)
 * Callees:
 *     sub_1C002C344 @ 0x1C002C344 (sub_1C002C344.c)
 */

char __fastcall sub_1C002C740(__int64 a1)
{
  int v2; // ecx
  int v4; // r10d
  __int64 v5; // r11
  unsigned __int8 v6; // r8
  int v7; // ecx
  char v8; // al
  unsigned __int8 v9; // [rsp+30h] [rbp+8h] BYREF
  char v10; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_DWORD *)(a1 + 24);
  if ( (v2 & 0x60) == 0x40 )
    return 0;
  v9 = 0;
  if ( (v2 & 0xF) == 2 )
  {
    sub_1C002C344(*(_BYTE *)(a1 + 46), *(_BYTE *)(a1 + 47), &v10, &v9);
    return byte_1C0044658[v9];
  }
  if ( (v2 & 0x10) != 0 )
    return 0;
  sub_1C002C344(*(_BYTE *)(a1 + 46), *(_BYTE *)(a1 + 47), &v10, &v9);
  v6 = v9 + 2;
  v7 = (*(_DWORD *)(v5 + 48) >> 4) & 0xF;
  if ( (unsigned __int8)(v9 + 2) >= 8u )
  {
LABEL_9:
    while ( v7 )
    {
      v4 = (unsigned __int8)v4 | (1 << (v6 - 8));
      --v7;
    }
  }
  else
  {
    v8 = v9 + 2;
    while ( 1 )
    {
      v4 = (unsigned __int8)v4 | (1 << v8);
      if ( !--v7 )
        break;
      v8 = ++v6;
      if ( v6 >= 8u )
        goto LABEL_9;
    }
  }
  return v4;
}
