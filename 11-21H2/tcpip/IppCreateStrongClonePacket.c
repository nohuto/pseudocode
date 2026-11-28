/*
 * XREFs of IppCreateStrongClonePacket @ 0x1C00AA82C
 * Callers:
 *     IppCreateLoopbackSplitList @ 0x1C003E8A8 (IppCreateLoopbackSplitList.c)
 *     IppCreateClonePacketForForwarding @ 0x1C018CD6C (IppCreateClonePacketForForwarding.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0041520 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1C0045004 (NetioAdvanceNetBuffer.c)
 *     IppCompleteAndFreePacketList @ 0x1C008BBA8 (IppCompleteAndFreePacketList.c)
 *     IppCreateClonePacket @ 0x1C00AA8F8 (IppCreateClonePacket.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppCreateStrongClonePacket(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rbp
  ULONG v4; // edx
  __int64 ClonePacket; // rbx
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
  ClonePacket = IppCreateClonePacket(a1);
  NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(v3 + 8), v1, 0);
  if ( !ClonePacket )
    return 0LL;
  v6 = *(_QWORD *)(ClonePacket + 8);
  if ( NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(v6 + 8), v1, 0) < 0 )
  {
    if ( byte_1C0219083 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v7,
        L"retreat strong clone (IPNG)");
    IppCompleteAndFreePacketList((_SLIST_ENTRY *)ClonePacket, 0);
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
