/*
 * XREFs of RawCreateMessageIndication
 * Callers:
 *     RawCreateMessageIndications
 * Callees:
 *     __security_check_cookie
 *     InetAllocateAndQueryAncillaryDataAf
 *     InetSetSockAddr
 *     McTemplateK0pqqqqbr4qbr6_EtwWriteTransfer
 *     PplpRetrieveListIndex
 *     SOCKADDR_SIZE
 */

char *__fastcall RawCreateMessageIndication(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  char *v12; // rdi
  __int64 v13; // rax
  ADDRESS_FAMILY *v15; // r10
  ADDRESS_FAMILY *v16; // r11
  UCHAR v17; // al
  int v18; // r8d
  __int64 v19; // r10
  __int64 v20; // r11
  __int64 v21; // [rsp+20h] [rbp-98h]
  __int64 v22; // [rsp+28h] [rbp-90h]
  int v23; // [rsp+30h] [rbp-88h]
  int v24; // [rsp+38h] [rbp-80h]
  int v25; // [rsp+48h] [rbp-70h]
  GUID v26; // [rsp+60h] [rbp-58h] BYREF

  ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(RawMessageIndicationPool, HIDWORD(KeGetPcr()[1].LockArray));
  v12 = (char *)ExAllocateFromLookasideListEx(ListIndex);
  if ( v12 )
  {
    NetioReferenceNetBufferList(a5);
    *(_QWORD *)v12 = 0LL;
    *((_QWORD *)v12 + 9) = a5;
    *((_QWORD *)v12 + 1) = *(_QWORD *)(a6 + 8);
    *((_DWORD *)v12 + 4) = *(_DWORD *)(a6 + 16);
    v13 = *(unsigned int *)(a6 + 24);
    *((_DWORD *)v12 + 10) = a4;
    *((_QWORD *)v12 + 4) = 0LL;
    *((_QWORD *)v12 + 3) = v13;
    *((_QWORD *)v12 + 7) = v12 + 80;
    *((_QWORD *)v12 + 6) = v12 + 112;
    InetSetSockAddr(
      *(_WORD *)(*(_QWORD *)(a2 + 56) + 24LL),
      *(_QWORD *)(a2 + 56) != a1,
      (sockaddr *)v12 + 5,
      **(const IN_ADDR ***)(*(_QWORD *)(a7 + 32) + 16LL),
      *(SCOPE_ID *)(*(_QWORD *)(*(_QWORD *)(a7 + 32) + 16LL) + 8LL),
      0);
    InetSetSockAddr(
      *(_WORD *)(*(_QWORD *)(a2 + 56) + 24LL),
      *(_QWORD *)(a2 + 56) != a1,
      (sockaddr *)v12 + 7,
      *(const IN_ADDR **)(a7 + 24),
      *(SCOPE_ID *)(a7 + 20),
      0);
    if ( *((_DWORD *)v12 + 10) )
    {
      *((_QWORD *)v12 + 4) = InetAllocateAndQueryAncillaryDataAf(a1, a3, a7, 0, (int *)v12 + 10, 0LL);
    }
    if ( dword_1C021B774 && (unk_1C0222703 & 1) != 0 )
    {
      v15 = (ADDRESS_FAMILY *)*((_QWORD *)v12 + 6);
      *(_QWORD *)v26.Data4 = 0LL;
      *(_QWORD *)&v26.Data1 = a2;
      SOCKADDR_SIZE(*v15);
      v17 = SOCKADDR_SIZE(*v16);
      v25 = v18;
      v24 = v17;
      v23 = *((_DWORD *)v12 + 6);
      LODWORD(v22) = 0;
      LODWORD(v21) = *(_DWORD *)(a7 + 44);
      McTemplateK0pqqqqbr4qbr6_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &RAW_ENDPOINT_RECEIVE_MESSAGES,
        &v26,
        a2,
        v21,
        v22,
        v23,
        v24,
        v20,
        v25,
        v19);
    }
  }
  return v12;
}
