/*
 * XREFs of RLedbatInitialize @ 0x1C0002150
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C000CE70 (TcpDequeueTcbSend.c)
 * Callees:
 *     NetioRingBufferInitialize @ 0x1C00021E0 (NetioRingBufferInitialize.c)
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 */

__int64 __fastcall RLedbatInitialize(_DWORD *a1, int a2, int a3, int a4, __int64 a5)
{
  _DWORD *v5; // rbx
  unsigned __int64 MicrosecondCount; // rax
  __int64 result; // rax

  a1[24] = -1;
  a1[26] = a2;
  v5 = a1;
  a1[27] = 2 * a4;
  a1[25] = a3;
  LODWORD(a1) = HIDWORD(KeGetPcr()[1].LockArray);
  MicrosecondCount = TcpQueryMicrosecondCount(a1, 0LL);
  v5[22] = RLedbatTargetDelay;
  *((_QWORD *)v5 + 15) = a5;
  v5[29] = MicrosecondCount / 0x3E8;
  v5[14] = MicrosecondCount / 0x3E8;
  result = NetioRingBufferInitialize(v5, 56LL, 8LL, 4LL);
  *(__m128i *)(v5 + 17) = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  return result;
}
