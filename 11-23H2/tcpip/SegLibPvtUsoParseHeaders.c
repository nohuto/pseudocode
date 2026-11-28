/*
 * XREFs of SegLibPvtUsoParseHeaders @ 0x1C01DA70C
 * Callers:
 *     SegLibCreateMultiNbNblUsoClone @ 0x1C01D8850 (SegLibCreateMultiNbNblUsoClone.c)
 * Callees:
 *     tcpxsum @ 0x1C00D4C80 (tcpxsum.c)
 *     RtlUShortAdd @ 0x1C01CAA38 (RtlUShortAdd.c)
 */

NTSTATUS __fastcall SegLibPvtUsoParseHeaders(__int64 a1, _BYTE *a2, __int64 a3)
{
  char v4; // cl
  USHORT v5; // cx
  USHORT v6; // dx
  NTSTATUS result; // eax
  __int64 v8; // r9
  unsigned __int16 v9; // r10
  bool v10; // zf
  USHORT pusResult; // [rsp+30h] [rbp+8h] BYREF

  v4 = *(_BYTE *)(a1 + 23);
  if ( (v4 & 8) != 0 )
    *(_WORD *)(a1 + 12) = *(_WORD *)(a3 + 6);
  if ( (v4 & 1) == 0 )
  {
    v5 = *(unsigned __int8 *)(a1 + 22);
    v6 = 4 * (*a2 & 0xF);
    pusResult = 0;
    result = RtlUShortAdd(v5, v6, &pusResult);
    if ( result < 0 )
      return result;
    if ( pusResult > *(_WORD *)(a1 + 18) )
      return -1071448043;
    v10 = (*(_BYTE *)(a1 + 23) & 4) == 0;
    *(_WORD *)(a1 + 20) = __ROR2__(*(_WORD *)(v8 + 4), 8);
    if ( v10 )
      *(_WORD *)(a1 + 14) = tcpxsum(
                              ~((*(unsigned __int16 *)(v8 + 4)
                               + *(unsigned __int16 *)(v8 + 2)
                               + (unsigned int)*(unsigned __int16 *)(v8 + 10)
                               + __ROL4__(
                                   *(unsigned __int16 *)(v8 + 4)
                                 + *(unsigned __int16 *)(v8 + 2)
                                 + *(unsigned __int16 *)(v8 + 10),
                                   16)) >> 16),
                              (const char *)v8,
                              v9);
  }
  *(_BYTE *)(a1 + 23) |= 2u;
  return 0;
}
