/*
 * XREFs of SegLibPvtUsoParseHeaders @ 0x1C01D0DBC
 * Callers:
 *     SegLibCreateMultiNbNblUsoClone @ 0x1C01CF01C (SegLibCreateMultiNbNblUsoClone.c)
 * Callees:
 *     tcpxsum @ 0x1C00C90C0 (tcpxsum.c)
 *     RtlUShortAdd @ 0x1C01C16A4 (RtlUShortAdd.c)
 */

NTSTATUS __fastcall SegLibPvtUsoParseHeaders(__int64 a1, _BYTE *a2, __int64 a3)
{
  char v3; // r9
  USHORT v5; // cx
  USHORT v6; // dx
  NTSTATUS result; // eax
  __int64 v8; // r10
  unsigned __int16 v9; // r11
  __int16 v10; // ax
  USHORT pusResult; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_BYTE *)(a1 + 23);
  if ( (v3 & 8) != 0 )
    *(_WORD *)(a1 + 12) = *(_WORD *)(a3 + 6);
  if ( (v3 & 1) == 0 )
  {
    v5 = *(unsigned __int8 *)(a1 + 22);
    v6 = 4 * (*a2 & 0xF);
    pusResult = 0;
    result = RtlUShortAdd(v5, v6, &pusResult);
    if ( result < 0 )
      return result;
    if ( pusResult > *(_WORD *)(a1 + 18) )
      return -1071448043;
    v3 = *(_BYTE *)(a1 + 23);
    *(_WORD *)(a1 + 20) = __ROR2__(*(_WORD *)(v8 + 4), 8);
    if ( (v3 & 4) == 0 )
    {
      v10 = tcpxsum(
              ~((*(unsigned __int16 *)(v8 + 4)
               + *(unsigned __int16 *)(v8 + 2)
               + (unsigned int)*(unsigned __int16 *)(v8 + 10)
               + __ROL4__(
                   *(unsigned __int16 *)(v8 + 4) + *(unsigned __int16 *)(v8 + 2) + *(unsigned __int16 *)(v8 + 10),
                   16)) >> 16),
              (const char *)v8,
              v9);
      v3 = *(_BYTE *)(a1 + 23);
      *(_WORD *)(a1 + 14) = v10;
    }
  }
  result = 0;
  *(_BYTE *)(a1 + 23) = v3 | 2;
  return result;
}
