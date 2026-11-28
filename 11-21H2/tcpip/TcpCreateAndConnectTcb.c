/*
 * XREFs of TcpCreateAndConnectTcb @ 0x1C004724C
 * Callers:
 *     TcpTlProviderConnectCalloutRoutine @ 0x1C0047220 (TcpTlProviderConnectCalloutRoutine.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C001CBF0 (PplpLazyInitializeLookasideList.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0042460 (IN6_IS_ADDR_V4MAPPED.c)
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     InetFindAndReferenceAf @ 0x1C00451A4 (InetFindAndReferenceAf.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C00481A0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     IpNlpInheritSessionInfo @ 0x1C004CD40 (IpNlpInheritSessionInfo.c)
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     _tlgKeywordOn @ 0x1C00632F4 (_tlgKeywordOn.c)
 *     _InetDereferenceAf @ 0x1C0069A58 (_InetDereferenceAf.c)
 *     CarAcquireCacheAwareReference @ 0x1C006F84C (CarAcquireCacheAwareReference.c)
 *     InetGetProcessTag @ 0x1C00828E0 (InetGetProcessTag.c)
 *     InetGetClientProcess @ 0x1C00829C0 (InetGetClientProcess.c)
 *     InetInheritSessionInformationAf @ 0x1C008C014 (InetInheritSessionInformationAf.c)
 *     TcpCloseEndpoint @ 0x1C00AAFB0 (TcpCloseEndpoint.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00B3898 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C01281AC (TcpipEtwTransferActivity.c)
 *     McTemplateK0pqz_EtwWriteTransfer @ 0x1C012E4E8 (McTemplateK0pqz_EtwWriteTransfer.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x1C012E5A4 (McTemplateK0qqqp_EtwWriteTransfer.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     EtwEx_tidActivityInfo @ 0x1C0134794 (EtwEx_tidActivityInfo.c)
 *     McTemplateK0p_EtwWriteTransfer @ 0x1C0134868 (McTemplateK0p_EtwWriteTransfer.c)
 *     McTemplateK0pqpq_EtwWriteTransfer @ 0x1C0134C60 (McTemplateK0pqpq_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C0135688 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     TcpInitializeOptions @ 0x1C014403C (TcpInitializeOptions.c)
 */

__int64 __fastcall TcpCreateAndConnectTcb(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 *v4; // rdx
  __int16 v6; // cx
  int v7; // eax
  __int64 v8; // rdi
  __int64 v9; // r13
  void *v10; // rcx
  __int64 v11; // rcx
  bool v12; // zf
  char v14; // al
  __int64 v15; // r12
  __int64 v16; // r8
  unsigned __int64 v17; // rdx
  char *v18; // rbx
  PSLIST_ENTRY v19; // rsi
  __int64 v20; // r8
  const wchar_t *v21; // r9
  struct _KPROCESS *v22; // rsi
  GENERIC_MAPPING *GenericMapping; // rax
  BOOLEAN v24; // bl
  char v25; // di
  ADDRESS_FAMILY *v26; // rbx
  ADDRESS_FAMILY *v27; // rsi
  UCHAR v28; // al
  char v29; // dl
  int v30; // r8d
  char ProcessId; // di
  ADDRESS_FAMILY *v32; // rbx
  ADDRESS_FAMILY *v33; // rsi
  UCHAR v34; // al
  char v35; // dl
  int v36; // r8d
  __int64 Pool2; // rax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 ListIndex; // rbx
  __int64 v41; // rax
  _SLIST_ENTRY *Next; // rax
  int v43; // ecx
  _SLIST_ENTRY *ClientProcess; // rax
  __int64 ProcessTag; // rax
  _SLIST_ENTRY *v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // r8
  _SLIST_ENTRY *v49; // rcx
  _SLIST_ENTRY *v50; // rcx
  __int64 v51; // rdx
  _SLIST_ENTRY *v52; // rcx
  _SLIST_ENTRY *v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rax
  _SLIST_ENTRY *v56; // rax
  _SLIST_ENTRY *v57; // rax
  int v58; // eax
  unsigned __int8 v59; // al
  __int64 v60; // r8
  char v61; // al
  int v62; // edx
  int v63; // edx
  int Next_high; // eax
  int v65; // eax
  char v66; // r12
  __int64 v67; // rcx
  __int64 v68; // rax
  char v69; // al
  __int64 v70; // rax
  __int64 v71; // rax
  void *v72; // rcx
  UCHAR v73; // al
  unsigned __int16 *v74; // rdx
  __int64 v75; // rax
  unsigned int v76; // ecx
  char *v77; // rdi
  KIRQL v78; // al
  void *v79; // rdx
  KIRQL v80; // r15
  __int64 v81; // rcx
  __int64 v82; // rax
  __int64 v83; // rax
  _QWORD *v84; // rdx
  PPRIVILEGE_SET *Privileges; // [rsp+28h] [rbp-D8h]
  unsigned __int8 v86; // [rsp+60h] [rbp-A0h] BYREF
  char v87; // [rsp+61h] [rbp-9Fh]
  NTSTATUS AccessStatus; // [rsp+64h] [rbp-9Ch] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+68h] [rbp-98h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+6Ch] [rbp-94h] BYREF
  PVOID NodeOrParent; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v92[2]; // [rsp+78h] [rbp-88h] BYREF
  __int128 v93; // [rsp+88h] [rbp-78h]
  _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+98h] [rbp-68h] BYREF
  __int64 v95; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v96; // [rsp+C0h] [rbp-40h]
  _QWORD v97[2]; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v98; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v99[2]; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v100[2]; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v101[2]; // [rsp+108h] [rbp+8h] BYREF
  _QWORD v102[2]; // [rsp+118h] [rbp+18h] BYREF
  char v103[32]; // [rsp+128h] [rbp+28h] BYREF

  v95 = a1;
  NodeOrParent = 0LL;
  v4 = *(__int16 **)(a2 + 88);
  SearchResult = TableEmptyTree;
  *(_QWORD *)&v98 = a3;
  v86 = 0;
  if ( !v4[1] )
    return 3221225991LL;
  v6 = *v4;
  if ( *v4 != 2 && v6 != 23 )
    return 3221225991LL;
  v7 = *(_DWORD *)(a2 + 16);
  v8 = 0LL;
  v87 = 0;
  v9 = 0LL;
  if ( v7 < 0 )
  {
    v8 = *(_QWORD *)(a2 + 24);
    v10 = *(void **)(v8 + 288);
    if ( v10 )
    {
      ExFreePoolWithTag(v10, 0x49546354u);
      *(_QWORD *)(v8 + 288) = 0LL;
    }
    if ( (*(_DWORD *)(v8 + 12) & 8) == 0
      || (v11 = *(_QWORD *)(a2 + 88), *(_WORD *)v11 != 23)
      || IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v11 + 8)) )
    {
      v12 = (*(_BYTE *)(v8 + 197) & 0x20) == 0;
      v87 = *(_BYTE *)(a2 + 16) & 1;
      if ( !v12 )
        return 3221225860LL;
      if ( a3 )
      {
        if ( (*(_BYTE *)(v8 + 198) & 1) == 0 )
          return 3221226029LL;
        if ( (unsigned __int8)KfdIsTfoIncompatibleFilterPresent() )
        {
          if ( !dword_1C02191E4
            && !_InterlockedCompareExchange(&dword_1C02191E4, 1, 0)
            && (unsigned int)dword_1C02117D8 > 5
            && (unsigned __int8)tlgKeywordOn(&dword_1C02117D8, 0x400000000000LL) )
          {
            tlgWriteTransfer_EtwWriteTransfer(
              (int)&dword_1C02117D8,
              (int)&dword_1C01E0959,
              0,
              0,
              2u,
              (PEVENT_DATA_DESCRIPTOR)v103);
          }
          if ( dword_1C02117B4 && (byte_1C021908B & 0x40) != 0 )
          {
            v96 = 0LL;
            v95 = v8;
            McTemplateK0p_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_FASTOPEN_INCOMPAT_CALLOUT, &v95, v8);
          }
          v14 = *(_BYTE *)(v8 + 198);
          if ( (v14 & 1) != 0 )
            *(_BYTE *)(v8 + 198) = v14 & 0xFE;
          return 3221226029LL;
        }
      }
      v15 = *(_QWORD *)(v8 + 24);
      v16 = *(_QWORD *)(v15 + 16);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v16
                                        + (unsigned int)(*(_DWORD *)(v16 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v16 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v16 + 24), 2uLL);
LABEL_28:
      v17 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
      v18 = (char *)TcpTcbPool + v17 + 64;
      if ( !v18[112] )
        PplpLazyInitializeLookasideList((__int64)TcpTcbPool, (__int64)TcpTcbPool + v17 + 64);
      ++*((_DWORD *)v18 + 5);
      v19 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v18);
      if ( !v19 )
      {
        ++*((_DWORD *)v18 + 6);
        v19 = (PSLIST_ENTRY)(*((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, char *))v18 + 6))(
                              *((unsigned int *)v18 + 9),
                              *((unsigned int *)v18 + 11),
                              *((unsigned int *)v18 + 10),
                              v18);
      }
      if ( !v19 )
      {
        InetDereferenceAf(v15);
        if ( v8 && !v87 )
          TcpCloseEndpoint((PKSPIN_LOCK)v8);
        if ( byte_1C0219083 >= 0 )
          return 3221225495LL;
        v21 = L"TCB allocation (TCP)";
LABEL_65:
        McTemplateK0z_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v20, v21);
        return 3221225495LL;
      }
      memset(v19, 0, 0x4A8uLL);
      *((_DWORD *)&v19[6].Next + 2) = 1;
      *((_DWORD *)&v19[24].Next + 3) = 3;
      KeInitializeSpinLock((PKSPIN_LOCK)v19);
      *((_WORD *)&v19[7].Next + 4) |= 1u;
      *((_QWORD *)&v19[32].Next + 1) = v19 + 31;
      HIDWORD(v19[41].Next) ^= (TcpGlobalDefaultTemplate ^ HIDWORD(v19[41].Next)) & 0xFFFFFF;
      KeQuerySystemTimePrecise(&v19[48].Next + 1);
      KeQuerySystemTimePrecise(&v19[49].Next + 1);
      LODWORD(v19[71].Next) = -1;
      *((_WORD *)&v19[7].Next + 4) &= 0x3FFFu;
      HIWORD(v19[44].Next) = HIWORD(v19[44].Next) ^ (HIWORD(v19[44].Next) ^ ((_WORD)TcpBatchOptimizationEnabled << 11)) & 0x800 | 0x81;
      Pool2 = ExAllocatePool2(64LL, 368LL, 1380148052LL);
      *((_QWORD *)&v19[36].Next + 1) = Pool2;
      if ( !Pool2 )
      {
        LODWORD(v38) = HIDWORD(KeGetPcr()[1].LockArray);
        ListIndex = PplpRetrieveListIndex(TcpTcbPool, v38);
        ++*(_DWORD *)(ListIndex + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) < *(_WORD *)(ListIndex + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, v19);
        }
        else
        {
          ++*(_DWORD *)(ListIndex + 32);
          (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(ListIndex + 56))(v19, ListIndex);
        }
        InetDereferenceAf(v15);
        if ( v8 && !v87 )
          TcpCloseEndpoint((PKSPIN_LOCK)v8);
        if ( byte_1C0219083 >= 0 )
          return 3221225495LL;
        v21 = L"TCB Connect Request Pool (TCP)";
        goto LABEL_65;
      }
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
      {
        v97[1] = 0LL;
        v97[0] = v19;
        EtwEx_tidActivityInfo(v39, &ActivityStart, v97);
      }
      v41 = v95;
      *((_QWORD *)&v19->Next + 1) = v95;
      *((_DWORD *)&v19[6].Next + 3) = 2;
      v19[1].Next = (_SLIST_ENTRY *)v15;
      _InterlockedAdd((volatile signed __int32 *)(v41 + 16), 1u);
      Next = v19[1].Next;
      HIDWORD(v19[7].Next) |= 1u;
      v43 = *((_DWORD *)&v19[44].Next + 2) ^ (*((_DWORD *)&v19[44].Next + 2) ^ (BYTE2(Next[10].Next) << 12)) & 0x1000;
      *((_DWORD *)&v19[44].Next + 2) = v43;
      if ( (v43 & 0x1000) != 0 )
        *((_DWORD *)&v19[44].Next + 2) = v43 | 0x6000;
      if ( v8 )
      {
        if ( !v9 )
        {
          v52 = *(_SLIST_ENTRY **)(v8 + 32);
          v19[47].Next = v52;
          ObfReferenceObject(v52);
          v53 = v19[1].Next;
          v19[48].Next = *(_SLIST_ENTRY **)(v8 + 56);
          v19[50].Next = *(_SLIST_ENTRY **)(v8 + 64);
          if ( *(_SLIST_ENTRY **)(v8 + 24) == v53 )
          {
            v54 = *(_QWORD *)(v8 + 200);
          }
          else if ( v53 == *(_SLIST_ENTRY **)(v8 + 224) )
          {
            v54 = *(_QWORD *)(v8 + 216);
          }
          else
          {
            v54 = 0LL;
          }
          v55 = *((_QWORD *)&v53[2].Next + 1);
          v92[1] = v54;
          v92[0] = v55;
          v56 = v53[3].Next;
          v93 = 0LL;
          v57 = v56[17].Next;
          if ( v57 == (_SLIST_ENTRY *)IpNlpInheritSessionInfo )
            v58 = IpNlpInheritSessionInfo(v92);
          else
            v58 = ((__int64 (__fastcall *)(_QWORD *))v57)(v92);
          if ( v58 < 0 )
          {
            v59 = v86;
            v19[51].Next = 0LL;
          }
          else
          {
            v19[51].Next = (_SLIST_ENTRY *)v93;
            v59 = BYTE8(v93);
            v86 = BYTE8(v93);
          }
          *((_DWORD *)&v19[44].Next + 2) ^= (*((_DWORD *)&v19[44].Next + 2) ^ (v59 << 17)) & 0x20000;
          *(PSLIST_ENTRY)((char *)v19 + 664) = *(PSLIST_ENTRY)(v8 + 160);
          *(PSLIST_ENTRY)((char *)v19 + 680) = *(PSLIST_ENTRY)(v8 + 176);
          *((_QWORD *)&v19[43].Next + 1) = *(_QWORD *)(v8 + 192);
          v60 = *(_QWORD *)(v8 + 280);
          if ( v60 )
          {
            v61 = NetioNrtAssociateContext(v19, 0LL, v60, &v19[68].Next + 1);
            if ( dword_1C02117B4 )
            {
              if ( (byte_1C021908A & 0x10) != 0 )
              {
                Privileges = *(PPRIVILEGE_SET **)(v8 + 280);
                v99[1] = 0LL;
                v99[0] = v19;
                McTemplateK0pqpq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  v62,
                  (unsigned int)v99,
                  (_DWORD)v19,
                  1,
                  (char)Privileges,
                  v61);
              }
            }
          }
          if ( Microsoft_Windows_Networking_CorrelationEnabled )
          {
            v48 = 6LL;
            v47 = v8;
            goto LABEL_103;
          }
          goto LABEL_104;
        }
      }
      else if ( !v9 )
      {
        KeQuerySystemTimePrecise(&v19[48]);
        ClientProcess = *(_SLIST_ENTRY **)(a2 + 40);
        if ( !ClientProcess )
          ClientProcess = (_SLIST_ENTRY *)InetGetClientProcess();
        v19[47].Next = ClientProcess;
        ObfReferenceObject(ClientProcess);
        ProcessTag = InetGetProcessTag(*(_QWORD *)(a2 + 40), *(_QWORD *)(a2 + 48));
        v46 = v19[1].Next;
        v19[50].Next = (_SLIST_ENTRY *)ProcessTag;
        TcpInitializeOptions(v46, &v19[41].Next + 1);
        if ( Microsoft_Windows_Networking_CorrelationEnabled )
        {
          v47 = *(_QWORD *)(a2 + 32);
          if ( v47 )
          {
            v48 = 4LL;
LABEL_103:
            TcpipEtwTransferActivity(v19, v47, v48);
            goto LABEL_104;
          }
        }
        goto LABEL_104;
      }
      v49 = *(_SLIST_ENTRY **)(v9 + 48);
      v19[47].Next = v49;
      ObfReferenceObject(v49);
      v50 = v19[1].Next;
      v19[48].Next = *(_SLIST_ENTRY **)(v9 + 64);
      v19[50].Next = *(_SLIST_ENTRY **)(v9 + 72);
      if ( *(_SLIST_ENTRY **)(v9 + 40) == v50 )
      {
        v51 = *(_QWORD *)(v9 + 272);
      }
      else if ( v50 == *(_SLIST_ENTRY **)(v9 + 296) )
      {
        v51 = *(_QWORD *)(v9 + 288);
      }
      else
      {
        v51 = 0LL;
      }
      InetInheritSessionInformationAf(v50, v51, &v19[51], &v86);
      *((_DWORD *)&v19[44].Next + 2) ^= (*((_DWORD *)&v19[44].Next + 2) ^ (v86 << 17)) & 0x20000;
      *(PSLIST_ENTRY)((char *)v19 + 664) = *(PSLIST_ENTRY)(v9 + 232);
      *(PSLIST_ENTRY)((char *)v19 + 680) = *(PSLIST_ENTRY)(v9 + 248);
      *((_QWORD *)&v19[43].Next + 1) = *(_QWORD *)(v9 + 264);
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
      {
        v48 = 5LL;
        v47 = v9;
        goto LABEL_103;
      }
LABEL_104:
      if ( (*((_BYTE *)&v19[43].Next + 14) & 0x40) != 0 )
      {
        memset(&v19[57].Next + 1, 0, 0x68uLL);
        *((_QWORD *)&v19[60].Next + 1) = 0LL;
        v19[61].Next = 0LL;
        v19[62].Next = (PSLIST_ENTRY)((char *)v19 + 984);
        *((_QWORD *)&v19[61].Next + 1) = (char *)v19 + 984;
        *((_WORD *)&v19[58].Next + 6) = 1;
        if ( !dword_1C02117B4 )
          goto LABEL_119;
        if ( byte_1C0219082 < 0 )
        {
          v100[1] = 0LL;
          v100[0] = v19;
          McTemplateK0p_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_SEND_TRACKER_ENABLED, v100, v19);
        }
      }
      else
      {
        RtlInitializeBitMap((PRTL_BITMAP)&v19[58], (PULONG)&v19[59], 0x10u);
      }
      if ( dword_1C02117B4 )
      {
        if ( (!TcpipTraceFiltersExist || (BYTE6(v19[44].Next) & 0x80) != 0) && byte_1C0219086 < 0 )
        {
          Next_high = HIDWORD(v19[41].Next);
          v101[1] = 0LL;
          v101[0] = v19;
          McTemplateK0pqz_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            v63,
            (unsigned int)v101,
            (_DWORD)v19,
            Next_high,
            (__int64)L"Initializing Template Connect TCB");
        }
        if ( dword_1C02117B4
          && (!TcpipTraceFiltersExist || (BYTE6(v19[44].Next) & 0x80) != 0)
          && (byte_1C0219081 & 0x40) != 0 )
        {
          v65 = (int)v19[8].Next;
          v102[1] = 0LL;
          v102[0] = v19;
          McTemplateK0qqqp_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            v63,
            (unsigned int)v102,
            0,
            2,
            v65,
            (char)v19);
        }
      }
LABEL_119:
      KeQuerySystemTimePrecise(&v19[49].Next + 1);
      v66 = v87;
      **((_QWORD **)&v19[36].Next + 1) = *(_QWORD *)a2;
      *(_QWORD *)(*((_QWORD *)&v19[36].Next + 1) + 8LL) = *(_QWORD *)(a2 + 8);
      *(_QWORD *)(*((_QWORD *)&v19[36].Next + 1) + 56LL) = v19;
      *(_QWORD *)(*((_QWORD *)&v19[36].Next + 1) + 64LL) = v8;
      *(_BYTE *)(*((_QWORD *)&v19[36].Next + 1) + 80LL) = v66;
      *(_QWORD *)(*((_QWORD *)&v19[36].Next + 1) + 72LL) = v9;
      *(_QWORD *)(*((_QWORD *)&v19[36].Next + 1) + 104LL) = *(_QWORD *)(a2 + 96);
      *(_QWORD *)(*((_QWORD *)&v19[36].Next + 1) + 120LL) = *(_QWORD *)(a2 + 72);
      *(_QWORD *)(*((_QWORD *)&v19[36].Next + 1) + 112LL) = *(_QWORD *)(a2 + 112);
      v67 = v98;
      if ( (_QWORD)v98 )
      {
        v68 = *((_QWORD *)&v19[36].Next + 1);
        *(_OWORD *)(v68 + 280) = *(_OWORD *)v98;
        *(_OWORD *)(v68 + 296) = *(_OWORD *)(v67 + 16);
        *(_OWORD *)(v68 + 312) = *(_OWORD *)(v67 + 32);
        *(_OWORD *)(v68 + 328) = *(_OWORD *)(v67 + 48);
        *(_OWORD *)(v68 + 344) = *(_OWORD *)(v67 + 64);
        *(_QWORD *)(v68 + 360) = *(_QWORD *)(v67 + 80);
        *((_WORD *)&v19[7].Next + 5) |= 0x600u;
        if ( (*((_BYTE *)&v19[43].Next + 14) & 1) != 0
          && dword_1C02117B4
          && (!TcpipTraceFiltersExist || (BYTE6(v19[44].Next) & 0x80) != 0) )
        {
          v98 = 0LL;
          if ( (byte_1C021908B & 0x40) != 0 )
          {
            v98 = (unsigned __int64)v19;
            McTemplateK0p_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_FASTOPEN_REQUESTED, &v98, v19);
          }
        }
      }
      else
      {
        v69 = *((_BYTE *)&v19[43].Next + 14);
        if ( (v69 & 1) != 0 )
          *((_BYTE *)&v19[43].Next + 14) = v69 & 0xFE;
      }
      if ( v8 )
      {
        if ( !v9 )
        {
          if ( v66 )
            v71 = 0LL;
          else
            v71 = *(_QWORD *)(v8 + 48);
          *((_QWORD *)&v19[47].Next + 1) = v71;
          *(_QWORD *)(*((_QWORD *)&v19[36].Next + 1) + 88LL) = *(_QWORD *)(v8 + 40);
          goto LABEL_137;
        }
      }
      else if ( !v9 )
      {
        *(_QWORD *)(*((_QWORD *)&v19[36].Next + 1) + 88LL) = *(_QWORD *)(a2 + 48);
        *((_QWORD *)&v19[47].Next + 1) = *(_QWORD *)(a2 + 56);
LABEL_137:
        v72 = *(void **)(*((_QWORD *)&v19[36].Next + 1) + 88LL);
        if ( v72 )
          ObfReferenceObject(v72);
        if ( !v9 && (!v8 || (*(_DWORD *)(v8 + 12) & 1) == 0) )
        {
          v73 = SOCKADDR_SIZE(*((_WORD *)&v19[1].Next[1].Next + 4));
          memmove((void *)(*((_QWORD *)&v19[36].Next + 1) + 156LL), *(const void **)(a2 + 64), v73);
        }
        v74 = *(unsigned __int16 **)(a2 + 88);
        v75 = *v74;
        if ( (unsigned int)v75 >= 0x23 )
          v76 = sockaddr_size[0];
        else
          v76 = sockaddr_size[v75];
        memmove((void *)(*((_QWORD *)&v19[36].Next + 1) + 184LL), v74, v76);
        LODWORD(v19[36].Next) = HIDWORD(KeGetPcr()[1].LockArray);
        *(_QWORD *)(*((_QWORD *)&v19[36].Next + 1) + 48LL) = 0LL;
        *(_DWORD *)(*((_QWORD *)&v19[36].Next + 1) + 48LL) = v19[36].Next;
        v77 = (char *)TcpCreateAndConnectTcbCancelQueue + 120 * LODWORD(v19[36].Next);
        *(_DWORD *)(*((_QWORD *)&v19[36].Next + 1) + 52LL) = _InterlockedExchangeAdd64(
                                                               (volatile signed __int64 *)v77 + 1,
                                                               1uLL)
                                                           + 1;
        *(_QWORD *)(a2 + 104) = *(_QWORD *)(*((_QWORD *)&v19[36].Next + 1) + 48LL);
        v78 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v77);
        v79 = (void *)(*((_QWORD *)&v19[36].Next + 1) + 48LL);
        BYTE4(v19[36].Next) = 0;
        v80 = v78;
        RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)(v77 + 16), v79, &NodeOrParent, &SearchResult);
        RtlInsertElementGenericTableBasicAvl(
          v77 + 16,
          *((_QWORD *)&v19[36].Next + 1) + 16LL,
          NodeOrParent,
          (unsigned int)SearchResult);
        KeReleaseSpinLock((PKSPIN_LOCK)v77, v80);
        v19[6].Next = (PSLIST_ENTRY)((char *)v19 + 88);
        *((_QWORD *)&v19[5].Next + 1) = (char *)v19 + 88;
        *((_QWORD *)&v19[11].Next + 1) = v19 + 11;
        v19[11].Next = v19 + 11;
        v81 = *((_QWORD *)&v19[36].Next + 1);
        v82 = *(_QWORD *)(v81 + 72);
        if ( v82 )
        {
          _InterlockedAdd((volatile signed __int32 *)(v82 + 24), 1u);
          *(_BYTE *)(*((_QWORD *)&v19[36].Next + 1) + 82LL) = 1;
        }
        else
        {
          v83 = *(_QWORD *)(v81 + 64);
          if ( v83 )
          {
            _InterlockedAdd((volatile signed __int32 *)(v83 + 8), 1u);
            *(_BYTE *)(*((_QWORD *)&v19[36].Next + 1) + 81LL) = 1;
          }
        }
        v84 = &v19[37].Next + 1;
        if ( v80 )
        {
          NetioInsertWorkQueue(&TcpCreateAndConnectTcbWorkQueue, v84);
        }
        else
        {
          *v84 = 0LL;
          TcpCreateAndConnectTcbWorkQueueRoutine(&v19[37].Next + 1);
        }
        return 259LL;
      }
      v70 = *((_QWORD *)&v19[36].Next + 1);
      *((_QWORD *)&v19[47].Next + 1) = 0LL;
      *(_QWORD *)(v70 + 88) = 0LL;
      goto LABEL_137;
    }
    return 3221226044LL;
  }
  if ( (v7 & 0x40000000) != 0 )
  {
    v9 = *(_QWORD *)(a2 + 24);
    if ( (*(_DWORD *)(v9 + 28) & 8) == 0 || v6 != 23 || IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v4 + 4)) )
    {
      v15 = *(_QWORD *)(v9 + 40);
      CarAcquireCacheAwareReference(*(_QWORD *)(v15 + 16), 1LL);
      goto LABEL_28;
    }
    return 3221226044LL;
  }
  v22 = *(struct _KPROCESS **)(a2 + 40);
  AccessStatus = 0;
  GrantedAccess = 0;
  v97[0] = v22;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  if ( !v22 )
  {
    v22 = (struct _KPROCESS *)InetGetClientProcess();
    v97[0] = v22;
  }
  SeCaptureSubjectContextEx(*(PETHREAD *)(a2 + 48), v22, &SubjectContext);
  GenericMapping = IoGetFileObjectGenericMapping();
  v24 = SeAccessCheck(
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
  if ( v24 )
  {
    v15 = InetFindAndReferenceAf((__int64)&TcpInetTransport, **(_WORD **)(a2 + 64));
    if ( v15 )
      goto LABEL_28;
    if ( dword_1C02117B4 && (byte_1C0219081 & 8) != 0 )
    {
      ProcessId = (unsigned __int8)PsGetProcessId(v22);
      v32 = *(ADDRESS_FAMILY **)(a2 + 88);
      v33 = *(ADDRESS_FAMILY **)(a2 + 64);
      v96 = 0LL;
      v95 = 0LL;
      PsGetProcessStartKey(v97[0]);
      SOCKADDR_SIZE(*v32);
      v34 = SOCKADDR_SIZE(*v33);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_FAILED_AF,
        (unsigned int)&v95,
        v34,
        (__int64)v33,
        v36,
        (__int64)v32,
        0,
        ProcessId,
        0,
        0,
        v35);
    }
    return 3221225488LL;
  }
  else
  {
    if ( dword_1C02117B4 && (byte_1C0219081 & 8) != 0 )
    {
      v25 = (unsigned __int8)PsGetProcessId(v22);
      v26 = *(ADDRESS_FAMILY **)(a2 + 88);
      v27 = *(ADDRESS_FAMILY **)(a2 + 64);
      v96 = 0LL;
      v95 = 0LL;
      PsGetProcessStartKey(v97[0]);
      SOCKADDR_SIZE(*v26);
      v28 = SOCKADDR_SIZE(*v27);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_FAILED_ACCESS,
        (unsigned int)&v95,
        v28,
        (__int64)v27,
        v30,
        (__int64)v26,
        0,
        v25,
        0,
        0,
        v29);
    }
    return (unsigned int)AccessStatus;
  }
}
