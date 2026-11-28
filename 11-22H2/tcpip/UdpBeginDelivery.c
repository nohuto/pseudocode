/*
 * XREFs of UdpBeginDelivery @ 0x1C005C3BC
 * Callers:
 *     UdpDiscardDatagrams @ 0x1C005DB58 (UdpDiscardDatagrams.c)
 *     UdpReceiveDatagrams @ 0x1C005EFB0 (UdpReceiveDatagrams.c)
 *     UdpDeliverDatagrams @ 0x1C00605D0 (UdpDeliverDatagrams.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0017A00 (NetioAdvanceNetBuffer.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0018448 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     InetChecksumDatagramAf @ 0x1C005B160 (InetChecksumDatagramAf.c)
 *     UdpInspectReceiveDiscard @ 0x1C005DC40 (UdpInspectReceiveDiscard.c)
 */

_WORD *__fastcall UdpBeginDelivery(__int64 a1, __int64 a2)
{
  _WORD *result; // rax
  int v5; // r15d
  int v6; // r14d
  __int64 v7; // rbp
  const IN6_ADDR *v8; // rcx
  char v9; // al
  struct _NET_BUFFER *v10; // rbp
  _WORD *DataBuffer; // rax
  _WORD *v12; // rdi
  unsigned int v13; // r8d
  int v14; // eax
  unsigned __int64 v15; // rcx

  result = *(_WORD **)(a2 + 72);
  v5 = -1073741811;
  v6 = 2;
  if ( !result )
  {
    v7 = *(_QWORD *)(a2 + 8);
    if ( *(int *)(v7 + 140) < 0 )
      return 0LL;
    v8 = *(const IN6_ADDR **)(a2 + 24);
    if ( *(_WORD *)(a1 + 24) == 23 )
      v9 = IN6_IS_ADDR_UNSPECIFIED(v8);
    else
      v9 = *(_DWORD *)v8->u.Byte == 0;
    if ( v9 && *(_DWORD *)(*(_QWORD *)(a2 + 32) + 24LL) != 4 )
    {
      v6 = 0;
      v14 = -536852987;
LABEL_24:
      UdpInspectReceiveDiscard(a1, 0, 0, a2, 0, v6, v14);
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = v5;
      v15 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
      ++*(_DWORD *)(v15 + *(_QWORD *)(a1 + 128) + 12);
      return 0LL;
    }
    v10 = *(struct _NET_BUFFER **)(v7 + 8);
    if ( v10->DataLength < 8 )
    {
      v14 = -536852986;
      goto LABEL_24;
    }
    DataBuffer = NdisGetDataBuffer(v10, 8u, (PVOID)(a2 + 88), 1u, 0);
    v12 = DataBuffer;
    v13 = (unsigned __int16)__ROR2__(DataBuffer[2], 8);
    if ( v13 < 8 || v13 > v10->DataLength )
    {
      v14 = -536852985;
      goto LABEL_24;
    }
    if ( !*(_WORD *)(*(_QWORD *)(a2 + 8) + 280LL) )
    {
      if ( DataBuffer[3] )
      {
        if ( (unsigned int)InetChecksumDatagramAf((_QWORD *)a1, (_QWORD *)a2, v13) != 0xFFFF )
          goto LABEL_22;
      }
      else if ( *(_WORD *)(a1 + 24) == 23 )
      {
        v12 = 0LL;
      }
    }
    if ( v12 )
    {
      NetioAdvanceNetBuffer(v10, 8u);
      *(_DWORD *)(a2 + 48) += 8;
      result = v12;
      *(_QWORD *)(a2 + 72) = v12;
      return result;
    }
LABEL_22:
    v14 = -536852984;
    v6 = 3;
    v5 = -1073741761;
    goto LABEL_24;
  }
  return result;
}
