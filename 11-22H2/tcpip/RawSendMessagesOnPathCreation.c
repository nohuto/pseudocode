/*
 * XREFs of RawSendMessagesOnPathCreation @ 0x1C009FF0C
 * Callers:
 *     RawSendMessages @ 0x1C009FC28 (RawSendMessages.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     InetLeavePathAf @ 0x1C001696C (InetLeavePathAf.c)
 *     InetSendDatagramsOnPathAf @ 0x1C0028A9C (InetSendDatagramsOnPathAf.c)
 *     InetDereferenceNextHopAf @ 0x1C0028EA8 (InetDereferenceNextHopAf.c)
 *     PplpRetrieveListIndex @ 0x1C002B4C4 (PplpRetrieveListIndex.c)
 *     InetDereferenceLocalAddressAf @ 0x1C004B444 (InetDereferenceLocalAddressAf.c)
 *     InetQueryPathInfoAf @ 0x1C005BA38 (InetQueryPathInfoAf.c)
 *     _InetDereferenceAf @ 0x1C0086FC0 (_InetDereferenceAf.c)
 *     RawCleanupEndpoint @ 0x1C00A194C (RawCleanupEndpoint.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00CF4F8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00CF538 (InetFormatSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     NlppNextHopAddressType @ 0x1C00DC4F4 (NlppNextHopAddressType.c)
 *     IppFillChecksumAtOffset @ 0x1C00DF374 (IppFillChecksumAtOffset.c)
 *     McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer @ 0x1C0145C18 (McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqbr4qbr6_EtwWriteTransfer @ 0x1C0159BDC (McTemplateK0pqqqqbr4qbr6_EtwWriteTransfer.c)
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
        void (__fastcall *a11)(__int64, _QWORD, __int64),
        __int64 a12)
{
  __int64 v12; // r15
  __int64 v13; // r12
  char v14; // bl
  __int64 *v15; // r13
  int PathInfoAf; // r14d
  PVOID v18; // rdi
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  _DWORD *v20; // rax
  struct _LOOKASIDE_LIST_EX *v21; // rax
  PMDL *v22; // rbx
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rax
  __int64 v25; // rdx
  struct _MDL *v26; // r8
  __int64 v27; // r9
  _QWORD *v28; // rdx
  __int16 v29; // ax
  KIRQL v30; // al
  unsigned __int64 v31; // r9
  __int64 v32; // r12
  __int64 v34; // r8
  struct _LOOKASIDE_LIST_EX *v35; // rax
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rcx
  ADDRESS_FAMILY *v41; // r13
  int v42; // edx
  __int64 v43; // rcx
  UCHAR v44; // al
  int v45; // edx
  int v46; // r10d
  __int64 v47; // r11
  unsigned int *v48; // rcx
  unsigned int v49; // eax
  struct _MDL *Pool2; // rax
  KIRQL v51; // al
  __int64 v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // rax
  __int64 v55; // r10
  ADDRESS_FAMILY *v56; // rbx
  int v57; // edx
  ADDRESS_FAMILY *v58; // r9
  ADDRESS_FAMILY v59; // cx
  UCHAR v60; // al
  int v61; // r8d
  __int64 v62; // r9
  __int64 *v63; // rbx
  PMDL v64; // rcx
  struct _LOOKASIDE_LIST_EX *v65; // rax
  struct _LOOKASIDE_LIST_EX *v66; // rax
  __int64 v67; // rbx
  int v68; // [rsp+28h] [rbp-D8h]
  KIRQL NewIrql; // [rsp+80h] [rbp-80h]
  unsigned int v70; // [rsp+84h] [rbp-7Ch]
  _QWORD *VirtualAddress; // [rsp+88h] [rbp-78h]
  unsigned __int64 VirtualAddressa; // [rsp+88h] [rbp-78h]
  ADDRESS_FAMILY *v73; // [rsp+90h] [rbp-70h]
  ULONG Length[2]; // [rsp+98h] [rbp-68h]
  struct _MDL *v75; // [rsp+B0h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v78[18]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v79[2]; // [rsp+180h] [rbp+80h] BYREF
  __int128 v80; // [rsp+190h] [rbp+90h] BYREF

  v12 = a4;
  v13 = a5;
  v14 = a3;
  v15 = a10;
  PathInfoAf = a1;
  v79[0] = a7;
  v18 = 0LL;
  v70 = 0;
  if ( (int)a1 < 0 )
    goto LABEL_20;
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2, a3, a4) )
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
        if ( (byte_1C0221748 & 0x40) != 0 )
        {
          v38 = *(_QWORD *)(a2 + 56);
          LOBYTE(v37) = v38 != v12;
          v39 = InetFormatLocalSockAddrAtDispatchLevel(v38, v37, *(_QWORD *)(a2 + 112), 0LL);
          v40 = *(_QWORD *)(a2 + 56);
          v41 = (ADDRESS_FAMILY *)v39;
          LOBYTE(v42) = v40 != v12;
          v73 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                    *(unsigned __int16 *)(v40 + 24),
                                    v42,
                                    1,
                                    *(_QWORD *)(a5 + 16),
                                    *(_DWORD *)(a5 + 8),
                                    0);
          if ( dword_1C021A774 )
          {
            if ( (byte_1C0221748 & 0x40) != 0 )
            {
              PsGetProcessId(*(PEPROCESS *)(a2 + 72));
              v43 = *(_QWORD *)(a2 + 72);
              v79[0] = a2;
              v79[1] = 0LL;
              PsGetProcessStartKey(v43);
              SOCKADDR_SIZE(*v73);
              v44 = SOCKADDR_SIZE(*v41);
              McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer(
                (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                v45,
                (unsigned int)v79,
                3,
                a2,
                v44,
                (__int64)v41,
                v46,
                v47);
            }
          }
        }
        goto LABEL_21;
      }
    }
  }
  if ( !v14 && (*(_DWORD *)(a2 + 24) & 0x20) == 0 )
  {
    memset(v78, 0, 0x88uLL);
    PathInfoAf = InetQueryPathInfoAf(v12, a5, a9, (__int64)v78, 0LL);
    if ( PathInfoAf < 0 )
      goto LABEL_20;
    v48 = (unsigned int *)v78[14];
    if ( v78[14] )
    {
      if ( (unsigned int)NlppNextHopAddressType(v78[14]) == 4 )
        PathInfoAf = -1073741790;
    }
    else
    {
      PathInfoAf = -1073741251;
    }
    InetDereferenceNextHopAf(v12, v48);
    if ( PathInfoAf < 0 )
      goto LABEL_20;
  }
  ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                             RawSendMessageListPool,
                                             HIDWORD(KeGetPcr()[1].LockArray));
  v20 = ExAllocateFromLookasideListEx(ListIndex);
  v18 = v20;
  if ( !v20 )
  {
    PathInfoAf = -1073741801;
    goto LABEL_20;
  }
  v20[6] = 1;
  PathInfoAf = 259;
  *((_QWORD *)v20 + 2) = a2;
  *((_QWORD *)v20 + 4) = 0LL;
  *((_QWORD *)v20 + 1) = a12;
  *(_QWORD *)v20 = a11;
  v20[10] = 0;
  if ( !a10 )
    goto LABEL_19;
  while ( 1 )
  {
    v21 = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(RawSendMessagesPool, HIDWORD(KeGetPcr()[1].LockArray));
    v22 = (PMDL *)ExAllocateFromLookasideListEx(v21);
    if ( !v22 )
      goto LABEL_67;
    v23 = 0xFFFFLL;
    v24 = v15[3];
    if ( *(_WORD *)(v12 + 24) != 23 )
      v23 = 65515LL;
    if ( v24 > v23 )
      break;
    if ( !v24 )
    {
      v26 = 0LL;
LABEL_13:
      *v22 = 0LL;
      goto LABEL_14;
    }
    v25 = *((unsigned int *)v15 + 4);
    v26 = (struct _MDL *)v15[1];
    if ( !(_DWORD)v25 )
      goto LABEL_13;
    if ( (unsigned int)v24 >= v26->ByteCount - (int)v25 )
      LODWORD(v24) = v26->ByteCount - v25;
    VirtualAddressa = (unsigned __int64)v26->StartVa + v26->ByteOffset + v25;
    *(_QWORD *)Length = (unsigned int)v24;
    v49 = MmSizeOfMdl((PVOID)VirtualAddressa, (unsigned int)v24);
    Pool2 = (struct _MDL *)ExAllocatePool2(66LL, v49, 1297113426LL);
    v75 = Pool2;
    *v22 = Pool2;
    if ( !Pool2 )
      goto LABEL_66;
    Pool2->Next = 0LL;
    Pool2->MdlFlags = 0;
    Pool2->ByteCount = Length[0];
    Pool2->ByteOffset = VirtualAddressa & 0xFFF;
    Pool2->Size = 8 * ((((VirtualAddressa & 0xFFF) + *(_QWORD *)Length + 4095LL) >> 12) + 6);
    Pool2->StartVa = (PVOID)(VirtualAddressa & 0xFFFFFFFFFFFFF000uLL);
    IoBuildPartialMdl((PMDL)v15[1], Pool2, (PVOID)VirtualAddressa, Length[0]);
    v26 = v75;
    (*v22)->Next = *(struct _MDL **)v15[1];
LABEL_14:
    LOBYTE(v68) = 0;
    VirtualAddress = (_QWORD *)NetioAllocateAndReferenceNetBufferAndNetBufferList(
                                 RawSendMessagesDatagramsComplete,
                                 v22,
                                 v26,
                                 0LL,
                                 *((_DWORD *)v15 + 6),
                                 v68);
    v28 = VirtualAddress;
    if ( !VirtualAddress )
    {
      v64 = *v22;
      if ( *v22 )
      {
        if ( (v64->MdlFlags & 0x20) != 0 )
          MmUnmapLockedPages(v64->MappedSystemVa, *v22);
        ExFreePoolWithTag(*v22, 0);
        *v22 = 0LL;
      }
LABEL_66:
      v65 = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(RawSendMessagesPool, HIDWORD(KeGetPcr()[1].LockArray));
      ExFreeToLookasideListEx(v65, v22);
LABEL_67:
      *((_DWORD *)v18 + 10) = -1073741801;
      goto LABEL_19;
    }
    v22[1] = (PMDL)v18;
    *((_QWORD *)v18 + 4) += v15[3];
    _InterlockedIncrement((volatile signed __int32 *)v18 + 6);
    ++v70;
    if ( byte_1C0221742 < 0 )
    {
      v51 = KfRaiseIrql(2u);
      v52 = *(_QWORD *)(a2 + 56);
      NewIrql = v51;
      LOBYTE(v53) = v52 != v12;
      v54 = InetFormatLocalSockAddrAtDispatchLevel(v52, v53, *(_QWORD *)(a2 + 112), 0LL);
      v55 = *(_QWORD *)(a2 + 56);
      v56 = (ADDRESS_FAMILY *)v54;
      LOBYTE(v57) = v55 != v12;
      v58 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                *(unsigned __int16 *)(v55 + 24),
                                v57,
                                1,
                                *(_QWORD *)(v13 + 16),
                                *(_DWORD *)(v13 + 8),
                                0);
      if ( dword_1C021A774 )
      {
        v80 = 0LL;
        if ( byte_1C0221742 < 0 )
        {
          v59 = *v58;
          v80 = (unsigned __int64)a2;
          SOCKADDR_SIZE(v59);
          v60 = SOCKADDR_SIZE(*v56);
          McTemplateK0pqqqqbr4qbr6_EtwWriteTransfer(
            (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&RAW_ENDPOINT_SEND_MESSAGES,
            (unsigned int)&v80,
            a2,
            *(_DWORD *)(a2 + 64),
            v70,
            *((_DWORD *)v15 + 6),
            v60,
            (__int64)v56,
            v61,
            v62);
        }
      }
      KeLowerIrql(NewIrql);
      v28 = VirtualAddress;
    }
    if ( *(_WORD *)(v12 + 24) == 23 && *(_DWORD *)(a2 + 64) == 58 && (v63 = (__int64 *)v28[1], *((_DWORD *)v63 + 6)) )
    {
      v29 = 2;
      if ( v63 )
      {
        do
        {
          IppFillChecksumAtOffset(0LL, 2LL, v63, v27);
          v63 = (__int64 *)*v63;
        }
        while ( v63 );
        v12 = a4;
        v13 = a5;
        v29 = 2;
        v28 = VirtualAddress;
      }
    }
    else
    {
      v29 = -1;
    }
    InetSendDatagramsOnPathAf(
      v12,
      v28,
      v79[0],
      a8,
      a9,
      v13,
      0LL,
      *(_DWORD *)(a2 + 64),
      *(_QWORD *)(a2 + 88),
      0LL,
      0,
      v29,
      0,
      0,
      0);
    v15 = (__int64 *)*v15;
    if ( !v15 )
      goto LABEL_19;
  }
  v66 = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(RawSendMessagesPool, HIDWORD(KeGetPcr()[1].LockArray));
  ExFreeToLookasideListEx(v66, v22);
  *((_DWORD *)v18 + 10) = -1073741306;
LABEL_19:
  v30 = KfRaiseIrql(2u);
  v31 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
  *(_QWORD *)(v31 + *(_QWORD *)(v12 + 128) + 16) += v70;
  KeLowerIrql(v30);
LABEL_20:
  if ( v13 )
LABEL_21:
    InetLeavePathAf(v12, v13);
  v32 = a6;
  if ( a6 )
  {
    if ( a6 != *(_QWORD *)(a2 + 112) )
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a2, &LockHandle);
      while ( *(_DWORD *)(a2 + 8) )
        ;
      v67 = *(_QWORD *)(a2 + 112);
      *(_QWORD *)(a2 + 112) = a6;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v32 = v67;
    }
    InetDereferenceLocalAddressAf(*(_QWORD *)(a2 + 120), v32);
  }
  if ( v12 != *(_QWORD *)(a2 + 120) && v12 )
    InetDereferenceAf(v12);
  if ( v18 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v18 + 6, 0xFFFFFFFF) != 1 )
      return 259LL;
    PathInfoAf = *((_DWORD *)v18 + 10);
    v34 = *((_QWORD *)v18 + 4);
  }
  else
  {
    v34 = 0LL;
  }
  a11(a12, (unsigned int)PathInfoAf, v34);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 16), 0xFFFFFFFF) == 1 )
    RawCleanupEndpoint((PVOID)a2);
  if ( v18 )
  {
    v35 = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(RawSendMessageListPool, HIDWORD(KeGetPcr()[1].LockArray));
    ExFreeToLookasideListEx(v35, v18);
  }
  return 259LL;
}
