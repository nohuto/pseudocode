/*
 * XREFs of IppSegmentUroNbl @ 0x1C0191C98
 * Callers:
 *     IpNlpSegmentUro @ 0x1C018EAF0 (IpNlpSegmentUro.c)
 *     IppSegmentUroForwardNbl @ 0x1C0191BA4 (IppSegmentUroForwardNbl.c)
 * Callees:
 *     IppChecksumDatagram @ 0x1C005C748 (IppChecksumDatagram.c)
 *     SegLibCreateMultiNbNblUsoClone @ 0x1C01D8850 (SegLibCreateMultiNbNblUsoClone.c)
 */

__int64 __fastcall IppSegmentUroNbl(__int64 a1, char a2, char a3)
{
  struct _NET_BUFFER *v3; // rdi
  __int16 v4; // ax
  ULONG v8; // esi
  _WORD *DataBuffer; // rbx
  _WORD *v10; // r13
  __int64 v11; // rdi
  __int64 v12; // rcx
  __int64 result; // rax
  unsigned __int16 v14; // [rsp+E8h] [rbp+6Fh]
  __int16 v15; // [rsp+F0h] [rbp+77h]

  v3 = *(struct _NET_BUFFER **)(a1 + 8);
  v14 = *(_WORD *)(a1 + 282);
  v4 = *(_WORD *)(a1 + 280);
  *(_DWORD *)(a1 + 280) = 0;
  v15 = v4;
  v8 = a2 != 0 ? 20 : 40;
  DataBuffer = NdisGetDataBuffer(v3, v8, 0LL, 1u, 0);
  NdisAdvanceNetBufferDataStart(v3, v8, 0, 0LL);
  v10 = NdisGetDataBuffer(v3, 8u, 0LL, 1u, 0);
  NdisRetreatNetBufferDataStart(v3, v8, 0, 0LL);
  *(_DWORD *)(a1 + 320) = v14 | *(_DWORD *)(a1 + 320) & 0xC0000000 | (v8 << 20);
  v11 = *(_QWORD *)(a1 + 144);
  *(_QWORD *)(a1 + 144) = 0LL;
  if ( a2 )
  {
    DataBuffer[1] = 0;
    DataBuffer[5] = 0;
    v10[3] = IppChecksumDatagram(0LL, 0, (__int64)(DataBuffer + 6), (__int64)(DataBuffer + 8), 4u, 17, 0);
    *(_DWORD *)(a1 + 320) &= ~0x80000000;
  }
  else
  {
    DataBuffer[2] = 0;
    v10[3] = IppChecksumDatagram(0LL, 0, (__int64)(DataBuffer + 4), (__int64)(DataBuffer + 12), 0x10u, 17, 0);
    *(_DWORD *)(a1 + 320) |= 0x80000000;
  }
  if ( a3 )
  {
    v12 = a2 != 0 ? 8 : 10;
    *(_DWORD *)(a1 + 144) = (a2 != 0 ? 0x10 : 0) | v12 & 0xFFFFFFEF | *(_DWORD *)(a1 + 144) & 0xFFFFFFEC | (a2 != 0);
  }
  else
  {
    v12 = 1023LL;
  }
  if ( (int)SegLibCreateMultiNbNblUsoClone(v12, a1) >= 0 )
    NetioInitializeNetBufferListContextPrimitive(0LL, a1, IppSegmentedNblCompletionRoutine, 0LL);
  *(_WORD *)(a1 + 282) = v14;
  *(_WORD *)(a1 + 280) = v15;
  result = 0LL;
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_QWORD *)(a1 + 144) = v11;
  return result;
}
