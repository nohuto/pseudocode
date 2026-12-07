/*
 * XREFs of IppSegmentUroNbl
 * Callers:
 *     IpNlpSegmentUro
 *     IppSegmentUroForwardNbl
 * Callees:
 *     IppChecksumDatagram
 *     SegLibCreateMultiNbNblUsoClone
 */

_NET_BUFFER_LIST *__fastcall IppSegmentUroNbl(__int64 a1, char a2, char a3, ULONG a4)
{
  _NET_BUFFER *v4; // rdi
  __int16 v5; // ax
  ULONG v9; // esi
  _WORD *DataBuffer; // rbx
  _WORD *v11; // r13
  __int64 v12; // rdi
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned int v15; // eax
  __int64 v16; // rcx
  _NET_BUFFER_LIST *result; // rax
  __int64 v18; // [rsp+28h] [rbp-51h]
  __int64 v19; // [rsp+30h] [rbp-49h]
  __int64 v20; // [rsp+38h] [rbp-41h]
  _NET_BUFFER_LIST *v21; // [rsp+60h] [rbp-19h] BYREF
  __int128 v22; // [rsp+68h] [rbp-11h] BYREF
  __int128 v23; // [rsp+78h] [rbp-1h]
  unsigned int v24; // [rsp+E0h] [rbp+67h] BYREF
  unsigned __int16 v25; // [rsp+E8h] [rbp+6Fh]
  __int16 v26; // [rsp+F0h] [rbp+77h]
  ULONG v27; // [rsp+F8h] [rbp+7Fh]

  v27 = a4;
  v4 = *(_NET_BUFFER **)(a1 + 8);
  v21 = 0LL;
  v24 = 0;
  v25 = *(_WORD *)(a1 + 282);
  v5 = *(_WORD *)(a1 + 280);
  *(_DWORD *)(a1 + 280) = 0;
  v26 = v5;
  v9 = a2 != 0 ? 20 : 40;
  v22 = 0LL;
  v23 = 0LL;
  DataBuffer = NdisGetDataBuffer(v4, v9, 0LL, 1u, 0);
  NdisAdvanceNetBufferDataStart(v4, v9, 0, 0LL);
  v11 = NdisGetDataBuffer(v4, 8u, 0LL, 1u, 0);
  NdisRetreatNetBufferDataStart(v4, v9, 0, 0LL);
  *(_DWORD *)(a1 + 320) = v25 | *(_DWORD *)(a1 + 320) & 0xC0000000 | (v9 << 20);
  v12 = *(_QWORD *)(a1 + 144);
  *(_QWORD *)(a1 + 144) = 0LL;
  if ( a2 )
  {
    DataBuffer[1] = 0;
    DataBuffer[5] = 0;
    v11[3] = IppChecksumDatagram(0LL, 0, (__int64)(DataBuffer + 6), (__int64)(DataBuffer + 8), 4u, 17, 0);
    *(_DWORD *)(a1 + 320) &= ~0x80000000;
  }
  else
  {
    DataBuffer[2] = 0;
    v11[3] = IppChecksumDatagram(0LL, 0, (__int64)(DataBuffer + 4), (__int64)(DataBuffer + 12), 0x10u, 17, 0);
    *(_DWORD *)(a1 + 320) |= 0x80000000;
  }
  v15 = *(_DWORD *)(a1 + 320);
  if ( a3 )
  {
    v13 = 4294967294LL;
    v16 = a2 != 0 ? 8 : 10;
    *(_DWORD *)(a1 + 144) = (a2 != 0 ? 0x10 : 0) | v16 & 0xFFFFFFEF | *(_DWORD *)(a1 + 144) & 0xFFFFFFEC | (a2 != 0);
  }
  else
  {
    BYTE11(v23) = 1;
    BYTE10(v23) = a2 == 0;
    LOWORD(v22) = 2;
    v16 = 1023LL;
    WORD4(v23) = (v15 >> 20) & 0x3FF;
  }
  if ( (int)SegLibCreateMultiNbNblUsoClone(
              v16,
              (_NET_BUFFER_LIST *)a1,
              v13,
              v14,
              (__int64)&v22,
              v18,
              v19,
              v20,
              v27,
              &v21,
              &v24) >= 0 )
  {
    NetioInitializeNetBufferListContextPrimitive((__int64)v21, a1, (__int64)IppSegmentedNblCompletionRoutine, v24);
  }
  *(_WORD *)(a1 + 282) = v25;
  *(_WORD *)(a1 + 280) = v26;
  result = v21;
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_QWORD *)(a1 + 144) = v12;
  return result;
}
