/*
 * XREFs of TcpCreateAndConnectTcb @ 0x1C006BEEC
 * Callers:
 *     TcpTlProviderConnectCalloutRoutine @ 0x1C006BEC0 (TcpTlProviderConnectCalloutRoutine.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     PplpRetrieveListIndex @ 0x1C002B504 (PplpRetrieveListIndex.c)
 *     CarAcquireCacheAwareReference @ 0x1C004D4E0 (CarAcquireCacheAwareReference.c)
 *     PplpLazyInitializeLookasideList @ 0x1C005562C (PplpLazyInitializeLookasideList.c)
 *     _tlgKeywordOn @ 0x1C005737C (_tlgKeywordOn.c)
 *     InetInheritSessionInformationAf @ 0x1C0058698 (InetInheritSessionInformationAf.c)
 *     IpNlpInheritSessionInfo @ 0x1C006CDD0 (IpNlpInheritSessionInfo.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C006CFB0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     InetGetProcessTag @ 0x1C006E344 (InetGetProcessTag.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0086954 (IN6_IS_ADDR_V4MAPPED.c)
 *     InetFindAndReferenceAf @ 0x1C0087640 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x1C0087960 (_InetDereferenceAf.c)
 *     TcpCloseEndpoint @ 0x1C00A3854 (TcpCloseEndpoint.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00ACDDC (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     InetGetClientProcess @ 0x1C00C14C0 (InetGetClientProcess.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4E40 (memmove.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     McTemplateK0p_EtwWriteTransfer @ 0x1C00DD09C (McTemplateK0p_EtwWriteTransfer.c)
 *     TcpipEtwTransferActivity @ 0x1C013C978 (TcpipEtwTransferActivity.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 *     EtwEx_tidActivityInfo @ 0x1C01475B0 (EtwEx_tidActivityInfo.c)
 *     McTemplateK0pqpq_EtwWriteTransfer @ 0x1C01478C8 (McTemplateK0pqpq_EtwWriteTransfer.c)
 *     McTemplateK0pqz_EtwWriteTransfer @ 0x1C0147BA4 (McTemplateK0pqz_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C014835C (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x1C0148444 (McTemplateK0qqqp_EtwWriteTransfer.c)
 *     TcpInitializeOptions @ 0x1C0152824 (TcpInitializeOptions.c)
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
  __int64 v52; // rdx
  __int64 v53; // r8
  void *v54; // rcx
  __int64 v55; // rcx
  __int64 v56; // rdx
  void *v57; // rcx
  __int64 v58; // rcx
  __int64 v59; // rdx
  __int64 v60; // rax
  __int64 (__fastcall *v61)(_QWORD *); // rax
  int v62; // eax
  unsigned __int8 v63; // al
  __int64 v64; // r8
  char v65; // al
  __int64 v66; // rcx
  __int64 v67; // rax
  char v68; // al
  __int64 v69; // rax
  __int64 v70; // rax
  void *v71; // rcx
  UCHAR v72; // al
  unsigned __int16 *v73; // rdx
  __int64 v74; // rax
  unsigned int v75; // ecx
  char *v76; // rdi
  KIRQL v77; // al
  void *v78; // rdx
  KIRQL v79; // r14
  __int64 v80; // rcx
  __int64 v81; // rax
  __int64 v82; // rax
  _QWORD *v83; // rdx
  int PreviouslyGrantedAccess; // [rsp+20h] [rbp-E0h]
  char PreviouslyGrantedAccessa; // [rsp+20h] [rbp-E0h]
  PPRIVILEGE_SET *Privileges; // [rsp+28h] [rbp-D8h]
  char Privilegesa; // [rsp+28h] [rbp-D8h]
  char v88; // [rsp+60h] [rbp-A0h]
  char v89[3]; // [rsp+61h] [rbp-9Fh] BYREF
  NTSTATUS AccessStatus; // [rsp+64h] [rbp-9Ch] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+68h] [rbp-98h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+6Ch] [rbp-94h] BYREF
  PVOID NodeOrParent; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v94[2]; // [rsp+78h] [rbp-88h] BYREF
  __int128 v95; // [rsp+88h] [rbp-78h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+98h] [rbp-68h] BYREF
  __int64 v97; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v98; // [rsp+C0h] [rbp-40h]
  __int128 v99; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v100[2]; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v101[2]; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v102[2]; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v103[2]; // [rsp+108h] [rbp+8h] BYREF
  _QWORD v104[2]; // [rsp+118h] [rbp+18h] BYREF
  char v105[32]; // [rsp+128h] [rbp+28h] BYREF

  v97 = a1;
  v3 = *(__int16 **)(a2 + 88);
  NodeOrParent = 0LL;
  SearchResult = TableEmptyTree;
  *(_QWORD *)&v99 = a3;
  v6 = *v3;
  v89[0] = 0;
  if ( !v3[1] )
    return 3221225991LL;
  v7 = 2LL;
  if ( v6 != 2 && v6 != 23 )
    return 3221225991LL;
  v8 = *(_DWORD *)(a2 + 16);
  v9 = 0LL;
  v88 = 0;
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
      v88 = v11;
      if ( (v14 & 0x20) != 0 )
        return 3221225860LL;
      if ( a3 )
      {
        if ( v14 >= 0 )
          return 3221226029LL;
        if ( (unsigned __int8)KfdIsTfoIncompatibleFilterPresent() )
        {
          if ( !dword_1C0222814
            && !_InterlockedCompareExchange(&dword_1C0222814, 1, 0)
            && (unsigned int)dword_1C021B798 > 5
            && tlgKeywordOn((__int64)&dword_1C021B798, 0x400000000000LL) )
          {
            tlgWriteTransfer_EtwWriteTransfer(
              (int)&dword_1C021B798,
              (int)&dword_1C01EA3CE,
              0,
              0,
              2u,
              (PEVENT_DATA_DESCRIPTOR)v105);
          }
          if ( dword_1C021B774 && (byte_1C022270B & 0x40) != 0 )
          {
            v98 = 0LL;
            v97 = v9;
            McTemplateK0p_EtwWriteTransfer(
              &MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_FASTOPEN_INCOMPAT_CALLOUT,
              &v97,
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
        if ( byte_1C0222703 >= 0 )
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
        if ( v9 && !v88 )
          TcpCloseEndpoint((PKSPIN_LOCK)v9);
        if ( (byte_1C0222703 & 0x80) == 0 )
          return 3221225495LL;
        v40 = L"TCB Connect Request Pool (TCP)";
        goto LABEL_62;
      }
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
      {
        v100[1] = 0LL;
        v100[0] = v38;
        PreviouslyGrantedAccess = 7;
        EtwEx_tidActivityInfo(v43, &ActivityStart, v100);
      }
      v45 = v97;
      *((_QWORD *)v38 + 1) = v97;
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
          v57 = *(void **)(v9 + 32);
          *((_QWORD *)v38 + 107) = v57;
          ObfReferenceObject(v57);
          v58 = *((_QWORD *)v38 + 2);
          *((_QWORD *)v38 + 109) = *(_QWORD *)(v9 + 56);
          *((_QWORD *)v38 + 113) = *(_QWORD *)(v9 + 64);
          if ( *(_QWORD *)(v9 + 24) == v58 )
          {
            v59 = *(_QWORD *)(v9 + 200);
          }
          else if ( v58 == *(_QWORD *)(v9 + 224) )
          {
            v59 = *(_QWORD *)(v9 + 216);
          }
          else
          {
            v59 = 0LL;
          }
          v94[0] = *(_QWORD *)(v58 + 40);
          v60 = *(_QWORD *)(v58 + 48);
          v95 = 0LL;
          v94[1] = v59;
          v61 = *(__int64 (__fastcall **)(_QWORD *))(v60 + 272);
          if ( (char *)v61 == (char *)IpNlpInheritSessionInfo )
            v62 = IpNlpInheritSessionInfo(v94);
          else
            v62 = v61(v94);
          if ( v62 < 0 )
          {
            *((_QWORD *)v38 + 115) = 0LL;
            v63 = 0;
          }
          else
          {
            *((_QWORD *)v38 + 115) = v95;
            v63 = BYTE8(v95);
          }
          *((_DWORD *)v38 + 204) ^= (*((_DWORD *)v38 + 204) ^ (v63 << 17)) & 0x20000;
          *((_OWORD *)v38 + 48) = *(_OWORD *)(v9 + 160);
          *((_OWORD *)v38 + 49) = *(_OWORD *)(v9 + 176);
          *((_QWORD *)v38 + 100) = *(_QWORD *)(v9 + 192);
          v64 = *(_QWORD *)(v9 + 280);
          if ( v64 )
          {
            v65 = NetioNrtAssociateContext(v38, 0LL, v64, v38 + 1128);
            if ( dword_1C021B774 )
            {
              if ( (byte_1C022270A & 0x10) != 0 )
              {
                Privileges = *(PPRIVILEGE_SET **)(v9 + 280);
                v101[1] = 0LL;
                v101[0] = v38;
                McTemplateK0pqpq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  v52,
                  (unsigned int)v101,
                  (_DWORD)v38,
                  1,
                  (char)Privileges,
                  v65);
              }
            }
          }
          if ( Microsoft_Windows_Networking_CorrelationEnabled )
          {
            v53 = 6LL;
            v52 = v9;
            goto LABEL_102;
          }
          goto LABEL_103;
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
        if ( (*(_DWORD *)(a2 + 16) & 0x20000000) != 0 )
          v38[806] |= 0x80u;
        if ( Microsoft_Windows_Networking_CorrelationEnabled )
        {
          v52 = *(_QWORD *)(a2 + 32);
          if ( v52 )
          {
            v53 = 4LL;
LABEL_102:
            TcpipEtwTransferActivity(v38, v52, v53);
            goto LABEL_103;
          }
        }
        goto LABEL_103;
      }
      v54 = *(void **)(v10 + 48);
      *((_QWORD *)v38 + 107) = v54;
      ObfReferenceObject(v54);
      v55 = *((_QWORD *)v38 + 2);
      *((_QWORD *)v38 + 109) = *(_QWORD *)(v10 + 64);
      *((_QWORD *)v38 + 113) = *(_QWORD *)(v10 + 72);
      if ( *(_QWORD *)(v10 + 40) == v55 )
      {
        v56 = *(_QWORD *)(v10 + 272);
      }
      else if ( v55 == *(_QWORD *)(v10 + 296) )
      {
        v56 = *(_QWORD *)(v10 + 288);
      }
      else
      {
        v56 = 0LL;
      }
      InetInheritSessionInformationAf(v55, v56, (_QWORD *)v38 + 115, v89);
      *((_DWORD *)v38 + 204) ^= (*((_DWORD *)v38 + 204) ^ ((unsigned __int8)v89[0] << 17)) & 0x20000;
      *((_OWORD *)v38 + 48) = *(_OWORD *)(v10 + 232);
      *((_OWORD *)v38 + 49) = *(_OWORD *)(v10 + 248);
      *((_QWORD *)v38 + 100) = *(_QWORD *)(v10 + 264);
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
      {
        v53 = 5LL;
        v52 = v10;
        goto LABEL_102;
      }
LABEL_103:
      *((_WORD *)v38 + 407) &= ((unsigned __int8)v38[806] >> 7 << 11) | 0xF7FF;
      if ( dword_1C021B774 )
      {
        if ( byte_1C0222702 < 0 )
        {
          v102[1] = 0LL;
          v102[0] = v38;
          McTemplateK0p_EtwWriteTransfer(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_SEND_TRACKER_ENABLED,
            v102,
            v38,
            PreviouslyGrantedAccess);
        }
        if ( dword_1C021B774 )
        {
          if ( (!TcpipTraceFiltersExist || v38[814] < 0) && byte_1C0222706 < 0 )
          {
            PreviouslyGrantedAccessa = v38[764];
            v103[1] = 0LL;
            v103[0] = v38;
            McTemplateK0pqz_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              v52,
              (unsigned int)v103,
              (_DWORD)v38,
              PreviouslyGrantedAccessa,
              (__int64)L"Initializing Template Connect TCB");
          }
          if ( dword_1C021B774 && (!TcpipTraceFiltersExist || v38[814] < 0) && (byte_1C0222701 & 0x40) != 0 )
          {
            Privilegesa = *((_DWORD *)v38 + 33);
            v104[1] = 0LL;
            v104[0] = v38;
            McTemplateK0qqqp_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              v52,
              (unsigned int)v104,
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
      *(_BYTE *)(*((_QWORD *)v38 + 86) + 80LL) = v88;
      *(_QWORD *)(*((_QWORD *)v38 + 86) + 72LL) = v10;
      *(_QWORD *)(*((_QWORD *)v38 + 86) + 104LL) = *(_QWORD *)(a2 + 96);
      *(_QWORD *)(*((_QWORD *)v38 + 86) + 120LL) = *(_QWORD *)(a2 + 72);
      *(_QWORD *)(*((_QWORD *)v38 + 86) + 112LL) = *(_QWORD *)(a2 + 112);
      v66 = v99;
      if ( (_QWORD)v99 )
      {
        v67 = *((_QWORD *)v38 + 86);
        *(_OWORD *)(v67 + 280) = *(_OWORD *)v99;
        *(_OWORD *)(v67 + 296) = *(_OWORD *)(v66 + 16);
        *(_OWORD *)(v67 + 312) = *(_OWORD *)(v66 + 32);
        *(_OWORD *)(v67 + 328) = *(_OWORD *)(v66 + 48);
        *(_OWORD *)(v67 + 344) = *(_OWORD *)(v66 + 64);
        *(_QWORD *)(v67 + 360) = *(_QWORD *)(v66 + 80);
        *((_WORD *)v38 + 62) |= 0x600u;
        if ( v38[805] < 0 && dword_1C021B774 && (!TcpipTraceFiltersExist || v38[814] < 0) )
        {
          v99 = 0LL;
          if ( (byte_1C022270B & 0x40) != 0 )
          {
            v99 = (unsigned __int64)v38;
            McTemplateK0p_EtwWriteTransfer(
              &MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_FASTOPEN_REQUESTED,
              &v99,
              v38,
              PreviouslyGrantedAccess);
          }
        }
      }
      else
      {
        v68 = v38[805];
        if ( v68 < 0 )
          v38[805] = v68 & 0x7F;
      }
      if ( v9 )
      {
        if ( !v10 )
        {
          if ( v88 )
            v70 = 0LL;
          else
            v70 = *(_QWORD *)(v9 + 48);
          *((_QWORD *)v38 + 108) = v70;
          *(_QWORD *)(*((_QWORD *)v38 + 86) + 88LL) = *(_QWORD *)(v9 + 40);
          goto LABEL_134;
        }
      }
      else if ( !v10 )
      {
        *(_QWORD *)(*((_QWORD *)v38 + 86) + 88LL) = *(_QWORD *)(a2 + 48);
        *((_QWORD *)v38 + 108) = *(_QWORD *)(a2 + 56);
LABEL_134:
        v71 = *(void **)(*((_QWORD *)v38 + 86) + 88LL);
        if ( v71 )
          ObfReferenceObject(v71);
        if ( !v10 && (!v9 || (*(_DWORD *)(v9 + 12) & 1) == 0) )
        {
          v72 = SOCKADDR_SIZE(*(_WORD *)(*((_QWORD *)v38 + 2) + 24LL));
          memmove((void *)(*((_QWORD *)v38 + 86) + 156LL), *(const void **)(a2 + 64), v72);
        }
        v73 = *(unsigned __int16 **)(a2 + 88);
        v74 = *v73;
        if ( (unsigned int)v74 >= 0x23 )
          v75 = sockaddr_size[0];
        else
          v75 = sockaddr_size[v74];
        memmove((void *)(*((_QWORD *)v38 + 86) + 184LL), v73, v75);
        *((_DWORD *)v38 + 170) = HIDWORD(KeGetPcr()[1].LockArray);
        *(_QWORD *)(*((_QWORD *)v38 + 86) + 48LL) = 0LL;
        *(_DWORD *)(*((_QWORD *)v38 + 86) + 48LL) = *((_DWORD *)v38 + 170);
        v76 = (char *)TcpCreateAndConnectTcbCancelQueue + 120 * *((unsigned int *)v38 + 170);
        *(_DWORD *)(*((_QWORD *)v38 + 86) + 52LL) = _InterlockedExchangeAdd64((volatile signed __int64 *)v76 + 1, 1uLL)
                                                  + 1;
        *(_QWORD *)(a2 + 104) = *(_QWORD *)(*((_QWORD *)v38 + 86) + 48LL);
        v77 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v76);
        v78 = (void *)(*((_QWORD *)v38 + 86) + 48LL);
        v38[684] = 0;
        v79 = v77;
        RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)(v76 + 16), v78, &NodeOrParent, &SearchResult);
        RtlInsertElementGenericTableBasicAvl(
          v76 + 16,
          *((_QWORD *)v38 + 86) + 16LL,
          NodeOrParent,
          (unsigned int)SearchResult);
        KeReleaseSpinLock((PKSPIN_LOCK)v76, v79);
        *((_QWORD *)v38 + 12) = v38 + 88;
        *((_QWORD *)v38 + 11) = v38 + 88;
        *((_QWORD *)v38 + 24) = v38 + 184;
        *((_QWORD *)v38 + 23) = v38 + 184;
        v80 = *((_QWORD *)v38 + 86);
        v81 = *(_QWORD *)(v80 + 72);
        if ( v81 )
        {
          _InterlockedAdd((volatile signed __int32 *)(v81 + 24), 1u);
          *(_BYTE *)(*((_QWORD *)v38 + 86) + 82LL) = 1;
        }
        else
        {
          v82 = *(_QWORD *)(v80 + 64);
          if ( v82 )
          {
            _InterlockedAdd((volatile signed __int32 *)(v82 + 8), 1u);
            *(_BYTE *)(*((_QWORD *)v38 + 86) + 81LL) = 1;
          }
        }
        v83 = v38 + 704;
        if ( v79 )
        {
          NetioInsertWorkQueue(&TcpCreateAndConnectTcbWorkQueue, v83);
        }
        else
        {
          *v83 = 0LL;
          TcpCreateAndConnectTcbWorkQueueRoutine(v38 + 704);
        }
        return 259LL;
      }
      v69 = *((_QWORD *)v38 + 86);
      *((_QWORD *)v38 + 108) = 0LL;
      *(_QWORD *)(v69 + 88) = 0LL;
      goto LABEL_134;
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
    if ( dword_1C021B774 && (byte_1C0222701 & 8) != 0 )
    {
      ProcessId = (unsigned __int8)PsGetProcessId(v19);
      v30 = *(ADDRESS_FAMILY **)(a2 + 88);
      v98 = 0LL;
      v31 = ProcessId;
      v97 = 0LL;
      v32 = *(ADDRESS_FAMILY **)(a2 + 64);
      PsGetProcessStartKey(v19);
      SOCKADDR_SIZE(*v30);
      v33 = SOCKADDR_SIZE(*v32);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_FAILED_AF_V1,
        (unsigned int)&v97,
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
    if ( dword_1C021B774 && (byte_1C0222701 & 8) != 0 )
    {
      v22 = (unsigned __int8)PsGetProcessId(v19);
      v23 = *(ADDRESS_FAMILY **)(a2 + 88);
      v98 = 0LL;
      v24 = v22;
      v97 = 0LL;
      v25 = *(ADDRESS_FAMILY **)(a2 + 64);
      PsGetProcessStartKey(v19);
      SOCKADDR_SIZE(*v23);
      v26 = SOCKADDR_SIZE(*v25);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_FAILED_ACCESS_V1,
        (unsigned int)&v97,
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
