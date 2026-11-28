/*
 * XREFs of TcpRemoveTcbTuple @ 0x1C014A594
 * Callers:
 *     TcpCloseTcb @ 0x1C00136F0 (TcpCloseTcb.c)
 *     TcpCloseTcbWorkQueueRoutine @ 0x1C00164F0 (TcpCloseTcbWorkQueueRoutine.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0004574 (INETADDR_SETSOCKADDR.c)
 *     PplpRetrieveListIndex @ 0x1C002B504 (PplpRetrieveListIndex.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer @ 0x1C0145AD8 (McTemplateK0pqbr1qbr3qq_EtwWriteTransfer.c)
 *     TcpFindConnectionTuple @ 0x1C0149410 (TcpFindConnectionTuple.c)
 */

void __fastcall TcpRemoveTcbTuple(__int64 a1, __int64 a2)
{
  __int64 ConnectionTuple; // rdi
  KIRQL v5; // bp
  ADDRESS_FAMILY v6; // cx
  ADDRESS_FAMILY *v7; // r11
  UCHAR v8; // al
  int v9; // r8d
  __int64 v10; // r10
  __int64 v11; // r11
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  __int64 v13; // [rsp+20h] [rbp-B8h]
  int v14; // [rsp+30h] [rbp-A8h]
  int v15; // [rsp+40h] [rbp-98h]
  int v16; // [rsp+48h] [rbp-90h]
  __int16 v17[40]; // [rsp+50h] [rbp-88h] BYREF
  GUID v18; // [rsp+A0h] [rbp-38h] BYREF

  memset(v17, 0, sizeof(v17));
  INETADDR_SETSOCKADDR(
    *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL),
    (__int64)&v17[26],
    *(__int128 **)(*(_QWORD *)(a1 + 24) + 16LL),
    0,
    *(_WORD *)(a1 + 114));
  INETADDR_SETSOCKADDR(
    *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL),
    (__int64)&v17[12],
    **(__int128 ***)(**(_QWORD **)(a1 + 24) + 16LL),
    0,
    *(_WORD *)(a1 + 112));
  ConnectionTuple = TcpFindConnectionTuple(a2, v17, *(_QWORD *)(a1 + 56));
  v5 = KfRaiseIrql(2u);
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (byte_1C0222709 & 4) != 0 )
  {
    *(_QWORD *)v18.Data4 = 0LL;
    v6 = *(_WORD *)(ConnectionTuple + 52);
    *(_QWORD *)&v18.Data1 = a1;
    SOCKADDR_SIZE(v6);
    v8 = SOCKADDR_SIZE(*v7);
    v16 = 0;
    v15 = 0;
    v14 = v9;
    LODWORD(v13) = v8;
    McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_REMOVE_CONNECTION_TUPLE,
      &v18,
      a1,
      v13,
      v11,
      v14,
      v10,
      v15,
      v16);
  }
  KeLowerIrql(v5);
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a2 + 24), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)ConnectionTuple, 0LL);
  ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                             (__int64)TcpConnectionTuplePool,
                                             HIDWORD(KeGetPcr()[1].LockArray));
  ExFreeToLookasideListEx(ListIndex, (PVOID)ConnectionTuple);
}
