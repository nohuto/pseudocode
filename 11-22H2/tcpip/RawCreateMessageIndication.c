/*
 * XREFs of RawCreateMessageIndication @ 0x1C009D73C
 * Callers:
 *     RawCreateMessageIndications @ 0x1C009D5DC (RawCreateMessageIndications.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     PplpRetrieveListIndex @ 0x1C002B4C4 (PplpRetrieveListIndex.c)
 *     InetSetSockAddr @ 0x1C00ABCB8 (InetSetSockAddr.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     InetAllocateAndQueryAncillaryDataAf @ 0x1C0140B60 (InetAllocateAndQueryAncillaryDataAf.c)
 *     McTemplateK0pqqqqbr4qbr6_EtwWriteTransfer @ 0x1C0159BDC (McTemplateK0pqqqqbr4qbr6_EtwWriteTransfer.c)
 */

char *__fastcall RawCreateMessageIndication(__int64 a1, __int64 a2, int a3, int a4, __int64 a5, __int64 a6, __int64 a7)
{
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  __int64 v12; // rdx
  char *v13; // rdi
  int v14; // edx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // edx
  ADDRESS_FAMILY *v20; // r10
  ADDRESS_FAMILY *v21; // r11
  UCHAR v22; // al
  int v23; // r8d
  __int64 v24; // r10
  __int64 v25; // r11
  _QWORD v26[2]; // [rsp+60h] [rbp-58h] BYREF

  ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                             RawMessageIndicationPool,
                                             HIDWORD(KeGetPcr()[1].LockArray));
  v13 = (char *)ExAllocateFromLookasideListEx(ListIndex);
  if ( v13 )
  {
    NetioReferenceNetBufferList(a5, v12);
    *(_QWORD *)v13 = 0LL;
    v14 = a6;
    *((_QWORD *)v13 + 9) = a5;
    *((_QWORD *)v13 + 1) = *(_QWORD *)(a6 + 8);
    *((_DWORD *)v13 + 4) = *(_DWORD *)(a6 + 16);
    v15 = *(unsigned int *)(a6 + 24);
    *((_DWORD *)v13 + 10) = a4;
    *((_QWORD *)v13 + 4) = 0LL;
    *((_QWORD *)v13 + 3) = v15;
    *((_QWORD *)v13 + 7) = v13 + 80;
    *((_QWORD *)v13 + 6) = v13 + 112;
    v16 = *(_QWORD *)(a2 + 56);
    LOBYTE(v14) = v16 != a1;
    InetSetSockAddr(
      *(unsigned __int16 *)(v16 + 24),
      v14,
      (_DWORD)v13 + 80,
      **(_QWORD **)(*(_QWORD *)(a7 + 32) + 16LL),
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a7 + 32) + 16LL) + 8LL),
      0);
    v17 = *(_QWORD *)(a2 + 56);
    LOBYTE(v18) = v17 != a1;
    InetSetSockAddr(
      *(unsigned __int16 *)(v17 + 24),
      v18,
      (_DWORD)v13 + 112,
      *(_QWORD *)(a7 + 24),
      *(_DWORD *)(a7 + 20),
      0);
    if ( *((_DWORD *)v13 + 10) )
      *((_QWORD *)v13 + 4) = InetAllocateAndQueryAncillaryDataAf(a1, a3, a7, 0, (__int64)(v13 + 40), 0LL);
    if ( dword_1C021A774 && (byte_1C0221743 & 1) != 0 )
    {
      v20 = (ADDRESS_FAMILY *)*((_QWORD *)v13 + 6);
      v26[1] = 0LL;
      v26[0] = a2;
      SOCKADDR_SIZE(*v20);
      v22 = SOCKADDR_SIZE(*v21);
      McTemplateK0pqqqqbr4qbr6_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&RAW_ENDPOINT_RECEIVE_MESSAGES,
        (unsigned int)v26,
        a2,
        *(_DWORD *)(a7 + 44),
        0,
        *((_DWORD *)v13 + 6),
        v22,
        v25,
        v23,
        v24);
    }
  }
  return v13;
}
