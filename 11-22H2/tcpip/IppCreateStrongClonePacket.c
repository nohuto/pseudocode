/*
 * XREFs of IppCreateStrongClonePacket @ 0x1C00A2308
 * Callers:
 *     IppCreateLoopbackSplitList @ 0x1C00A2230 (IppCreateLoopbackSplitList.c)
 *     IppCreateClonePacketForForwarding @ 0x1C019A0DC (IppCreateClonePacketForForwarding.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0017A00 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0017D10 (NetioRetreatNetBuffer.c)
 *     IppCompleteAndFreePacketList @ 0x1C0087374 (IppCompleteAndFreePacketList.c)
 *     IppCreateClonePacket @ 0x1C00AC8F8 (IppCreateClonePacket.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 */

_QWORD *__fastcall IppCreateStrongClonePacket(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rbp
  ULONG v4; // edx
  _QWORD *ClonePacket; // rbx
  __int64 v6; // rdi
  __int64 v7; // r8
  __int64 v8; // rdi
  __int64 v9; // rcx
  char *v10; // rax
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(unsigned __int16 *)(a1 + 60);
  v3 = *(_QWORD *)(a1 + 8);
  v4 = *(unsigned __int16 *)(a1 + 60);
  v12 = 0LL;
  NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(v3 + 8), v4);
  ClonePacket = (_QWORD *)IppCreateClonePacket(a1);
  NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(v3 + 8), v1, 0);
  if ( !ClonePacket )
    return 0LL;
  v6 = ClonePacket[1];
  if ( NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(v6 + 8), v1, 0) < 0 )
  {
    if ( byte_1C0221743 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v7,
        L"retreat strong clone (IPNG)");
    IppCompleteAndFreePacketList(ClonePacket, 0);
    return 0LL;
  }
  v8 = *(_QWORD *)(v6 + 8);
  v9 = *(_QWORD *)(v8 + 8);
  if ( (*(_BYTE *)(v9 + 10) & 5) != 0 )
    v10 = *(char **)(v9 + 24);
  else
    v10 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v9, 0, MmCached, 0LL, 0, 0x40000000u);
  RtlCopyMdlToBuffer(
    *(_QWORD *)(*(_QWORD *)(v3 + 8) + 32LL),
    *(unsigned int *)(*(_QWORD *)(v3 + 8) + 40LL),
    &v10[*(unsigned int *)(v8 + 16)],
    v1,
    &v12);
  return ClonePacket;
}
