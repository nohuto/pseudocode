/*
 * XREFs of SegLibPvtParseHeaders @ 0x1C01D8750
 * Callers:
 *     SegLibCreateMultiNbNblClone @ 0x1C01D508C (SegLibCreateMultiNbNblClone.c)
 * Callees:
 *     tcpxsum @ 0x1C00D4C80 (tcpxsum.c)
 */

__int64 __fastcall SegLibPvtParseHeaders(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // edi
  char v6; // al
  char v7; // cl
  unsigned __int16 v8; // r8
  bool v9; // zf
  int v10; // edx

  *(_DWORD *)(a1 + 12) = _byteswap_ulong(*(_DWORD *)(a3 + 4));
  v4 = 0;
  v6 = *(_BYTE *)(a1 + 27) ^ (*(_BYTE *)(a1 + 27) ^ (2 * *(_BYTE *)(a3 + 13))) & 2;
  *(_BYTE *)(a1 + 27) = v6;
  v7 = v6 ^ (v6 ^ (*(_BYTE *)(a3 + 13) >> 1)) & 4;
  *(_BYTE *)(a1 + 27) = v7;
  if ( !*(_WORD *)(a1 + 20) )
    *(_WORD *)(a1 + 20) = *(_WORD *)(a3 + 16);
  if ( (v7 & 1) != 0 )
    goto LABEL_8;
  v8 = 4 * (*(_BYTE *)a2 & 0xF);
  if ( v8 + (unsigned int)*(unsigned __int8 *)(a1 + 26) <= *(unsigned __int16 *)(a1 + 24) )
  {
    v9 = (*(_BYTE *)(a1 + 27) & 0x10) == 0;
    *(_WORD *)(a1 + 16) = __ROR2__(*(_WORD *)(a2 + 4), 8);
    if ( v9 )
    {
      v10 = *(unsigned __int16 *)(a2 + 4) + *(unsigned __int16 *)(a2 + 2) + *(unsigned __int16 *)(a2 + 10);
      *(_WORD *)(a1 + 18) = tcpxsum(~((unsigned int)(v10 + __ROL4__(v10, 16)) >> 16), (const char *)a2, v8);
    }
LABEL_8:
    *(_BYTE *)(a1 + 27) |= 8u;
    return v4;
  }
  return (unsigned int)-1071448043;
}
