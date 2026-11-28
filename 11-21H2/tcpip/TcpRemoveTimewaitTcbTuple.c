/*
 * XREFs of TcpRemoveTimewaitTcbTuple @ 0x1C013F3E0
 * Callers:
 *     TcpShutdownTimeWaitTcb @ 0x1C00864BC (TcpShutdownTimeWaitTcb.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     INETADDR_SETSOCKADDR @ 0x1C00716CC (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer @ 0x1C012DD74 (McTemplateK0pqbr1qbr3qq_EtwWriteTransfer.c)
 *     TcpFindConnectionTuple @ 0x1C0136688 (TcpFindConnectionTuple.c)
 */

PSLIST_ENTRY __fastcall TcpRemoveTimewaitTcbTuple(__int64 a1, __int64 a2)
{
  __int64 ConnectionTuple; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v5; // rdi
  ADDRESS_FAMILY v6; // cx
  ADDRESS_FAMILY *v7; // r11
  UCHAR v8; // al
  int v9; // r8d
  __int64 v10; // r10
  __int64 v11; // r11
  unsigned __int64 ListIndex; // rbx
  __int64 v14; // [rsp+20h] [rbp-A8h]
  int v15; // [rsp+30h] [rbp-98h]
  int v16; // [rsp+40h] [rbp-88h]
  int v17; // [rsp+48h] [rbp-80h]
  __int16 v18[40]; // [rsp+50h] [rbp-78h] BYREF
  GUID v19; // [rsp+A0h] [rbp-28h] BYREF

  memset(v18, 0, sizeof(v18));
  INETADDR_SETSOCKADDR(
    *(_WORD *)(*(_QWORD *)(a1 + 48) + 24LL),
    (__int64)&v18[26],
    (IN6_ADDR *)(a1 + 88),
    0,
    *(_WORD *)(a1 + 76));
  INETADDR_SETSOCKADDR(
    *(_WORD *)(*(_QWORD *)(a1 + 48) + 24LL),
    (__int64)&v18[12],
    **(IN6_ADDR ***)(*(_QWORD *)(a1 + 80) + 16LL),
    0,
    *(_WORD *)(a1 + 74));
  ConnectionTuple = TcpFindConnectionTuple(a2, v18, *(_QWORD *)(a1 + 16));
  v5 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)ConnectionTuple;
  if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 68) & 1) != 0) && (byte_1C0219089 & 4) != 0 )
  {
    *(_QWORD *)v19.Data4 = 0LL;
    v6 = *(_WORD *)(ConnectionTuple + 52);
    *(_QWORD *)&v19.Data1 = a1;
    SOCKADDR_SIZE(v6);
    v8 = SOCKADDR_SIZE(*v7);
    v17 = 0;
    v16 = 0;
    v15 = v9;
    LODWORD(v14) = v8;
    McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_REMOVE_CONNECTION_TUPLE,
      &v19,
      a1,
      v14,
      v11,
      v15,
      v10,
      v16,
      v17);
  }
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a2 + 24), v5, 0LL);
  ListIndex = PplpRetrieveListIndex((__int64)TcpConnectionTuplePool, HIDWORD(KeGetPcr()[1].LockArray));
  ++*(_DWORD *)(ListIndex + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) < *(_WORD *)(ListIndex + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, (PSLIST_ENTRY)v5);
  ++*(_DWORD *)(ListIndex + 32);
  return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_RTL_DYNAMIC_HASH_TABLE_ENTRY *, unsigned __int64))(ListIndex + 56))(
                         v5,
                         ListIndex);
}
