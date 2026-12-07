/*
 * XREFs of SegLibDeferredChecksumPacket
 * Callers:
 *     SegLibCreateMultiNbNblClone
 *     SegLibCreateMultiNbNblUsoClone
 * Callees:
 *     SegLibPvtDeferredChecksumIpv4HeaderNetBuffer
 *     SegLibPvtDeferredChecksumTransport
 *     SegLibPvtGetDataBufferWithOffset
 */

__int64 __fastcall SegLibDeferredChecksumPacket(
        __int64 a1,
        _NET_BUFFER *a2,
        __int64 a3,
        __int64 a4,
        unsigned __int16 a5,
        char a6)
{
  int v6; // ebx
  PVOID DataBufferWithOffset; // rax
  __int16 v10; // r8
  __int64 result; // rax
  unsigned __int16 v12; // di
  __int16 *v13; // rax
  __int16 *v14; // rax

  v6 = a3;
  if ( !a3 )
  {
    return 0LL;
  }
  if ( (a3 & 1) == 0 || (a3 & 0x10) == 0 )
  {
    goto LABEL_19;
  }
  DataBufferWithOffset = SegLibPvtGetDataBufferWithOffset(a2, 0, 0x14u);
  if ( !DataBufferWithOffset )
  {
    return 3221225507LL;
  }
  result = SegLibPvtDeferredChecksumIpv4HeaderNetBuffer(a1, (__int64)a2, v10, (__int64)DataBufferWithOffset);
  if ( (int)result >= 0 )
  {
LABEL_19:
    v12 = a5;
    if ( (v6 & 4) == 0 )
    {
      goto LABEL_20;
    }
    if ( !a5 )
    {
      v12 = HIWORD(v6) & 0x3FF;
    }
    v13 = (__int16 *)SegLibPvtGetDataBufferWithOffset(a2, v12, 0x14u);
    if ( !v13 )
    {
      return 3221225507LL;
    }
    result = SegLibPvtDeferredChecksumTransport(a1, (__int64)a2, v12, 0, v13 + 8);
    if ( (int)result >= 0 )
    {
LABEL_20:
      if ( (v6 & 8) == 0 )
      {
        return 0LL;
      }
      if ( !v12 )
      {
        return 3221225507LL;
      }
      v14 = (__int16 *)SegLibPvtGetDataBufferWithOffset(a2, v12, 8u);
      if ( !v14 )
      {
        return 3221225507LL;
      }
      result = SegLibPvtDeferredChecksumTransport(a1, (__int64)a2, v12, a6, v14 + 3);
      if ( (int)result >= 0 )
      {
        return 0LL;
      }
    }
  }
  return result;
}
