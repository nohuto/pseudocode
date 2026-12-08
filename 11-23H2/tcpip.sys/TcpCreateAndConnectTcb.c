/*
 * XREFs of TcpCreateAndConnectTcb
 * Callers:
 *     TcpTlProviderConnectCalloutRoutine
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     _InetDereferenceAf
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CarAcquireCacheAwareReference
 *     EtwEx_tidActivityInfo
 *     IN6_IS_ADDR_V4MAPPED
 *     InetFindAndReferenceAf
 *     InetGetClientProcess
 *     InetGetProcessTag
 *     InetInheritSessionInformationAf
 *     IpNlpInheritSessionInfo
 *     McTemplateK0p_EtwWriteTransfer
 *     McTemplateK0pqpq_EtwWriteTransfer
 *     McTemplateK0pqz_EtwWriteTransfer
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer
 *     McTemplateK0qqqp_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 *     memset
 *     PplpLazyInitializeLookasideList
 *     PplpRetrieveListIndex
 *     SOCKADDR_SIZE
 *     TcpCloseEndpoint
 *     TcpCreateAndConnectTcbWorkQueueRoutine
 *     TcpInitializeOptions
 *     TcpipEtwTransferActivity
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
  _KPROCESS *v19; // r13
  GENERIC_MAPPING *FileObjectGenericMapping; // rax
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
  PVOID v37; // rax
  __int64 v38; // rsi
  __int64 v39; // r8
  const wchar_t *v40; // r9
  __int64 v41; // rax
  PVOID Pool2; // rax
  __int64 v43; // rcx
  __int64 v44; // r9
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  __int64 v46; // rax
  __int64 v47; // rax
  int v48; // ecx
  void *ClientProcess; // rax
  __int64 ProcessTag; // rax
  _BYTE *v51; // rcx
  __int64 v52; // rdx
  int v53; // r8d
  void *v54; // rcx
  __int64 v55; // rcx
  __int64 v56; // rdx
  void *v57; // rcx
  __int64 v58; // rcx
  __int64 v59; // rdx
  __int64 v60; // rax
  __int64 (__fastcall *v61)(__int64 *); // rax
  int v62; // eax
  unsigned __int8 v63; // al
  __int64 v64; // r8
  int v65; // eax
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
  __int64 PreviouslyGrantedAccess; // [rsp+20h] [rbp-E0h]
  PPRIVILEGE_SET *Privileges; // [rsp+28h] [rbp-D8h]
  char Privilegesa; // [rsp+28h] [rbp-D8h]
  PGENERIC_MAPPING GenericMapping; // [rsp+30h] [rbp-D0h]
  char v88; // [rsp+60h] [rbp-A0h]
  _BYTE v89[3]; // [rsp+61h] [rbp-9Fh] BYREF
  NTSTATUS AccessStatus; // [rsp+64h] [rbp-9Ch] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+68h] [rbp-98h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+6Ch] [rbp-94h] BYREF
  PVOID NodeOrParent; // [rsp+70h] [rbp-90h] BYREF
  __int64 v94[2]; // [rsp+78h] [rbp-88h] BYREF
  __int128 v95; // [rsp+88h] [rbp-78h]
  _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+98h] [rbp-68h] BYREF
  GUID v97; // [rsp+B8h] [rbp-48h] BYREF
  unsigned __int128 v98; // [rsp+C8h] [rbp-38h] BYREF
  GUID v99; // [rsp+D8h] [rbp-28h] BYREF
  GUID v100; // [rsp+E8h] [rbp-18h] BYREF
  GUID v101; // [rsp+F8h] [rbp-8h] BYREF
  unsigned __int128 v102; // [rsp+108h] [rbp+8h] BYREF
  GUID v103; // [rsp+118h] [rbp+18h] BYREF
  _EVENT_DATA_DESCRIPTOR v104; // [rsp+128h] [rbp+28h] BYREF

  *(_QWORD *)&v97.Data1 = a1;
  v3 = *(__int16 **)(a2 + 88);
  NodeOrParent = 0LL;
  SearchResult = TableEmptyTree;
  *(_QWORD *)&v98 = a3;
  v6 = *v3;
  v89[0] = 0;
  if ( !v3[1] )
  {
    return 3221225991LL;
  }
  v7 = 2LL;
  if ( v6 != 2 && v6 != 23 )
  {
    return 3221225991LL;
  }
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
      ExFreePoolWithTag(v12, 'ITcT');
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
      {
        return 3221225860LL;
      }
      if ( a3 )
      {
        if ( v14 >= 0 )
        {
          return 3221226029LL;
        }
        if ( (unsigned __int8)KfdIsTfoIncompatibleFilterPresent() )
        {
          if ( !dword_1C0222814
            && !_InterlockedCompareExchange(&dword_1C0222814, 1, 0)
            && (unsigned int)dword_1C021B798 > 5
            && tlgKeywordOn((__int64)&dword_1C021B798, 0x400000000000LL) )
          {
            tlgWriteTransfer_EtwWriteTransfer(
              (__int64)&dword_1C021B798,
              (unsigned __int8 *)dword_1C01EA3CE,
              0LL,
              0LL,
              2u,
              &v104);
          }
          if ( dword_1C021B774 && (unk_1C022270B & 0x40) != 0 )
          {
            *(_QWORD *)v97.Data4 = 0LL;
            *(_QWORD *)&v97.Data1 = v9;
            McTemplateK0p_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_FASTOPEN_INCOMPAT_CALLOUT, &v97, v9);
          }
          v16 = *(_BYTE *)(v9 + 197);
          if ( v16 < 0 )
          {
            *(_BYTE *)(v9 + 197) = v16 & 0x7F;
          }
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
      {
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v18 + 24), v7);
      }
LABEL_48:
      v36 = (char *)TcpTcbPool + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( !v36[176] )
      {
        PplpLazyInitializeLookasideList((__int64)TcpTcbPool, (__int64)(v36 + 64));
      }
      v37 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v36 + 64));
      v38 = (__int64)v37;
      if ( !v37 )
      {
        InetDereferenceAf(v17);
        if ( v9 && !v11 )
        {
          TcpCloseEndpoint((PKSPIN_LOCK)v9, 0LL);
        }
        if ( unk_1C0222703 >= 0 )
        {
          return 3221225495LL;
        }
        v40 = L"TCB allocation (TCP)";
LABEL_62:
        McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v39, v40);
        return 3221225495LL;
      }
      memset(v37, 0, 0x4C0uLL);
      *(_DWORD *)(v38 + 104) = 1;
      *(_DWORD *)(v38 + 508) = 3;
      KeInitializeSpinLock((PKSPIN_LOCK)v38);
      *(_DWORD *)(v38 + 120) |= 1u;
      *(_QWORD *)(v38 + 624) = v38 + 600;
      *(_DWORD *)(v38 + 764) ^= (TcpGlobalDefaultTemplate ^ *(_DWORD *)(v38 + 764)) & 0xFFFFFF;
      KeQuerySystemTimePrecise((PLARGE_INTEGER)(v38 + 880));
      KeQuerySystemTimePrecise((PLARGE_INTEGER)(v38 + 896));
      *(_WORD *)(v38 + 814) |= 1u;
      *(_QWORD *)(v38 + 1032) = 0LL;
      *(_QWORD *)(v38 + 1040) = 0LL;
      *(_DWORD *)(v38 + 1160) = -1;
      *(_DWORD *)(v38 + 120) &= 0xFFF3FFFF;
      *(_QWORD *)(v38 + 1056) = v38 + 1048;
      *(_QWORD *)(v38 + 1048) = v38 + 1048;
      v41 = (unsigned __int16)((_WORD)TcpBatchOptimizationEnabled << 11);
      *(_WORD *)(v38 + 1004) = 1;
      *(_WORD *)(v38 + 814) = *(_WORD *)(v38 + 814) ^ (*(_WORD *)(v38 + 814) ^ v41) & 0x800 | 0x80;
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x170uLL, 'RCcT');
      *(_QWORD *)(v38 + 688) = Pool2;
      if ( !Pool2 )
      {
        ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex((__int64)TcpTcbPool, HIDWORD(KeGetPcr()[1].LockArray));
        ExFreeToLookasideListEx(ListIndex, (PVOID)v38);
        InetDereferenceAf(v17);
        if ( v9 && !v88 )
        {
          TcpCloseEndpoint((PKSPIN_LOCK)v9, 0LL);
        }
        if ( (unk_1C0222703 & 0x80) == 0 )
        {
          return 3221225495LL;
        }
        v40 = L"TCB Connect Request Pool (TCP)";
        goto LABEL_62;
      }
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
      {
        *(_QWORD *)v99.Data4 = 0LL;
        *(_QWORD *)&v99.Data1 = v38;
        LODWORD(PreviouslyGrantedAccess) = 7;
        EtwEx_tidActivityInfo(v43, &ActivityStart, &v99, v44, PreviouslyGrantedAccess);
      }
      v46 = *(_QWORD *)&v97.Data1;
      *(_QWORD *)(v38 + 8) = *(_QWORD *)&v97.Data1;
      *(_DWORD *)(v38 + 108) = 2;
      *(_QWORD *)(v38 + 16) = v17;
      _InterlockedAdd((volatile signed __int32 *)(v46 + 16), 1u);
      v47 = *(_QWORD *)(v38 + 16);
      *(_DWORD *)(v38 + 116) |= 1u;
      v48 = *(_DWORD *)(v38 + 816) ^ (*(_DWORD *)(v38 + 816) ^ (*(unsigned __int8 *)(v47 + 162) << 12)) & 0x1000;
      *(_DWORD *)(v38 + 816) = v48;
      if ( (v48 & 0x1000) != 0 )
      {
        *(_DWORD *)(v38 + 816) = v48 | 0x6000;
      }
      if ( v9 )
      {
        if ( !v10 )
        {
          v57 = *(void **)(v9 + 32);
          *(_QWORD *)(v38 + 856) = v57;
          ObfReferenceObject(v57);
          v58 = *(_QWORD *)(v38 + 16);
          *(_QWORD *)(v38 + 872) = *(_QWORD *)(v9 + 56);
          *(_QWORD *)(v38 + 904) = *(_QWORD *)(v9 + 64);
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
          v61 = *(__int64 (__fastcall **)(__int64 *))(v60 + 272);
          if ( v61 == IpNlpInheritSessionInfo )
          {
            v62 = IpNlpInheritSessionInfo(v94);
          }
          else
          {
            v62 = v61(v94);
          }
          if ( v62 < 0 )
          {
            *(_QWORD *)(v38 + 920) = 0LL;
            v63 = 0;
          }
          else
          {
            *(_QWORD *)(v38 + 920) = v95;
            v63 = BYTE8(v95);
          }
          *(_DWORD *)(v38 + 816) ^= (*(_DWORD *)(v38 + 816) ^ (v63 << 17)) & 0x20000;
          *(_OWORD *)(v38 + 768) = *(_OWORD *)(v9 + 160);
          *(_OWORD *)(v38 + 784) = *(_OWORD *)(v9 + 176);
          *(_QWORD *)(v38 + 800) = *(_QWORD *)(v9 + 192);
          v64 = *(_QWORD *)(v9 + 280);
          if ( v64 )
          {
            v65 = NetioNrtAssociateContext(v38, 0LL, v64, v38 + 1128);
            if ( dword_1C021B774 )
            {
              if ( (unk_1C022270A & 0x10) != 0 )
              {
                LODWORD(GenericMapping) = v65;
                Privileges = *(PPRIVILEGE_SET **)(v9 + 280);
                LODWORD(PreviouslyGrantedAccess) = 1;
                *(_QWORD *)v100.Data4 = 0LL;
                *(_QWORD *)&v100.Data1 = v38;
                McTemplateK0pqpq_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  v52,
                  &v100,
                  v38,
                  PreviouslyGrantedAccess,
                  Privileges,
                  GenericMapping);
              }
            }
          }
          if ( Microsoft_Windows_Networking_CorrelationEnabled )
          {
            v53 = 6;
            v52 = v9;
            goto LABEL_102;
          }
          goto LABEL_103;
        }
      }
      else if ( !v10 )
      {
        KeQuerySystemTimePrecise((PLARGE_INTEGER)(v38 + 872));
        ClientProcess = *(void **)(a2 + 40);
        if ( !ClientProcess )
        {
          ClientProcess = (void *)InetGetClientProcess();
        }
        *(_QWORD *)(v38 + 856) = ClientProcess;
        ObfReferenceObject(ClientProcess);
        ProcessTag = InetGetProcessTag(*(_QWORD *)(a2 + 40), *(_KTHREAD **)(a2 + 48));
        v51 = *(_BYTE **)(v38 + 16);
        *(_QWORD *)(v38 + 904) = ProcessTag;
        TcpInitializeOptions(v51, v38 + 768);
        if ( (*(_DWORD *)(a2 + 16) & 0x20000000) != 0 )
        {
          *(_BYTE *)(v38 + 806) |= 0x80u;
        }
        if ( Microsoft_Windows_Networking_CorrelationEnabled )
        {
          v52 = *(_QWORD *)(a2 + 32);
          if ( v52 )
          {
            v53 = 4;
LABEL_102:
            TcpipEtwTransferActivity(v38, v52, v53);
            goto LABEL_103;
          }
        }
        goto LABEL_103;
      }
      v54 = *(void **)(v10 + 48);
      *(_QWORD *)(v38 + 856) = v54;
      ObfReferenceObject(v54);
      v55 = *(_QWORD *)(v38 + 16);
      *(_QWORD *)(v38 + 872) = *(_QWORD *)(v10 + 64);
      *(_QWORD *)(v38 + 904) = *(_QWORD *)(v10 + 72);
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
      InetInheritSessionInformationAf(v55, v56, (_QWORD *)(v38 + 920), v89);
      *(_DWORD *)(v38 + 816) ^= (*(_DWORD *)(v38 + 816) ^ (v89[0] << 17)) & 0x20000;
      *(_OWORD *)(v38 + 768) = *(_OWORD *)(v10 + 232);
      *(_OWORD *)(v38 + 784) = *(_OWORD *)(v10 + 248);
      *(_QWORD *)(v38 + 800) = *(_QWORD *)(v10 + 264);
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
      {
        v53 = 5;
        v52 = v10;
        goto LABEL_102;
      }
LABEL_103:
      *(_WORD *)(v38 + 814) &= (*(_BYTE *)(v38 + 806) >> 7 << 11) | 0xF7FF;
      if ( dword_1C021B774 )
      {
        if ( (unk_1C0222702 & 0x80) != 0 )
        {
          *(_QWORD *)v101.Data4 = 0LL;
          *(_QWORD *)&v101.Data1 = v38;
          McTemplateK0p_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_SEND_TRACKER_ENABLED, &v101, v38);
        }
        if ( dword_1C021B774 )
        {
          if ( (!TcpipTraceFiltersExist || (*(_BYTE *)(v38 + 814) & 0x80) != 0) && (unk_1C0222706 & 0x80) != 0 )
          {
            LODWORD(PreviouslyGrantedAccess) = (int)(*(_DWORD *)(v38 + 764) << 8) >> 8;
            v102 = (unsigned __int64)v38;
            McTemplateK0pqz_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              v52,
              (const GUID *)&v102,
              v38,
              PreviouslyGrantedAccess,
              L"Initializing Template Connect TCB");
          }
          if ( dword_1C021B774
            && (!TcpipTraceFiltersExist || (*(_BYTE *)(v38 + 814) & 0x80) != 0)
            && (unk_1C0222701 & 0x40) != 0 )
          {
            Privilegesa = *(_DWORD *)(v38 + 132);
            *(_QWORD *)v103.Data4 = 0LL;
            *(_QWORD *)&v103.Data1 = v38;
            McTemplateK0qqqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v52, &v103, 0, 2, Privilegesa, v38);
          }
        }
      }
      KeQuerySystemTimePrecise((PLARGE_INTEGER)(v38 + 896));
      **(_QWORD **)(v38 + 688) = *(_QWORD *)a2;
      *(_QWORD *)(*(_QWORD *)(v38 + 688) + 8LL) = *(_QWORD *)(a2 + 8);
      *(_QWORD *)(*(_QWORD *)(v38 + 688) + 56LL) = v38;
      *(_QWORD *)(*(_QWORD *)(v38 + 688) + 64LL) = v9;
      *(_BYTE *)(*(_QWORD *)(v38 + 688) + 80LL) = v88;
      *(_QWORD *)(*(_QWORD *)(v38 + 688) + 72LL) = v10;
      *(_QWORD *)(*(_QWORD *)(v38 + 688) + 104LL) = *(_QWORD *)(a2 + 96);
      *(_QWORD *)(*(_QWORD *)(v38 + 688) + 120LL) = *(_QWORD *)(a2 + 72);
      *(_QWORD *)(*(_QWORD *)(v38 + 688) + 112LL) = *(_QWORD *)(a2 + 112);
      v66 = v98;
      if ( (_QWORD)v98 )
      {
        v67 = *(_QWORD *)(v38 + 688);
        *(_OWORD *)(v67 + 280) = *(_OWORD *)v98;
        *(_OWORD *)(v67 + 296) = *(_OWORD *)(v66 + 16);
        *(_OWORD *)(v67 + 312) = *(_OWORD *)(v66 + 32);
        *(_OWORD *)(v67 + 328) = *(_OWORD *)(v66 + 48);
        *(_OWORD *)(v67 + 344) = *(_OWORD *)(v66 + 64);
        *(_QWORD *)(v67 + 360) = *(_QWORD *)(v66 + 80);
        *(_WORD *)(v38 + 124) |= 0x600u;
        if ( *(char *)(v38 + 805) < 0
          && dword_1C021B774
          && (!TcpipTraceFiltersExist || (*(_BYTE *)(v38 + 814) & 0x80) != 0) )
        {
          v98 = 0LL;
          if ( (unk_1C022270B & 0x40) != 0 )
          {
            v98 = (unsigned __int64)v38;
            McTemplateK0p_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_FASTOPEN_REQUESTED,
              (const GUID *)&v98,
              v38);
          }
        }
      }
      else
      {
        v68 = *(_BYTE *)(v38 + 805);
        if ( v68 < 0 )
        {
          *(_BYTE *)(v38 + 805) = v68 & 0x7F;
        }
      }
      if ( v9 )
      {
        if ( !v10 )
        {
          if ( v88 )
          {
            v70 = 0LL;
          }
          else
          {
            v70 = *(_QWORD *)(v9 + 48);
          }
          *(_QWORD *)(v38 + 864) = v70;
          *(_QWORD *)(*(_QWORD *)(v38 + 688) + 88LL) = *(_QWORD *)(v9 + 40);
          goto LABEL_134;
        }
      }
      else if ( !v10 )
      {
        *(_QWORD *)(*(_QWORD *)(v38 + 688) + 88LL) = *(_QWORD *)(a2 + 48);
        *(_QWORD *)(v38 + 864) = *(_QWORD *)(a2 + 56);
LABEL_134:
        v71 = *(void **)(*(_QWORD *)(v38 + 688) + 88LL);
        if ( v71 )
        {
          ObfReferenceObject(v71);
        }
        if ( !v10 && (!v9 || (*(_DWORD *)(v9 + 12) & 1) == 0) )
        {
          v72 = SOCKADDR_SIZE(*(_WORD *)(*(_QWORD *)(v38 + 16) + 24LL));
          memmove((void *)(*(_QWORD *)(v38 + 688) + 156LL), *(const void **)(a2 + 64), v72);
        }
        v73 = *(unsigned __int16 **)(a2 + 88);
        v74 = *v73;
        if ( (unsigned int)v74 >= 0x23 )
        {
          v75 = sockaddr_size[0];
        }
        else
        {
          v75 = sockaddr_size[v74];
        }
        memmove((void *)(*(_QWORD *)(v38 + 688) + 184LL), v73, v75);
        *(_DWORD *)(v38 + 680) = HIDWORD(KeGetPcr()[1].LockArray);
        *(_QWORD *)(*(_QWORD *)(v38 + 688) + 48LL) = 0LL;
        *(_DWORD *)(*(_QWORD *)(v38 + 688) + 48LL) = *(_DWORD *)(v38 + 680);
        v76 = (char *)TcpCreateAndConnectTcbCancelQueue + 120 * *(unsigned int *)(v38 + 680);
        *(_DWORD *)(*(_QWORD *)(v38 + 688) + 52LL) = _InterlockedExchangeAdd64((volatile signed __int64 *)v76 + 1, 1uLL)
                                                   + 1;
        *(_QWORD *)(a2 + 104) = *(_QWORD *)(*(_QWORD *)(v38 + 688) + 48LL);
        v77 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v76);
        v78 = (void *)(*(_QWORD *)(v38 + 688) + 48LL);
        *(_BYTE *)(v38 + 684) = 0;
        v79 = v77;
        RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)(v76 + 16), v78, &NodeOrParent, &SearchResult);
        RtlInsertElementGenericTableBasicAvl(
          (__int64)(v76 + 16),
          *(_QWORD *)(v38 + 688) + 16LL,
          (__int64)NodeOrParent,
          (unsigned int)SearchResult);
        KeReleaseSpinLock((PKSPIN_LOCK)v76, v79);
        *(_QWORD *)(v38 + 96) = v38 + 88;
        *(_QWORD *)(v38 + 88) = v38 + 88;
        *(_QWORD *)(v38 + 192) = v38 + 184;
        *(_QWORD *)(v38 + 184) = v38 + 184;
        v80 = *(_QWORD *)(v38 + 688);
        v81 = *(_QWORD *)(v80 + 72);
        if ( v81 )
        {
          _InterlockedAdd((volatile signed __int32 *)(v81 + 24), 1u);
          *(_BYTE *)(*(_QWORD *)(v38 + 688) + 82LL) = 1;
        }
        else
        {
          v82 = *(_QWORD *)(v80 + 64);
          if ( v82 )
          {
            _InterlockedAdd((volatile signed __int32 *)(v82 + 8), 1u);
            *(_BYTE *)(*(_QWORD *)(v38 + 688) + 81LL) = 1;
          }
        }
        v83 = (_QWORD *)(v38 + 704);
        if ( v79 )
        {
          NetioInsertWorkQueue((__int64)&TcpCreateAndConnectTcbWorkQueue, (__int64)v83);
        }
        else
        {
          *v83 = 0LL;
          TcpCreateAndConnectTcbWorkQueueRoutine((_QWORD *)(v38 + 704));
        }
        return 259LL;
      }
      v69 = *(_QWORD *)(v38 + 688);
      *(_QWORD *)(v38 + 864) = 0LL;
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
  v19 = *(_KPROCESS **)(a2 + 40);
  AccessStatus = 0;
  GrantedAccess = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  if ( !v19 )
  {
    v19 = (_KPROCESS *)InetGetClientProcess();
  }
  SeCaptureSubjectContextEx(*(PETHREAD *)(a2 + 48), v19, &SubjectContext);
  FileObjectGenericMapping = IoGetFileObjectGenericMapping();
  v21 = SeAccessCheck(
          &TcpipEndpointCreationSdData,
          &SubjectContext,
          0,
          0x1200A9u,
          0,
          0LL,
          FileObjectGenericMapping,
          1,
          &GrantedAccess,
          &AccessStatus);
  SeReleaseSubjectContext(&SubjectContext);
  if ( v21 )
  {
    v17 = InetFindAndReferenceAf((__int64)&TcpInetTransport, **(_WORD **)(a2 + 64));
    if ( v17 )
    {
      v11 = 0;
      goto LABEL_48;
    }
    if ( dword_1C021B774 && (unk_1C0222701 & 8) != 0 )
    {
      ProcessId = (unsigned __int8)PsGetProcessId(v19);
      v30 = *(ADDRESS_FAMILY **)(a2 + 88);
      *(_QWORD *)v97.Data4 = 0LL;
      v31 = ProcessId;
      *(_QWORD *)&v97.Data1 = 0LL;
      v32 = *(ADDRESS_FAMILY **)(a2 + 64);
      PsGetProcessStartKey(v19);
      SOCKADDR_SIZE(*v30);
      v33 = SOCKADDR_SIZE(*v32);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CONNECT_TCB_FAILED_AF_V1,
        &v97,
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
    if ( dword_1C021B774 && (unk_1C0222701 & 8) != 0 )
    {
      v22 = (unsigned __int8)PsGetProcessId(v19);
      v23 = *(ADDRESS_FAMILY **)(a2 + 88);
      *(_QWORD *)v97.Data4 = 0LL;
      v24 = v22;
      *(_QWORD *)&v97.Data1 = 0LL;
      v25 = *(ADDRESS_FAMILY **)(a2 + 64);
      PsGetProcessStartKey(v19);
      SOCKADDR_SIZE(*v23);
      v26 = SOCKADDR_SIZE(*v25);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CONNECT_TCB_FAILED_ACCESS_V1,
        &v97,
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
