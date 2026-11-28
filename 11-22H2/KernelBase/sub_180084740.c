/*
 * XREFs of sub_180084740 @ 0x180084740
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800847B0 @ 0x1800847B0 (sub_1800847B0.c)
 */

__int64 __fastcall sub_180084740(int a1, unsigned int a2, __int64 a3)
{
  char v3; // al
  unsigned int v4; // ecx
  __int64 v6; // [rsp+20h] [rbp-38h]
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+40h] [rbp-18h]

  v6 = a3;
  v7 = 0LL;
  LOBYTE(a3) = (a2 & 0xFFFFFF7F) - 2 <= 1;
  v8 = 0LL;
  v3 = sub_1800847B0((unsigned int)&v7, a1, a3, (a2 >> 7) & 1, v6);
  v4 = 0;
  if ( v3 )
    v4 = v7;
  if ( (_DWORD)v8 )
    v4 |= 0x80u;
  if ( HIDWORD(v8) )
    v4 |= 0x40u;
  return v4;
}
