/*
 * XREFs of RawSendMessagesOnPathCreation @ 0x1C00A7A74
 * Callers:
 *     RawSendMessages @ 0x1C00A7808 (RawSendMessages.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0001E50 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0001E90 (InetFormatSockAddrAtDispatchLevel.c)
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     InetQueryPathInfoAf @ 0x1C0046354 (InetQueryPathInfoAf.c)
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     InetSendDatagramsOnPathAf @ 0x1C0068530 (InetSendDatagramsOnPathAf.c)
 *     InetDereferenceNextHopAf @ 0x1C0068D40 (InetDereferenceNextHopAf.c)
 *     InetLeavePathAf @ 0x1C0068DAC (InetLeavePathAf.c)
 *     _InetDereferenceAf @ 0x1C0069A58 (_InetDereferenceAf.c)
 *     InetDereferenceLocalAddressAf @ 0x1C00714C8 (InetDereferenceLocalAddressAf.c)
 *     RawCleanupEndpoint @ 0x1C00A9A8C (RawCleanupEndpoint.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer @ 0x1C0133C3C (McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer.c)
 *     NlppNextHopAddressType @ 0x1C01357E0 (NlppNextHopAddressType.c)
 *     McTemplateK0pqqqqbr4qbr6_EtwWriteTransfer @ 0x1C01476BC (McTemplateK0pqqqqbr4qbr6_EtwWriteTransfer.c)
 *     IppFillChecksumAtOffset @ 0x1C017A244 (IppFillChecksumAtOffset.c)
 */

__int64 __fastcall RawSendMessagesOnPathCreation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8,
        __int64 a9,
        __int64 *a10,
        _SLIST_ENTRY *a11,
        __int64 a12)
{
  __int64 v13; // r15
  char v14; // bl
  int PathInfoAf; // r12d
  PSLIST_ENTRY v17; // rdi
  unsigned __int64 ListIndex; // rbx
  unsigned __int64 v19; // r15
  PSLIST_ENTRY v20; // rbx
  __int64 v21; // rdx
  __int64 (__fastcall *v22)(__int64, __int64, __int64, unsigned __int64); // rax
  __int64 v23; // r8
  __int64 v24; // rcx
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rcx
  __int64 v27; // rdx
  struct _MDL *v28; // r8
  __int64 v29; // rax
  __int16 v30; // ax
  KIRQL v31; // al
  unsigned __int64 v32; // r9
  __int64 v33; // r15
  _SLIST_ENTRY *v35; // r8
  __int64 v36; // rax
  int v37; // edx
  __int64 v38; // rcx
  __int64 v39; // rcx
  UCHAR v40; // al
  int v41; // edx
  int v42; // r10d
  __int64 v43; // r11
  volatile signed __int32 *v44; // rcx
  unsigned int v45; // eax
  unsigned int v46; // eax
  struct _MDL *Pool2; // rax
  KIRQL v48; // al
  __int64 v49; // rcx
  int v50; // edx
  ADDRESS_FAMILY *v51; // rbx
  char *v52; // r9
  ADDRESS_FAMILY v53; // cx
  UCHAR v54; // al
  int v55; // r8d
  __int64 v56; // r9
  __int64 *v57; // rbx
  PMDL Next; // rcx
  unsigned __int64 v59; // r15
  unsigned __int64 v60; // r15
  __int64 v61; // rbx
  unsigned __int64 v62; // rbx
  int v63; // [rsp+28h] [rbp-D8h]
  KIRQL NewIrql; // [rsp+80h] [rbp-80h]
  unsigned int v65; // [rsp+84h] [rbp-7Ch]
  __int64 *v66; // [rsp+88h] [rbp-78h]
  char *v67; // [rsp+88h] [rbp-78h]
  _QWORD *VirtualAddress; // [rsp+98h] [rbp-68h]
  ADDRESS_FAMILY *VirtualAddressa; // [rsp+98h] [rbp-68h]
  unsigned __int64 VirtualAddressb; // [rsp+98h] [rbp-68h]
  ULONG Length[2]; // [rsp+A0h] [rbp-60h]
  struct _MDL *v72; // [rsp+C0h] [rbp-40h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v74[18]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v75[2]; // [rsp+180h] [rbp+80h] BYREF
  __int128 v76; // [rsp+190h] [rbp+90h] BYREF

  v13 = a5;
  v14 = a3;
  PathInfoAf = a1;
  v75[0] = a7;
  v66 = a10;
  v17 = 0LL;
  v65 = 0;
  if ( (int)a1 < 0 )
    goto LABEL_24;
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2, a3) )
  {
    if ( a5 )
    {
      v36 = *(_QWORD *)a5;
      if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)a5 + 8LL) + 88LL) )
      {
        LODWORD(v36) = HIDWORD(KeGetPcr()[1].LockArray);
        PathInfoAf = -1073741634;
        v37 = 320 * v36;
        ++*((_QWORD *)TcpipGlobalCounters + 40 * v36 + 10);
        if ( (byte_1C0219088 & 0x40) != 0 )
        {
          v38 = *(_QWORD *)(a2 + 56);
          LOBYTE(v37) = v38 != a4;
          VirtualAddressa = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(v38, v37, *(_QWORD *)(a2 + 112), 0);
          v67 = InetFormatSockAddrAtDispatchLevel(
                  *(_WORD *)(*(_QWORD *)(a2 + 56) + 24LL),
                  *(_QWORD *)(a2 + 56) != a4,
                  1,
                  *(_QWORD *)(a5 + 16),
                  *(_DWORD *)(a5 + 8),
                  0);
          if ( dword_1C02117B4 )
          {
            if ( (byte_1C0219088 & 0x40) != 0 )
            {
              PsGetProcessId(*(PEPROCESS *)(a2 + 72));
              v39 = *(_QWORD *)(a2 + 72);
              v75[0] = a2;
              v75[1] = 0LL;
              PsGetProcessStartKey(v39);
              SOCKADDR_SIZE(*(_WORD *)v67);
              v40 = SOCKADDR_SIZE(*VirtualAddressa);
              McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer(
                (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                v41,
                (unsigned int)v75,
                3,
                a2,
                v40,
                v43,
                v42,
                (__int64)v67);
            }
          }
        }
        goto LABEL_25;
      }
    }
  }
  if ( !v14 && (*(_DWORD *)(a2 + 24) & 0x20) == 0 )
  {
    memset(v74, 0, 0x88uLL);
    PathInfoAf = InetQueryPathInfoAf(a4, a5, a9, (__int64)v74, 0LL);
    if ( PathInfoAf < 0 )
      goto LABEL_24;
    v44 = (volatile signed __int32 *)v74[14];
    if ( v74[14] )
    {
      if ( (unsigned int)NlppNextHopAddressType(v74[14]) == 4 )
        PathInfoAf = -1073741790;
    }
    else
    {
      PathInfoAf = -1073741251;
    }
    InetDereferenceNextHopAf(a4, v44);
    if ( PathInfoAf < 0 )
      goto LABEL_24;
  }
  ListIndex = PplpRetrieveListIndex(RawSendMessageListPool, HIDWORD(KeGetPcr()[1].LockArray));
  ++*(_DWORD *)(ListIndex + 20);
  v17 = ExpInterlockedPopEntrySList((PSLIST_HEADER)ListIndex);
  if ( !v17 )
  {
    ++*(_DWORD *)(ListIndex + 24);
    v17 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int64))(ListIndex + 48))(
                          *(unsigned int *)(ListIndex + 36),
                          *(unsigned int *)(ListIndex + 44),
                          *(unsigned int *)(ListIndex + 40),
                          ListIndex);
  }
  if ( !v17 )
  {
    PathInfoAf = -1073741801;
    goto LABEL_24;
  }
  PathInfoAf = 259;
  *((_QWORD *)&v17->Next + 1) = a12;
  v17->Next = a11;
  *((_DWORD *)&v17[1].Next + 2) = 1;
  v17[1].Next = (_SLIST_ENTRY *)a2;
  v17[2].Next = 0LL;
  *((_DWORD *)&v17[2].Next + 2) = 0;
  if ( !a10 )
    goto LABEL_23;
  while ( 1 )
  {
    v19 = PplpRetrieveListIndex(RawSendMessagesPool, HIDWORD(KeGetPcr()[1].LockArray));
    ++*(_DWORD *)(v19 + 20);
    v20 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v19);
    if ( !v20 )
    {
      v21 = *(unsigned int *)(v19 + 44);
      v22 = *(__int64 (__fastcall **)(__int64, __int64, __int64, unsigned __int64))(v19 + 48);
      v23 = *(unsigned int *)(v19 + 40);
      v24 = *(unsigned int *)(v19 + 36);
      ++*(_DWORD *)(v19 + 24);
      v20 = (PSLIST_ENTRY)v22(v24, v21, v23, v19);
      if ( !v20 )
        goto LABEL_63;
    }
    v25 = 0xFFFFLL;
    v26 = v66[3];
    if ( *(_WORD *)(a4 + 24) != 23 )
      v25 = 65515LL;
    if ( v26 > v25 )
      break;
    if ( !v26 )
    {
      v28 = 0LL;
LABEL_16:
      v20->Next = 0LL;
      goto LABEL_17;
    }
    v27 = *((unsigned int *)v66 + 4);
    v28 = (struct _MDL *)v66[1];
    if ( !(_DWORD)v27 )
      goto LABEL_16;
    v45 = *((_DWORD *)v66 + 6);
    if ( v45 >= v28->ByteCount - (int)v27 )
      v45 = v28->ByteCount - v27;
    VirtualAddressb = (unsigned __int64)v28->StartVa + v28->ByteOffset + v27;
    *(_QWORD *)Length = v45;
    v46 = MmSizeOfMdl((PVOID)VirtualAddressb, v45);
    Pool2 = (struct _MDL *)ExAllocatePool2(66LL, v46, 1297113426LL);
    v72 = Pool2;
    v20->Next = (_SLIST_ENTRY *)Pool2;
    if ( !Pool2 )
      goto LABEL_68;
    Pool2->Next = 0LL;
    Pool2->MdlFlags = 0;
    Pool2->ByteCount = Length[0];
    Pool2->ByteOffset = VirtualAddressb & 0xFFF;
    Pool2->Size = 8 * ((((VirtualAddressb & 0xFFF) + *(_QWORD *)Length + 4095LL) >> 12) + 6);
    Pool2->StartVa = (PVOID)(VirtualAddressb & 0xFFFFFFFFFFFFF000uLL);
    IoBuildPartialMdl((PMDL)v66[1], Pool2, (PVOID)VirtualAddressb, Length[0]);
    v28 = v72;
    v20->Next->Next = *(_SLIST_ENTRY **)v66[1];
LABEL_17:
    LOBYTE(v63) = 0;
    v29 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
            RawSendMessagesDatagramsComplete,
            v20,
            v28,
            0LL,
            *((_DWORD *)v66 + 6),
            v63);
    VirtualAddress = (_QWORD *)v29;
    if ( !v29 )
    {
      Next = (PMDL)v20->Next;
      if ( v20->Next )
      {
        if ( (Next->MdlFlags & 0x20) != 0 )
        {
          MmUnmapLockedPages(Next->MappedSystemVa, (PMDL)v20->Next);
          Next = (PMDL)v20->Next;
        }
        ExFreePoolWithTag(Next, 0);
        v20->Next = 0LL;
      }
LABEL_68:
      v59 = PplpRetrieveListIndex(RawSendMessagesPool, HIDWORD(KeGetPcr()[1].LockArray));
      ++*(_DWORD *)(v59 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v59) < *(_WORD *)(v59 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v59, v20);
      }
      else
      {
        ++*(_DWORD *)(v59 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, unsigned __int64))(v59 + 56))(v20, v59);
      }
LABEL_63:
      *((_DWORD *)&v17[2].Next + 2) = -1073741801;
      goto LABEL_74;
    }
    *((_QWORD *)&v20->Next + 1) = v17;
    v17[2].Next = (_SLIST_ENTRY *)((char *)v17[2].Next + v66[3]);
    _InterlockedAdd((volatile signed __int32 *)&v17[1].Next + 2, 1u);
    ++v65;
    if ( byte_1C0219082 < 0 )
    {
      v48 = KfRaiseIrql(2u);
      v49 = *(_QWORD *)(a2 + 56);
      NewIrql = v48;
      LOBYTE(v50) = v49 != a4;
      v51 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(v49, v50, *(_QWORD *)(a2 + 112), 0);
      v13 = a5;
      v52 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(*(_QWORD *)(a2 + 56) + 24LL),
              *(_QWORD *)(a2 + 56) != a4,
              1,
              *(_QWORD *)(a5 + 16),
              *(_DWORD *)(a5 + 8),
              0);
      if ( dword_1C02117B4 )
      {
        v76 = 0LL;
        if ( byte_1C0219082 < 0 )
        {
          v53 = *(_WORD *)v52;
          v76 = (unsigned __int64)a2;
          SOCKADDR_SIZE(v53);
          v54 = SOCKADDR_SIZE(*v51);
          McTemplateK0pqqqqbr4qbr6_EtwWriteTransfer(
            (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&RAW_ENDPOINT_SEND_MESSAGES,
            (unsigned int)&v76,
            a2,
            *(_DWORD *)(a2 + 64),
            v65,
            *((_DWORD *)v66 + 6),
            v54,
            (__int64)v51,
            v55,
            v56);
        }
      }
      KeLowerIrql(NewIrql);
      v29 = (__int64)VirtualAddress;
    }
    else
    {
      v13 = a5;
    }
    if ( *(_WORD *)(a4 + 24) == 23 && *(_DWORD *)(a2 + 64) == 58 && (v57 = *(__int64 **)(v29 + 8), *((_DWORD *)v57 + 6)) )
    {
      v30 = 2;
      if ( v57 )
      {
        do
        {
          IppFillChecksumAtOffset(0LL, 2LL, v57);
          v57 = (__int64 *)*v57;
        }
        while ( v57 );
        v13 = a5;
        v30 = 2;
      }
    }
    else
    {
      v30 = -1;
    }
    InetSendDatagramsOnPathAf(
      a4,
      VirtualAddress,
      v75[0],
      a8,
      a9,
      v13,
      0LL,
      *(_DWORD *)(a2 + 64),
      *(_QWORD *)(a2 + 88),
      0LL,
      0,
      v30,
      0,
      0,
      0);
    v66 = (__int64 *)*v66;
    if ( !v66 )
      goto LABEL_23;
  }
  v60 = PplpRetrieveListIndex(RawSendMessagesPool, HIDWORD(KeGetPcr()[1].LockArray));
  ++*(_DWORD *)(v60 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v60) < *(_WORD *)(v60 + 16) )
  {
    ExpInterlockedPushEntrySList((PSLIST_HEADER)v60, v20);
  }
  else
  {
    ++*(_DWORD *)(v60 + 32);
    (*(void (__fastcall **)(PSLIST_ENTRY, unsigned __int64))(v60 + 56))(v20, v60);
  }
  *((_DWORD *)&v17[2].Next + 2) = -1073741306;
LABEL_74:
  v13 = a5;
LABEL_23:
  v31 = KfRaiseIrql(2u);
  v32 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
  *(_QWORD *)(v32 + *(_QWORD *)(a4 + 128) + 16) += v65;
  KeLowerIrql(v31);
LABEL_24:
  if ( v13 )
LABEL_25:
    InetLeavePathAf(a4, v13);
  v33 = a6;
  if ( a6 )
  {
    if ( a6 != *(_QWORD *)(a2 + 112) )
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a2, &LockHandle);
      while ( *(_DWORD *)(a2 + 8) )
        ;
      v61 = *(_QWORD *)(a2 + 112);
      *(_QWORD *)(a2 + 112) = a6;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v33 = v61;
    }
    InetDereferenceLocalAddressAf(*(_QWORD *)(a2 + 120), v33);
  }
  if ( a4 != *(_QWORD *)(a2 + 120) && a4 )
    InetDereferenceAf(a4);
  if ( v17 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v17[1].Next + 2, 0xFFFFFFFF) != 1 )
      return 259LL;
    PathInfoAf = *((_DWORD *)&v17[2].Next + 2);
    v35 = v17[2].Next;
  }
  else
  {
    v35 = 0LL;
  }
  ((void (__fastcall *)(__int64, _QWORD, _SLIST_ENTRY *))a11)(a12, (unsigned int)PathInfoAf, v35);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 16), 0xFFFFFFFF) == 1 )
    RawCleanupEndpoint((PVOID)a2);
  if ( v17 )
  {
    v62 = PplpRetrieveListIndex(RawSendMessageListPool, HIDWORD(KeGetPcr()[1].LockArray));
    ++*(_DWORD *)(v62 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v62) < *(_WORD *)(v62 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v62, v17);
    }
    else
    {
      ++*(_DWORD *)(v62 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, unsigned __int64))(v62 + 56))(v17, v62);
    }
  }
  return 259LL;
}
