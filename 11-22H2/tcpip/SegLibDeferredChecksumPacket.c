/*
 * XREFs of SegLibDeferredChecksumPacket @ 0x1C01D4E2C
 * Callers:
 *     SegLibCreateMultiNbNblClone @ 0x1C01D403C (SegLibCreateMultiNbNblClone.c)
 *     SegLibCreateMultiNbNblUsoClone @ 0x1C01D7800 (SegLibCreateMultiNbNblUsoClone.c)
 * Callees:
 *     SegLibPvtDeferredChecksumIpv4HeaderNetBuffer @ 0x1C01D4F58 (SegLibPvtDeferredChecksumIpv4HeaderNetBuffer.c)
 *     SegLibPvtDeferredChecksumTransport @ 0x1C01D5A20 (SegLibPvtDeferredChecksumTransport.c)
 *     SegLibPvtGetDataBufferWithOffset @ 0x1C01D5DE4 (SegLibPvtGetDataBufferWithOffset.c)
 */

__int64 __fastcall SegLibDeferredChecksumPacket(
        __int64 a1,
        struct _NET_BUFFER *a2,
        __int64 a3,
        __int64 a4,
        unsigned __int16 a5,
        char a6)
{
  int v6; // ebx
  __int64 DataBufferWithOffset; // rax
  __int64 v10; // r8
  __int64 result; // rax
  unsigned __int16 v12; // di
  __int64 v13; // rax
  __int64 v14; // rax
  int v15; // r9d

  v6 = a3;
  if ( !a3 )
    return 0LL;
  if ( (a3 & 1) == 0 || (a3 & 0x10) == 0 )
    goto LABEL_19;
  DataBufferWithOffset = SegLibPvtGetDataBufferWithOffset(a2, 0, 0x14u);
  if ( !DataBufferWithOffset )
    return 3221225507LL;
  result = SegLibPvtDeferredChecksumIpv4HeaderNetBuffer(a1, a2, v10, DataBufferWithOffset);
  if ( (int)result >= 0 )
  {
LABEL_19:
    v12 = a5;
    if ( (v6 & 4) == 0 )
      goto LABEL_20;
    if ( !a5 )
      v12 = HIWORD(v6) & 0x3FF;
    v13 = SegLibPvtGetDataBufferWithOffset(a2, v12, 0x14u);
    if ( !v13 )
      return 3221225507LL;
    result = SegLibPvtDeferredChecksumTransport(a1, (_DWORD)a2, v12, 0, v13 + 16);
    if ( (int)result >= 0 )
    {
LABEL_20:
      if ( (v6 & 8) == 0 )
        return 0LL;
      if ( !v12 )
        return 3221225507LL;
      v14 = SegLibPvtGetDataBufferWithOffset(a2, v12, 8u);
      if ( !v14 )
        return 3221225507LL;
      LOBYTE(v15) = a6;
      result = SegLibPvtDeferredChecksumTransport(a1, (_DWORD)a2, v12, v15, v14 + 6);
      if ( (int)result >= 0 )
        return 0LL;
    }
  }
  return result;
}
