/*
 * XREFs of sub_1800EDEC4 @ 0x1800EDEC4
 * Callers:
 *     sub_1800EDFA0 @ 0x1800EDFA0 (sub_1800EDFA0.c)
 * Callees:
 *     sub_1800EA0C4 @ 0x1800EA0C4 (sub_1800EA0C4.c)
 *     sub_18013A374 @ 0x18013A374 (sub_18013A374.c)
 */

__int64 __fastcall sub_1800EDEC4(__int64 a1)
{
  unsigned int v1; // edi
  unsigned int v3; // eax
  __int64 result; // rax
  char v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  v5 = 0;
  sub_1800EA0C4(a1, &v5);
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_QWORD *)(a1 + 2064) = 0LL;
    result = 2147942414LL;
    *(_QWORD *)(a1 + 2072) = 0LL;
    *(_QWORD *)(a1 + 2080) = 0LL;
  }
  else
  {
    v3 = *(_DWORD *)(a1 + 2072) - *(_DWORD *)(a1 + 2064);
    if ( v3 > 0xFFFFFFuLL )
      sub_18013A374(v3);
    **(_DWORD **)(a1 + 2064) = v3 & 0x3F | (16 * v3) & 0x3F0000 | (4 * (_WORD)v3) & 0x3F00 | (v3 << 6) & 0x3F000000 | 0x80408040;
    if ( *(_QWORD *)(a1 + 2072) - *(_QWORD *)(a1 + 2064) <= 5uLL )
      return (unsigned int)-2147418113;
    return v1;
  }
  return result;
}
