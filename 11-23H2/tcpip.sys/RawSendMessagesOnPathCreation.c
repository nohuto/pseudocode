/*
 * XREFs of RawSendMessagesOnPathCreation
 * Callers:
 *     RawSendMessages
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     _InetDereferenceAf
 *     InetDereferenceLocalAddressAf
 *     InetDereferenceNextHopAf
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     InetLeavePathAf
 *     InetQueryPathInfoAf
 *     InetSendDatagramsOnPathAf
 *     IppFillChecksumAtOffset
 *     McTemplateK0pqqqqbr4qbr6_EtwWriteTransfer
 *     McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer
 *     memset
 *     NlppNextHopAddressType
 *     PplpRetrieveListIndex
 *     RawCleanupEndpoint
 *     SOCKADDR_SIZE
 */

__int64 __fastcall RawSendMessagesOnPathCreation(
        __int64 a1,
        unsigned __int64 a2,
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
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  _DWORD *v20; // rax
  _LOOKASIDE_LIST_EX *v21; // rax
  PMDL *v22; // rbx
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // r8
  _QWORD *v27; // rdx
  __int16 v28; // ax
  KIRQL v29; // al
  unsigned __int64 v30; // r9
  __int64 v31; // r12
  __int64 v33; // r8
  _LOOKASIDE_LIST_EX *v34; // rax
  __int64 v35; // rax
  char *v36; // r13
  unsigned __int8 ProcessId; // al
  _KPROCESS *v38; // rcx
  char v39; // bl
  UCHAR v40; // al
  __int64 v41; // rdx
  char v42; // r9
  int v43; // r10d
  __int64 v44; // r11
  _DWORD *v45; // rcx
  unsigned int v46; // eax
  _MDL *Pool2; // rax
  char *v48; // rbx
  char *v49; // r9
  ADDRESS_FAMILY v50; // cx
  UCHAR v51; // al
  int v52; // r8d
  __int64 v53; // r9
  __int64 v54; // rbx
  PMDL v55; // rcx
  _LOOKASIDE_LIST_EX *v56; // rax
  _LOOKASIDE_LIST_EX *v57; // rax
  __int64 v58; // rbx
  __int64 v59; // [rsp+20h] [rbp-E0h]
  __int64 v60; // [rsp+20h] [rbp-E0h]
  __int64 v61; // [rsp+28h] [rbp-D8h]
  __int64 v62; // [rsp+28h] [rbp-D8h]
  __int64 v63; // [rsp+30h] [rbp-D0h]
  __int64 v64; // [rsp+38h] [rbp-C8h]
  __int64 v65; // [rsp+48h] [rbp-B8h]
  KIRQL NewIrql; // [rsp+80h] [rbp-80h]
  unsigned int v67; // [rsp+84h] [rbp-7Ch]
  _QWORD *VirtualAddress; // [rsp+88h] [rbp-78h]
  unsigned __int64 VirtualAddressa; // [rsp+88h] [rbp-78h]
  char *v70; // [rsp+90h] [rbp-70h]
  ULONG Length[2]; // [rsp+98h] [rbp-68h]
  _MDL *v72; // [rsp+B0h] [rbp-50h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-30h] BYREF
  _DWORD *v75[18]; // [rsp+F0h] [rbp-10h] BYREF
  GUID v76; // [rsp+180h] [rbp+80h] BYREF
  unsigned __int128 v77; // [rsp+190h] [rbp+90h] BYREF

  v12 = a4;
  v13 = a5;
  v14 = a3;
  v15 = a10;
  PathInfoAf = a1;
  *(_QWORD *)&v76.Data1 = a7;
  v18 = 0LL;
  v67 = 0;
  if ( (int)a1 < 0 )
  {
    goto LABEL_20;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2, a3, a4) )
  {
    if ( a5 )
    {
      v35 = *(_QWORD *)a5;
      if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)a5 + 8LL) + 88LL) )
      {
        LODWORD(v35) = HIDWORD(KeGetPcr()[1].LockArray);
        PathInfoAf = -1073741634;
        ++*((_QWORD *)TcpipGlobalCounters + 40 * v35 + 10);
        if ( (unk_1C0222708 & 0x40) != 0 )
        {
          v36 = InetFormatLocalSockAddrAtDispatchLevel(
                  *(_QWORD *)(a2 + 56),
                  *(_QWORD *)(a2 + 56) != v12,
                  *(_QWORD *)(a2 + 112),
                  0);
          v70 = InetFormatSockAddrAtDispatchLevel(
                  *(_WORD *)(*(_QWORD *)(a2 + 56) + 24LL),
                  *(_QWORD *)(a2 + 56) != v12,
                  1,
                  *(const IN_ADDR **)(a5 + 16),
                  *(SCOPE_ID *)(a5 + 8),
                  0);
          if ( dword_1C021B774 )
          {
            if ( (unk_1C0222708 & 0x40) != 0 )
            {
              ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(a2 + 72));
              v38 = *(_KPROCESS **)(a2 + 72);
              v39 = ProcessId;
              *(_QWORD *)&v76.Data1 = a2;
              *(_QWORD *)v76.Data4 = 0LL;
              PsGetProcessStartKey(v38);
              SOCKADDR_SIZE(*(_WORD *)v70);
              v40 = SOCKADDR_SIZE(*(_WORD *)v36);
              McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                v41,
                &v76,
                3,
                a2,
                v40,
                (__int64)v36,
                v43,
                v44,
                v65,
                v39,
                *(_DWORD *)(v41 + 8),
                v42);
            }
          }
        }
        goto LABEL_21;
      }
    }
  }
  if ( !v14 && (*(_DWORD *)(a2 + 24) & 0x20) == 0 )
  {
    memset(v75, 0, 0x88uLL);
    PathInfoAf = InetQueryPathInfoAf(v12, a5, a9, (__int64)v75, 0LL);
    if ( PathInfoAf < 0 )
    {
      goto LABEL_20;
    }
    v45 = v75[14];
    if ( v75[14] )
    {
      if ( (unsigned int)NlppNextHopAddressType(v75[14]) == 4 )
      {
        PathInfoAf = -1073741790;
      }
    }
    else
    {
      PathInfoAf = -1073741251;
    }
    InetDereferenceNextHopAf(v12, v45);
    if ( PathInfoAf < 0 )
    {
      goto LABEL_20;
    }
  }
  ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(RawSendMessageListPool, HIDWORD(KeGetPcr()[1].LockArray));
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
  {
    goto LABEL_19;
  }
  while ( 1 )
  {
    v21 = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(RawSendMessagesPool, HIDWORD(KeGetPcr()[1].LockArray));
    v22 = (PMDL *)ExAllocateFromLookasideListEx(v21);
    if ( !v22 )
    {
      goto LABEL_67;
    }
    v23 = 0xFFFFLL;
    v24 = v15[3];
    if ( *(_WORD *)(v12 + 24) != 23 )
    {
      v23 = 65515LL;
    }
    if ( v24 > v23 )
    {
      break;
    }
    if ( !v24 )
    {
      v26 = 0LL;
LABEL_13:
      *v22 = 0LL;
      goto LABEL_14;
    }
    v25 = *((unsigned int *)v15 + 4);
    v26 = v15[1];
    if ( !(_DWORD)v25 )
    {
      goto LABEL_13;
    }
    if ( (unsigned int)v24 >= *(_DWORD *)(v26 + 40) - (int)v25 )
    {
      LODWORD(v24) = *(_DWORD *)(v26 + 40) - v25;
    }
    VirtualAddressa = v25 + *(_QWORD *)(v26 + 32) + *(unsigned int *)(v26 + 44);
    *(_QWORD *)Length = (unsigned int)v24;
    v46 = MmSizeOfMdl((PVOID)VirtualAddressa, (unsigned int)v24);
    Pool2 = (_MDL *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v46, 'MPaR');
    v72 = Pool2;
    *v22 = Pool2;
    if ( !Pool2 )
    {
      goto LABEL_66;
    }
    Pool2->Next = 0LL;
    Pool2->MdlFlags = 0;
    Pool2->ByteCount = Length[0];
    Pool2->ByteOffset = VirtualAddressa & 0xFFF;
    Pool2->Size = 8 * ((((VirtualAddressa & 0xFFF) + *(_QWORD *)Length + 4095LL) >> 12) + 6);
    Pool2->StartVa = (PVOID)(VirtualAddressa & 0xFFFFFFFFFFFFF000uLL);
    IoBuildPartialMdl((PMDL)v15[1], Pool2, (PVOID)VirtualAddressa, Length[0]);
    v26 = (__int64)v72;
    (*v22)->Next = *(_MDL **)v15[1];
LABEL_14:
    LOBYTE(v61) = 0;
    LODWORD(v59) = *((_DWORD *)v15 + 6);
    VirtualAddress = (_QWORD *)NetioAllocateAndReferenceNetBufferAndNetBufferList(
                                 (__int64)RawSendMessagesDatagramsComplete,
                                 (__int64)v22,
                                 v26,
                                 0LL,
                                 v59,
                                 v61);
    v27 = VirtualAddress;
    if ( !VirtualAddress )
    {
      v55 = *v22;
      if ( *v22 )
      {
        if ( (v55->MdlFlags & 0x20) != 0 )
        {
          MmUnmapLockedPages(v55->MappedSystemVa, *v22);
        }
        ExFreePoolWithTag(*v22, 0);
        *v22 = 0LL;
      }
LABEL_66:
      v56 = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(RawSendMessagesPool, HIDWORD(KeGetPcr()[1].LockArray));
      ExFreeToLookasideListEx(v56, v22);
LABEL_67:
      *((_DWORD *)v18 + 10) = -1073741801;
      goto LABEL_19;
    }
    v22[1] = (PMDL)v18;
    *((_QWORD *)v18 + 4) += v15[3];
    _InterlockedIncrement((volatile signed __int32 *)v18 + 6);
    ++v67;
    if ( unk_1C0222702 < 0 )
    {
      NewIrql = KfRaiseIrql(2u);
      v48 = InetFormatLocalSockAddrAtDispatchLevel(
              *(_QWORD *)(a2 + 56),
              *(_QWORD *)(a2 + 56) != v12,
              *(_QWORD *)(a2 + 112),
              0);
      v49 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(*(_QWORD *)(a2 + 56) + 24LL),
              *(_QWORD *)(a2 + 56) != v12,
              1,
              *(const IN_ADDR **)(v13 + 16),
              *(SCOPE_ID *)(v13 + 8),
              0);
      if ( dword_1C021B774 )
      {
        v77 = 0LL;
        if ( unk_1C0222702 < 0 )
        {
          v50 = *(_WORD *)v49;
          v77 = a2;
          SOCKADDR_SIZE(v50);
          v51 = SOCKADDR_SIZE(*(_WORD *)v48);
          LODWORD(v65) = v52;
          LODWORD(v64) = v51;
          LODWORD(v63) = *((_DWORD *)v15 + 6);
          LODWORD(v62) = v67;
          LODWORD(v60) = *(_DWORD *)(a2 + 64);
          McTemplateK0pqqqqbr4qbr6_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &RAW_ENDPOINT_SEND_MESSAGES,
            (const GUID *)&v77,
            a2,
            v60,
            v62,
            v63,
            v64,
            v48,
            v65,
            v53);
        }
      }
      KeLowerIrql(NewIrql);
      v27 = VirtualAddress;
    }
    if ( *(_WORD *)(v12 + 24) == 23 && *(_DWORD *)(a2 + 64) == 58 && (v54 = v27[1], *(_DWORD *)(v54 + 24)) )
    {
      v28 = 2;
      if ( v54 )
      {
        do
        {
          IppFillChecksumAtOffset(0, 2u, v54);
          v54 = *(_QWORD *)v54;
        }
        while ( v54 );
        v12 = a4;
        v13 = a5;
        v28 = 2;
        v27 = VirtualAddress;
      }
    }
    else
    {
      v28 = -1;
    }
    InetSendDatagramsOnPathAf(
      v12,
      v27,
      *(__int64 *)&v76.Data1,
      a8,
      a9,
      v13,
      0LL,
      *(_DWORD *)(a2 + 64),
      *(_QWORD *)(a2 + 88),
      0LL,
      0,
      v28,
      0,
      0,
      0);
    v15 = (__int64 *)*v15;
    if ( !v15 )
    {
      goto LABEL_19;
    }
  }
  v57 = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(RawSendMessagesPool, HIDWORD(KeGetPcr()[1].LockArray));
  ExFreeToLookasideListEx(v57, v22);
  *((_DWORD *)v18 + 10) = -1073741306;
LABEL_19:
  v29 = KfRaiseIrql(2u);
  v30 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
  *(_QWORD *)(v30 + *(_QWORD *)(v12 + 128) + 16) += v67;
  KeLowerIrql(v29);
LABEL_20:
  if ( v13 )
  {
LABEL_21:
    InetLeavePathAf(v12, v13);
  }
  v31 = a6;
  if ( a6 )
  {
    if ( a6 != *(_QWORD *)(a2 + 112) )
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a2, &LockHandle);
      while ( *(_DWORD *)(a2 + 8) )
      {
        ;
      }
      v58 = *(_QWORD *)(a2 + 112);
      *(_QWORD *)(a2 + 112) = a6;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v31 = v58;
    }
    InetDereferenceLocalAddressAf(*(_QWORD *)(a2 + 120), v31);
  }
  if ( v12 != *(_QWORD *)(a2 + 120) && v12 )
  {
    InetDereferenceAf(v12);
  }
  if ( v18 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v18 + 6, 0xFFFFFFFF) != 1 )
    {
      return 259LL;
    }
    PathInfoAf = *((_DWORD *)v18 + 10);
    v33 = *((_QWORD *)v18 + 4);
  }
  else
  {
    v33 = 0LL;
  }
  a11(a12, (unsigned int)PathInfoAf, v33);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 16), 0xFFFFFFFF) == 1 )
  {
    RawCleanupEndpoint((char *)a2);
  }
  if ( v18 )
  {
    v34 = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(RawSendMessageListPool, HIDWORD(KeGetPcr()[1].LockArray));
    ExFreeToLookasideListEx(v34, v18);
  }
  return 259LL;
}
