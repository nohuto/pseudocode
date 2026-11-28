/*
 * XREFs of TcpCreateAndConnectTcb @ 0x1C006B66C
 * Callers:
 *     TcpTlProviderConnectCalloutRoutine @ 0x1C006B640 (TcpTlProviderConnectCalloutRoutine.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     PplpRetrieveListIndex @ 0x1C002B4C4 (PplpRetrieveListIndex.c)
 *     CarAcquireCacheAwareReference @ 0x1C004CD50 (CarAcquireCacheAwareReference.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0054E9C (PplpLazyInitializeLookasideList.c)
 *     _tlgKeywordOn @ 0x1C0056BEC (_tlgKeywordOn.c)
 *     InetInheritSessionInformationAf @ 0x1C0057F14 (InetInheritSessionInformationAf.c)
 *     IpNlpInheritSessionInfo @ 0x1C006C560 (IpNlpInheritSessionInfo.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C006C740 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     InetGetProcessTag @ 0x1C006DA34 (InetGetProcessTag.c)
 *     TcpInitializeOptions @ 0x1C006DCCC (TcpInitializeOptions.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0085FB4 (IN6_IS_ADDR_V4MAPPED.c)
 *     InetFindAndReferenceAf @ 0x1C0086CA0 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x1C0086FC0 (_InetDereferenceAf.c)
 *     TcpCloseEndpoint @ 0x1C00A30D4 (TcpCloseEndpoint.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00AC55C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     InetGetClientProcess @ 0x1C00C0B90 (InetGetClientProcess.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     Feature_Servicing_DisableTdiTdxPacketBatch__private_IsEnabledDeviceUsage @ 0x1C00D2704 (Feature_Servicing_DisableTdiTdxPacketBatch__private_IsEnabledDeviceUsage.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     McTemplateK0p_EtwWriteTransfer @ 0x1C00DC35C (McTemplateK0p_EtwWriteTransfer.c)
 *     TcpipEtwTransferActivity @ 0x1C013BE58 (TcpipEtwTransferActivity.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 *     EtwEx_tidActivityInfo @ 0x1C0146A90 (EtwEx_tidActivityInfo.c)
 *     McTemplateK0pqpq_EtwWriteTransfer @ 0x1C0146DA8 (McTemplateK0pqpq_EtwWriteTransfer.c)
 *     McTemplateK0pqz_EtwWriteTransfer @ 0x1C0147084 (McTemplateK0pqz_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C014783C (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x1C0147924 (McTemplateK0qqqp_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpCreateAndConnectTcb(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 *v3; // rcx
  __int16 v6; // dx
  unsigned __int64 v7; // r9
  int v8; // eax
  __int64 v9; // rdi
  __int64 v10; // r15
  char v11; // r13
  void *v12; // rcx
  __int64 v13; // rcx
  char v14; // al
  char v16; // al
  __int64 v17; // rbx
  __int64 v18; // r8
  struct _KPROCESS *v19; // r13
  GENERIC_MAPPING *GenericMapping; // rax
  BOOLEAN v21; // bl
  unsigned __int8 v22; // al
  ADDRESS_FAMILY *v23; // rbx
  char v24; // di
  ADDRESS_FAMILY *v25; // rsi
  UCHAR v26; // al
  char v27; // dl
  int v28; // r8d
  unsigned __int8 ProcessId; // al
  ADDRESS_FAMILY *v30; // rbx
  char v31; // di
  ADDRESS_FAMILY *v32; // rsi
  UCHAR v33; // al
  char v34; // dl
  int v35; // r8d
  char *v36; // rsi
  char *v37; // rax
  char *v38; // rsi
  __int64 v39; // r8
  const wchar_t *v40; // r9
  __int16 v41; // ax
  __int64 Pool2; // rax
  __int64 v43; // rcx
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  __int64 v45; // rax
  __int64 v46; // rax
  int v47; // ecx
  __int64 v48; // rcx
  void *ClientProcess; // rax
  __int64 ProcessTag; // rax
  __int64 v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // rdx
  __int64 v55; // r8
  void *v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rdx
  void *v59; // rcx
  __int64 v60; // rcx
  __int64 v61; // rdx
  __int64 v62; // rax
  __int64 (__fastcall *v63)(_QWORD *); // rax
  int v64; // eax
  unsigned __int8 v65; // al
  __int64 v66; // r8
  char v67; // al
  int v68; // edx
  int v69; // edx
  __int64 v70; // rcx
  __int64 v71; // rax
  char v72; // al
  __int64 v73; // rax
  __int64 v74; // rax
  void *v75; // rcx
  UCHAR v76; // al
  unsigned __int16 *v77; // rdx
  __int64 v78; // rax
  unsigned int v79; // ecx
  char *v80; // rdi
  KIRQL v81; // al
  void *v82; // rdx
  KIRQL v83; // r14
  __int64 v84; // rcx
  __int64 v85; // rax
  __int64 v86; // rax
  _QWORD *v87; // rdx
  int PreviouslyGrantedAccess; // [rsp+20h] [rbp-E0h]
  char PreviouslyGrantedAccessa; // [rsp+20h] [rbp-E0h]
  PPRIVILEGE_SET *Privileges; // [rsp+28h] [rbp-D8h]
  char Privilegesa; // [rsp+28h] [rbp-D8h]
  char v92; // [rsp+60h] [rbp-A0h]
  char v93[3]; // [rsp+61h] [rbp-9Fh] BYREF
  NTSTATUS AccessStatus; // [rsp+64h] [rbp-9Ch] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+68h] [rbp-98h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+6Ch] [rbp-94h] BYREF
  PVOID NodeOrParent; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v98[2]; // [rsp+78h] [rbp-88h] BYREF
  __int128 v99; // [rsp+88h] [rbp-78h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+98h] [rbp-68h] BYREF
  __int64 v101; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v102; // [rsp+C0h] [rbp-40h]
  __int128 v103; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v104[2]; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v105[2]; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v106[2]; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v107[2]; // [rsp+108h] [rbp+8h] BYREF
  _QWORD v108[2]; // [rsp+118h] [rbp+18h] BYREF
  char v109[32]; // [rsp+128h] [rbp+28h] BYREF

  v101 = a1;
  v3 = *(__int16 **)(a2 + 88);
  NodeOrParent = 0LL;
  SearchResult = TableEmptyTree;
  *(_QWORD *)&v103 = a3;
  v6 = *v3;
  v93[0] = 0;
  if ( !v3[1] )
    return 3221225991LL;
  v7 = 2LL;
  if ( v6 != 2 && v6 != 23 )
    return 3221225991LL;
  v8 = *(_DWORD *)(a2 + 16);
  v9 = 0LL;
  v92 = 0;
  v10 = 0LL;
  v11 = 0;
  if ( v8 < 0 )
  {
    v9 = *(_QWORD *)(a2 + 24);
    v12 = *(void **)(v9 + 288);
    if ( v12 )
    {
      ExFreePoolWithTag(v12, 0x49546354u);
      v7 = 2LL;
      *(_QWORD *)(v9 + 288) = 0LL;
    }
    if ( (*(_DWORD *)(v9 + 12) & 8) == 0
      || (v13 = *(_QWORD *)(a2 + 88), *(_WORD *)v13 != 23)
      || IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v13 + 8)) )
    {
      v14 = *(_BYTE *)(v9 + 197);
      v11 = *(_BYTE *)(a2 + 16) & 1;
      v92 = v11;
      if ( (v14 & 0x20) != 0 )
        return 3221225860LL;
      if ( a3 )
      {
        if ( v14 >= 0 )
          return 3221226029LL;
        if ( (unsigned __int8)KfdIsTfoIncompatibleFilterPresent() )
        {
          if ( !dword_1C0221854
            && !_InterlockedCompareExchange(&dword_1C0221854, 1, 0)
            && (unsigned int)dword_1C021A798 > 5
            && tlgKeywordOn((__int64)&dword_1C021A798, 0x400000000000LL) )
          {
            tlgWriteTransfer_EtwWriteTransfer(
              (int)&dword_1C021A798,
              (int)&dword_1C01E93CE,
              0,
              0,
              2u,
              (PEVENT_DATA_DESCRIPTOR)v109);
          }
          if ( dword_1C021A774 && (byte_1C022174B & 0x40) != 0 )
          {
            v102 = 0LL;
            v101 = v9;
            McTemplateK0p_EtwWriteTransfer(
              &MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_FASTOPEN_INCOMPAT_CALLOUT,
              &v101,
              v9,
              PreviouslyGrantedAccess);
          }
          v16 = *(_BYTE *)(v9 + 197);
          if ( v16 < 0 )
            *(_BYTE *)(v9 + 197) = v16 & 0x7F;
          return 3221226029LL;
        }
        v7 = 2LL;
      }
      v17 = *(_QWORD *)(v9 + 24);
      v18 = *(_QWORD *)(v17 + 16);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v18
                                        + (unsigned int)(*(_DWORD *)(v18 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v18 + 20)))),
              v7) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v18 + 24), v7);
LABEL_48:
      v36 = (char *)TcpTcbPool + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( !v36[176] )
        PplpLazyInitializeLookasideList((__int64)TcpTcbPool, (__int64)(v36 + 64));
      v37 = (char *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v36 + 64));
      v38 = v37;
      if ( !v37 )
      {
        InetDereferenceAf(v17);
        if ( v9 && !v11 )
          TcpCloseEndpoint((PKSPIN_LOCK)v9);
        if ( byte_1C0221743 >= 0 )
          return 3221225495LL;
        v40 = L"TCB allocation (TCP)";
LABEL_62:
        McTemplateK0z_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v39, v40);
        return 3221225495LL;
      }
      memset(v37, 0, 0x4C0uLL);
      *((_DWORD *)v38 + 26) = 1;
      *((_DWORD *)v38 + 127) = 3;
      KeInitializeSpinLock((PKSPIN_LOCK)v38);
      *((_DWORD *)v38 + 30) |= 1u;
      *((_QWORD *)v38 + 78) = v38 + 600;
      *((_DWORD *)v38 + 191) ^= (TcpGlobalDefaultTemplate ^ *((_DWORD *)v38 + 191)) & 0xFFFFFF;
      KeQuerySystemTimePrecise(v38 + 880);
      KeQuerySystemTimePrecise(v38 + 896);
      *((_WORD *)v38 + 407) |= 1u;
      *((_QWORD *)v38 + 129) = 0LL;
      *((_QWORD *)v38 + 130) = 0LL;
      *((_DWORD *)v38 + 290) = -1;
      *((_DWORD *)v38 + 30) &= 0xFFF3FFFF;
      *((_QWORD *)v38 + 132) = v38 + 1048;
      *((_QWORD *)v38 + 131) = v38 + 1048;
      v41 = (_WORD)TcpBatchOptimizationEnabled << 11;
      *((_WORD *)v38 + 502) = 1;
      *((_WORD *)v38 + 407) = *((_WORD *)v38 + 407) ^ (*((_WORD *)v38 + 407) ^ v41) & 0x800 | 0x80;
      Pool2 = ExAllocatePool2(64LL, 368LL, 1380148052LL);
      *((_QWORD *)v38 + 86) = Pool2;
      if ( !Pool2 )
      {
        ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                                   (__int64)TcpTcbPool,
                                                   HIDWORD(KeGetPcr()[1].LockArray));
        ExFreeToLookasideListEx(ListIndex, v38);
        InetDereferenceAf(v17);
        if ( v9 && !v92 )
          TcpCloseEndpoint((PKSPIN_LOCK)v9);
        if ( (byte_1C0221743 & 0x80) == 0 )
          return 3221225495LL;
        v40 = L"TCB Connect Request Pool (TCP)";
        goto LABEL_62;
      }
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
      {
        v104[1] = 0LL;
        v104[0] = v38;
        PreviouslyGrantedAccess = 7;
        EtwEx_tidActivityInfo(v43, &ActivityStart, v104);
      }
      v45 = v101;
      *((_QWORD *)v38 + 1) = v101;
      *((_DWORD *)v38 + 27) = 2;
      *((_QWORD *)v38 + 2) = v17;
      _InterlockedAdd((volatile signed __int32 *)(v45 + 16), 1u);
      v46 = *((_QWORD *)v38 + 2);
      *((_DWORD *)v38 + 29) |= 1u;
      v47 = *((_DWORD *)v38 + 204) ^ (*((_DWORD *)v38 + 204) ^ (*(unsigned __int8 *)(v46 + 162) << 12)) & 0x1000;
      *((_DWORD *)v38 + 204) = v47;
      if ( (v47 & 0x1000) != 0 )
        *((_DWORD *)v38 + 204) = v47 | 0x6000;
      if ( v9 )
      {
        if ( !v10 )
        {
          v59 = *(void **)(v9 + 32);
          *((_QWORD *)v38 + 107) = v59;
          ObfReferenceObject(v59);
          v60 = *((_QWORD *)v38 + 2);
          *((_QWORD *)v38 + 109) = *(_QWORD *)(v9 + 56);
          *((_QWORD *)v38 + 113) = *(_QWORD *)(v9 + 64);
          if ( *(_QWORD *)(v9 + 24) == v60 )
          {
            v61 = *(_QWORD *)(v9 + 200);
          }
          else if ( v60 == *(_QWORD *)(v9 + 224) )
          {
            v61 = *(_QWORD *)(v9 + 216);
          }
          else
          {
            v61 = 0LL;
          }
          v98[0] = *(_QWORD *)(v60 + 40);
          v62 = *(_QWORD *)(v60 + 48);
          v99 = 0LL;
          v98[1] = v61;
          v63 = *(__int64 (__fastcall **)(_QWORD *))(v62 + 272);
          if ( (char *)v63 == (char *)IpNlpInheritSessionInfo )
            v64 = IpNlpInheritSessionInfo(v98);
          else
            v64 = v63(v98);
          if ( v64 < 0 )
          {
            *((_QWORD *)v38 + 115) = 0LL;
            v65 = 0;
          }
          else
          {
            *((_QWORD *)v38 + 115) = v99;
            v65 = BYTE8(v99);
          }
          *((_DWORD *)v38 + 204) ^= (*((_DWORD *)v38 + 204) ^ (v65 << 17)) & 0x20000;
          *((_OWORD *)v38 + 48) = *(_OWORD *)(v9 + 160);
          *((_OWORD *)v38 + 49) = *(_OWORD *)(v9 + 176);
          *((_QWORD *)v38 + 100) = *(_QWORD *)(v9 + 192);
          v66 = *(_QWORD *)(v9 + 280);
          if ( v66 )
          {
            v67 = NetioNrtAssociateContext(v38, 0LL, v66, v38 + 1128);
            if ( dword_1C021A774 )
            {
              if ( (byte_1C022174A & 0x10) != 0 )
              {
                Privileges = *(PPRIVILEGE_SET **)(v9 + 280);
                v105[1] = 0LL;
                v105[0] = v38;
                McTemplateK0pqpq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  v68,
                  (unsigned int)v105,
                  (_DWORD)v38,
                  1,
                  (char)Privileges,
                  v67);
              }
            }
          }
          if ( Microsoft_Windows_Networking_CorrelationEnabled )
          {
            v55 = 6LL;
            v54 = v9;
            goto LABEL_103;
          }
          goto LABEL_104;
        }
      }
      else if ( !v10 )
      {
        KeQuerySystemTimePrecise(v38 + 872);
        ClientProcess = *(void **)(a2 + 40);
        if ( !ClientProcess )
          ClientProcess = (void *)InetGetClientProcess(v48);
        *((_QWORD *)v38 + 107) = ClientProcess;
        ObfReferenceObject(ClientProcess);
        ProcessTag = InetGetProcessTag(*(_QWORD *)(a2 + 40), *(_QWORD *)(a2 + 48));
        v51 = *((_QWORD *)v38 + 2);
        *((_QWORD *)v38 + 113) = ProcessTag;
        TcpInitializeOptions(v51, v38 + 768);
        if ( (unsigned int)Feature_Servicing_DisableTdiTdxPacketBatch__private_IsEnabledDeviceUsage(v52)
          && (*(_DWORD *)(a2 + 16) & 0x20000000) != 0 )
        {
          v38[806] |= 0x80u;
        }
        if ( Microsoft_Windows_Networking_CorrelationEnabled )
        {
          v54 = *(_QWORD *)(a2 + 32);
          if ( v54 )
          {
            v55 = 4LL;
LABEL_103:
            TcpipEtwTransferActivity(v38, v54, v55);
            goto LABEL_104;
          }
        }
        goto LABEL_104;
      }
      v56 = *(void **)(v10 + 48);
      *((_QWORD *)v38 + 107) = v56;
      ObfReferenceObject(v56);
      v57 = *((_QWORD *)v38 + 2);
      *((_QWORD *)v38 + 109) = *(_QWORD *)(v10 + 64);
      *((_QWORD *)v38 + 113) = *(_QWORD *)(v10 + 72);
      if ( *(_QWORD *)(v10 + 40) == v57 )
      {
        v58 = *(_QWORD *)(v10 + 272);
      }
      else if ( v57 == *(_QWORD *)(v10 + 296) )
      {
        v58 = *(_QWORD *)(v10 + 288);
      }
      else
      {
        v58 = 0LL;
      }
      InetInheritSessionInformationAf(v57, v58, (_QWORD *)v38 + 115, v93);
      *((_DWORD *)v38 + 204) ^= (*((_DWORD *)v38 + 204) ^ ((unsigned __int8)v93[0] << 17)) & 0x20000;
      *((_OWORD *)v38 + 48) = *(_OWORD *)(v10 + 232);
      *((_OWORD *)v38 + 49) = *(_OWORD *)(v10 + 248);
      *((_QWORD *)v38 + 100) = *(_QWORD *)(v10 + 264);
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
      {
        v55 = 5LL;
        v54 = v10;
        goto LABEL_103;
      }
LABEL_104:
      if ( (unsigned int)Feature_Servicing_DisableTdiTdxPacketBatch__private_IsEnabledDeviceUsage(v53) )
        *((_WORD *)v38 + 407) &= ((unsigned __int8)v38[806] >> 7 << 11) | 0xF7FF;
      if ( dword_1C021A774 )
      {
        if ( byte_1C0221742 < 0 )
        {
          v106[1] = 0LL;
          v106[0] = v38;
          McTemplateK0p_EtwWriteTransfer(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_SEND_TRACKER_ENABLED,
            v106,
            v38,
            PreviouslyGrantedAccess);
        }
        if ( dword_1C021A774 )
        {
          if ( (!TcpipTraceFiltersExist || v38[814] < 0) && byte_1C0221746 < 0 )
          {
            PreviouslyGrantedAccessa = v38[764];
            v107[1] = 0LL;
            v107[0] = v38;
            McTemplateK0pqz_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              v69,
              (unsigned int)v107,
              (_DWORD)v38,
              PreviouslyGrantedAccessa,
              (__int64)L"Initializing Template Connect TCB");
          }
          if ( dword_1C021A774 && (!TcpipTraceFiltersExist || v38[814] < 0) && (byte_1C0221741 & 0x40) != 0 )
          {
            Privilegesa = *((_DWORD *)v38 + 33);
            v108[1] = 0LL;
            v108[0] = v38;
            McTemplateK0qqqp_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              v69,
              (unsigned int)v108,
              0,
              2,
              Privilegesa,
              (char)v38);
          }
        }
      }
      KeQuerySystemTimePrecise(v38 + 896);
      **((_QWORD **)v38 + 86) = *(_QWORD *)a2;
      *(_QWORD *)(*((_QWORD *)v38 + 86) + 8LL) = *(_QWORD *)(a2 + 8);
      *(_QWORD *)(*((_QWORD *)v38 + 86) + 56LL) = v38;
      *(_QWORD *)(*((_QWORD *)v38 + 86) + 64LL) = v9;
      *(_BYTE *)(*((_QWORD *)v38 + 86) + 80LL) = v92;
      *(_QWORD *)(*((_QWORD *)v38 + 86) + 72LL) = v10;
      *(_QWORD *)(*((_QWORD *)v38 + 86) + 104LL) = *(_QWORD *)(a2 + 96);
      *(_QWORD *)(*((_QWORD *)v38 + 86) + 120LL) = *(_QWORD *)(a2 + 72);
      *(_QWORD *)(*((_QWORD *)v38 + 86) + 112LL) = *(_QWORD *)(a2 + 112);
      v70 = v103;
      if ( (_QWORD)v103 )
      {
        v71 = *((_QWORD *)v38 + 86);
        *(_OWORD *)(v71 + 280) = *(_OWORD *)v103;
        *(_OWORD *)(v71 + 296) = *(_OWORD *)(v70 + 16);
        *(_OWORD *)(v71 + 312) = *(_OWORD *)(v70 + 32);
        *(_OWORD *)(v71 + 328) = *(_OWORD *)(v70 + 48);
        *(_OWORD *)(v71 + 344) = *(_OWORD *)(v70 + 64);
        *(_QWORD *)(v71 + 360) = *(_QWORD *)(v70 + 80);
        *((_WORD *)v38 + 62) |= 0x600u;
        if ( v38[805] < 0 && dword_1C021A774 && (!TcpipTraceFiltersExist || v38[814] < 0) )
        {
          v103 = 0LL;
          if ( (byte_1C022174B & 0x40) != 0 )
          {
            v103 = (unsigned __int64)v38;
            McTemplateK0p_EtwWriteTransfer(
              &MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_FASTOPEN_REQUESTED,
              &v103,
              v38,
              PreviouslyGrantedAccess);
          }
        }
      }
      else
      {
        v72 = v38[805];
        if ( v72 < 0 )
          v38[805] = v72 & 0x7F;
      }
      if ( v9 )
      {
        if ( !v10 )
        {
          if ( v92 )
            v74 = 0LL;
          else
            v74 = *(_QWORD *)(v9 + 48);
          *((_QWORD *)v38 + 108) = v74;
          *(_QWORD *)(*((_QWORD *)v38 + 86) + 88LL) = *(_QWORD *)(v9 + 40);
          goto LABEL_137;
        }
      }
      else if ( !v10 )
      {
        *(_QWORD *)(*((_QWORD *)v38 + 86) + 88LL) = *(_QWORD *)(a2 + 48);
        *((_QWORD *)v38 + 108) = *(_QWORD *)(a2 + 56);
LABEL_137:
        v75 = *(void **)(*((_QWORD *)v38 + 86) + 88LL);
        if ( v75 )
          ObfReferenceObject(v75);
        if ( !v10 && (!v9 || (*(_DWORD *)(v9 + 12) & 1) == 0) )
        {
          v76 = SOCKADDR_SIZE(*(_WORD *)(*((_QWORD *)v38 + 2) + 24LL));
          memmove((void *)(*((_QWORD *)v38 + 86) + 156LL), *(const void **)(a2 + 64), v76);
        }
        v77 = *(unsigned __int16 **)(a2 + 88);
        v78 = *v77;
        if ( (unsigned int)v78 >= 0x23 )
          v79 = sockaddr_size[0];
        else
          v79 = sockaddr_size[v78];
        memmove((void *)(*((_QWORD *)v38 + 86) + 184LL), v77, v79);
        *((_DWORD *)v38 + 170) = HIDWORD(KeGetPcr()[1].LockArray);
        *(_QWORD *)(*((_QWORD *)v38 + 86) + 48LL) = 0LL;
        *(_DWORD *)(*((_QWORD *)v38 + 86) + 48LL) = *((_DWORD *)v38 + 170);
        v80 = (char *)TcpCreateAndConnectTcbCancelQueue + 120 * *((unsigned int *)v38 + 170);
        *(_DWORD *)(*((_QWORD *)v38 + 86) + 52LL) = _InterlockedExchangeAdd64((volatile signed __int64 *)v80 + 1, 1uLL)
                                                  + 1;
        *(_QWORD *)(a2 + 104) = *(_QWORD *)(*((_QWORD *)v38 + 86) + 48LL);
        v81 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v80);
        v82 = (void *)(*((_QWORD *)v38 + 86) + 48LL);
        v38[684] = 0;
        v83 = v81;
        RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)(v80 + 16), v82, &NodeOrParent, &SearchResult);
        RtlInsertElementGenericTableBasicAvl(
          v80 + 16,
          *((_QWORD *)v38 + 86) + 16LL,
          NodeOrParent,
          (unsigned int)SearchResult);
        KeReleaseSpinLock((PKSPIN_LOCK)v80, v83);
        *((_QWORD *)v38 + 12) = v38 + 88;
        *((_QWORD *)v38 + 11) = v38 + 88;
        *((_QWORD *)v38 + 24) = v38 + 184;
        *((_QWORD *)v38 + 23) = v38 + 184;
        v84 = *((_QWORD *)v38 + 86);
        v85 = *(_QWORD *)(v84 + 72);
        if ( v85 )
        {
          _InterlockedAdd((volatile signed __int32 *)(v85 + 24), 1u);
          *(_BYTE *)(*((_QWORD *)v38 + 86) + 82LL) = 1;
        }
        else
        {
          v86 = *(_QWORD *)(v84 + 64);
          if ( v86 )
          {
            _InterlockedAdd((volatile signed __int32 *)(v86 + 8), 1u);
            *(_BYTE *)(*((_QWORD *)v38 + 86) + 81LL) = 1;
          }
        }
        v87 = v38 + 704;
        if ( v83 )
        {
          NetioInsertWorkQueue(&TcpCreateAndConnectTcbWorkQueue, v87);
        }
        else
        {
          *v87 = 0LL;
          TcpCreateAndConnectTcbWorkQueueRoutine(v38 + 704);
        }
        return 259LL;
      }
      v73 = *((_QWORD *)v38 + 86);
      *((_QWORD *)v38 + 108) = 0LL;
      *(_QWORD *)(v73 + 88) = 0LL;
      goto LABEL_137;
    }
    return 3221226044LL;
  }
  if ( (v8 & 0x40000000) != 0 )
  {
    v10 = *(_QWORD *)(a2 + 24);
    if ( (*(_DWORD *)(v10 + 28) & 8) == 0 || v6 != 23 || IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v3 + 4)) )
    {
      v17 = *(_QWORD *)(v10 + 40);
      CarAcquireCacheAwareReference(*(_QWORD *)(v17 + 16), 1);
      goto LABEL_48;
    }
    return 3221226044LL;
  }
  v19 = *(struct _KPROCESS **)(a2 + 40);
  AccessStatus = 0;
  GrantedAccess = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  if ( !v19 )
    v19 = (struct _KPROCESS *)((__int64 (*)(void))InetGetClientProcess)();
  SeCaptureSubjectContextEx(*(PETHREAD *)(a2 + 48), v19, &SubjectContext);
  GenericMapping = IoGetFileObjectGenericMapping();
  v21 = SeAccessCheck(
          &TcpipEndpointCreationSdData,
          &SubjectContext,
          0,
          0x1200A9u,
          0,
          0LL,
          GenericMapping,
          1,
          &GrantedAccess,
          &AccessStatus);
  SeReleaseSubjectContext(&SubjectContext);
  if ( v21 )
  {
    v17 = InetFindAndReferenceAf(&TcpInetTransport);
    if ( v17 )
    {
      v11 = 0;
      goto LABEL_48;
    }
    if ( dword_1C021A774 && (byte_1C0221741 & 8) != 0 )
    {
      ProcessId = (unsigned __int8)PsGetProcessId(v19);
      v30 = *(ADDRESS_FAMILY **)(a2 + 88);
      v102 = 0LL;
      v31 = ProcessId;
      v101 = 0LL;
      v32 = *(ADDRESS_FAMILY **)(a2 + 64);
      PsGetProcessStartKey(v19);
      SOCKADDR_SIZE(*v30);
      v33 = SOCKADDR_SIZE(*v32);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_FAILED_AF_V1,
        (unsigned int)&v101,
        v33,
        (__int64)v32,
        v35,
        (__int64)v30,
        0,
        v31,
        0,
        0,
        v34);
    }
    return 3221225488LL;
  }
  else
  {
    if ( dword_1C021A774 && (byte_1C0221741 & 8) != 0 )
    {
      v22 = (unsigned __int8)PsGetProcessId(v19);
      v23 = *(ADDRESS_FAMILY **)(a2 + 88);
      v102 = 0LL;
      v24 = v22;
      v101 = 0LL;
      v25 = *(ADDRESS_FAMILY **)(a2 + 64);
      PsGetProcessStartKey(v19);
      SOCKADDR_SIZE(*v23);
      v26 = SOCKADDR_SIZE(*v25);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_FAILED_ACCESS_V1,
        (unsigned int)&v101,
        v26,
        (__int64)v25,
        v28,
        (__int64)v23,
        0,
        v24,
        0,
        0,
        v27);
    }
    return (unsigned int)AccessStatus;
  }
}
