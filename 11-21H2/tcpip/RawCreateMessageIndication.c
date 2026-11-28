/*
 * XREFs of RawCreateMessageIndication @ 0x1C00A6160
 * Callers:
 *     RawCreateMessageIndications @ 0x1C00A6000 (RawCreateMessageIndications.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     InetSetSockAddr @ 0x1C0043FFC (InetSetSockAddr.c)
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     InetAllocateAndQueryAncillaryDataAf @ 0x1C012D220 (InetAllocateAndQueryAncillaryDataAf.c)
 *     McTemplateK0pqqqqbr4qbr6_EtwWriteTransfer @ 0x1C01476BC (McTemplateK0pqqqqbr4qbr6_EtwWriteTransfer.c)
 */

PSLIST_ENTRY __fastcall RawCreateMessageIndication(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  unsigned __int64 ListIndex; // rbx
  PSLIST_ENTRY v12; // rdi
  __int64 v13; // rax
  __int64 v15; // rdx
  __int64 (__fastcall *v16)(__int64, __int64, __int64, unsigned __int64); // rax
  __int64 v17; // r8
  __int64 v18; // rcx
  ADDRESS_FAMILY *Next; // r10
  ADDRESS_FAMILY *v20; // r11
  UCHAR v21; // al
  int v22; // r8d
  __int64 v23; // r10
  __int64 v24; // r11
  _QWORD v25[2]; // [rsp+60h] [rbp-58h] BYREF

  ListIndex = PplpRetrieveListIndex(RawMessageIndicationPool, HIDWORD(KeGetPcr()[1].LockArray));
  ++*(_DWORD *)(ListIndex + 20);
  v12 = ExpInterlockedPopEntrySList((PSLIST_HEADER)ListIndex);
  if ( v12
    || (v15 = *(unsigned int *)(ListIndex + 44),
        v16 = *(__int64 (__fastcall **)(__int64, __int64, __int64, unsigned __int64))(ListIndex + 48),
        v17 = *(unsigned int *)(ListIndex + 40),
        v18 = *(unsigned int *)(ListIndex + 36),
        ++*(_DWORD *)(ListIndex + 24),
        (v12 = (PSLIST_ENTRY)v16(v18, v15, v17, ListIndex)) != 0LL) )
  {
    NetioReferenceNetBufferList(a5);
    v12->Next = 0LL;
    *((_QWORD *)&v12[4].Next + 1) = a5;
    *((_QWORD *)&v12->Next + 1) = *(_QWORD *)(a6 + 8);
    LODWORD(v12[1].Next) = *(_DWORD *)(a6 + 16);
    v13 = *(unsigned int *)(a6 + 24);
    *((_DWORD *)&v12[2].Next + 2) = a4;
    v12[2].Next = 0LL;
    *((_QWORD *)&v12[1].Next + 1) = v13;
    *((_QWORD *)&v12[3].Next + 1) = v12 + 5;
    v12[3].Next = v12 + 7;
    InetSetSockAddr(
      *(_WORD *)(*(_QWORD *)(a2 + 56) + 24LL),
      *(_QWORD *)(a2 + 56) != a1,
      (__int64)&v12[5],
      **(const IN_ADDR ***)(*(_QWORD *)(a7 + 32) + 16LL),
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a7 + 32) + 16LL) + 8LL),
      0);
    InetSetSockAddr(
      *(_WORD *)(*(_QWORD *)(a2 + 56) + 24LL),
      *(_QWORD *)(a2 + 56) != a1,
      (__int64)&v12[7],
      *(const IN_ADDR **)(a7 + 24),
      *(_DWORD *)(a7 + 20),
      0);
    if ( *((_DWORD *)&v12[2].Next + 2) )
      v12[2].Next = (_SLIST_ENTRY *)InetAllocateAndQueryAncillaryDataAf(a1, a3, a7, 0, (__int64)(&v12[2].Next + 1), 0LL);
    if ( dword_1C02117B4 && (byte_1C0219083 & 1) != 0 )
    {
      Next = (ADDRESS_FAMILY *)v12[3].Next;
      v25[1] = 0LL;
      v25[0] = a2;
      SOCKADDR_SIZE(*Next);
      v21 = SOCKADDR_SIZE(*v20);
      McTemplateK0pqqqqbr4qbr6_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&RAW_ENDPOINT_RECEIVE_MESSAGES,
        (unsigned int)v25,
        a2,
        *(_DWORD *)(a7 + 44),
        0,
        *((_DWORD *)&v12[1].Next + 2),
        v21,
        v24,
        v22,
        v23);
    }
  }
  return v12;
}
