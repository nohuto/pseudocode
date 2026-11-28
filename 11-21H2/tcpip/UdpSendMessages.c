/*
 * XREFs of UdpSendMessages @ 0x1C002C6F0
 * Callers:
 *     UdpTlProviderSendMessagesCalloutRoutine @ 0x1C002C6C0 (UdpTlProviderSendMessagesCalloutRoutine.c)
 *     UdpTlProviderSendMessages @ 0x1C007D8F0 (UdpTlProviderSendMessages.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0001E50 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     UdpSendMessagesOnPath @ 0x1C002CED0 (UdpSendMessagesOnPath.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0042460 (IN6_IS_ADDR_V4MAPPED.c)
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     InetQueryPathInfoAf @ 0x1C0046354 (InetQueryPathInfoAf.c)
 *     InetChecksumPseudoHeaderAf @ 0x1C0046CE4 (InetChecksumPseudoHeaderAf.c)
 *     UdpCacheDefaultUsoInformation @ 0x1C0046E1C (UdpCacheDefaultUsoInformation.c)
 *     IppJoinPath @ 0x1C0050200 (IppJoinPath.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006F730 (RtlAcquireReadLockAtDpcLevel.c)
 *     CarAcquireCacheAwareReference @ 0x1C006F84C (CarAcquireCacheAwareReference.c)
 *     IppFindAddressInScopeEx @ 0x1C00708B4 (IppFindAddressInScopeEx.c)
 *     NlppIsCachedPathInformationValid @ 0x1C008B798 (NlppIsCachedPathInformationValid.c)
 *     InetInspectAncillaryData @ 0x1C00A7F5C (InetInspectAncillaryData.c)
 *     InetReferenceNextHopAf @ 0x1C00B0E04 (InetReferenceNextHopAf.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     McTemplateK0pqbr1qbr3q_EtwWriteTransfer @ 0x1C0146314 (McTemplateK0pqbr1qbr3q_EtwWriteTransfer.c)
 *     UdpInitializeSendOptions @ 0x1C0146570 (UdpInitializeSendOptions.c)
 *     AleBfeEngineAccessCheck @ 0x1C0154AC8 (AleBfeEngineAccessCheck.c)
 *     IppFindOrCreateLocalEphemeralAddress @ 0x1C017E008 (IppFindOrCreateLocalEphemeralAddress.c)
 */

__int64 __fastcall UdpSendMessages(unsigned int *SpinLock, __int64 a2)
{
  int v2; // edi
  KSPIN_LOCK v5; // r15
  KSPIN_LOCK v6; // r12
  KIRQL v7; // r13
  ADDRESS_FAMILY *v8; // rbx
  __int64 v9; // rax
  KSPIN_LOCK v10; // r8
  _QWORD *v11; // rcx
  __int64 (__fastcall *v12)(); // r9
  unsigned __int128 v13; // rax
  _QWORD *v14; // r13
  unsigned int v15; // eax
  __int64 (__fastcall *v16)(); // rax
  KSPIN_LOCK v17; // rbx
  KIRQL v18; // di
  unsigned int v19; // ebx
  ADDRESS_FAMILY v21; // r8
  unsigned int v22; // ecx
  bool v23; // cl
  KSPIN_LOCK v24; // r9
  __int16 v25; // ax
  unsigned __int64 v26; // r10
  ADDRESS_FAMILY *v27; // rax
  __int64 v28; // r8
  ADDRESS_FAMILY *v29; // rax
  KSPIN_LOCK v30; // r9
  unsigned int v31; // ecx
  int v32; // r11d
  _QWORD *v33; // r9
  _QWORD *v34; // r10
  unsigned __int64 v35; // r8
  int v36; // eax
  _QWORD *v37; // rcx
  __int64 v38; // r8
  KSPIN_LOCK v39; // rcx
  __int64 v40; // rax
  __int64 (__fastcall *v41)(); // rax
  __int64 v42; // r8
  char v43; // al
  int v44; // ebx
  unsigned int v45; // eax
  int v46; // ecx
  __int64 v47; // rdx
  ADDRESS_FAMILY v48; // di
  __int64 AddressInScope; // rax
  KSPIN_LOCK v50; // rdx
  _QWORD *v51; // r9
  int *v52; // rcx
  int v53; // eax
  ADDRESS_FAMILY *v54; // rdi
  UCHAR v55; // al
  int v56; // edx
  int v57; // ebx
  __int64 v58; // r10
  UCHAR v59; // al
  __int64 v60; // r8
  ADDRESS_FAMILY v61; // di
  ADDRESS_FAMILY v62; // cx
  UCHAR v63; // al
  int v64; // edx
  int v65; // ebx
  __int64 v66; // r10
  UCHAR v67; // al
  __int64 v68; // r8
  UCHAR v69; // al
  int v70; // edx
  int v71; // ebx
  __int64 v72; // r10
  UCHAR v73; // al
  __int64 v74; // r8
  int v75; // [rsp+38h] [rbp-C8h]
  KIRQL v76; // [rsp+80h] [rbp-80h]
  int v77; // [rsp+88h] [rbp-78h]
  _DWORD *v78; // [rsp+88h] [rbp-78h]
  KSPIN_LOCK v79; // [rsp+90h] [rbp-70h]
  KSPIN_LOCK v80; // [rsp+90h] [rbp-70h]
  KIRQL v81; // [rsp+98h] [rbp-68h]
  ADDRESS_FAMILY v82; // [rsp+9Ah] [rbp-66h]
  int v83; // [rsp+9Ch] [rbp-64h] BYREF
  KSPIN_LOCK v84; // [rsp+A0h] [rbp-60h]
  ADDRESS_FAMILY *v85; // [rsp+A8h] [rbp-58h]
  __int64 v86; // [rsp+B0h] [rbp-50h] BYREF
  ADDRESS_FAMILY *v87; // [rsp+B8h] [rbp-48h]
  _QWORD *v88; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v89; // [rsp+C8h] [rbp-38h]
  KSPIN_LOCK v90; // [rsp+D8h] [rbp-28h]
  __int128 v91; // [rsp+E0h] [rbp-20h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+F0h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v93; // [rsp+108h] [rbp+8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v94; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v95[20]; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v96[20]; // [rsp+1E0h] [rbp+E0h] BYREF
  _QWORD v97[17]; // [rsp+280h] [rbp+180h] BYREF
  _OWORD v98[2]; // [rsp+310h] [rbp+210h] BYREF
  _QWORD v99[2]; // [rsp+330h] [rbp+230h] BYREF
  _QWORD v100[2]; // [rsp+340h] [rbp+240h] BYREF
  _QWORD v101[2]; // [rsp+350h] [rbp+250h] BYREF

  v2 = 0;
  v5 = 0LL;
  v6 = 0LL;
  v84 = 0LL;
  v77 = 0;
  memset(v98, 0, sizeof(v98));
  if ( !*(_QWORD *)(a2 + 40) )
    return 0LL;
  v7 = KfRaiseIrql(2u);
  v76 = v7;
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)SpinLock + 2);
  if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
  {
    _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)SpinLock + 2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( (SpinLock[5] & 4) == 0 )
    goto LABEL_179;
  v8 = *(ADDRESS_FAMILY **)(a2 + 32);
  v87 = v8;
  if ( !v8 )
  {
    if ( *((_QWORD *)SpinLock + 36) )
    {
      v5 = *((_QWORD *)SpinLock + 38);
      if ( !*(_DWORD *)(a2 + 56)
        || (v77 = InetInspectAncillaryData(
                    *((_QWORD *)SpinLock + 8),
                    *(unsigned __int16 *)(v5 + 24),
                    *(_QWORD *)(a2 + 48)),
            v77 >= 0) )
      {
        if ( v5 != *((_QWORD *)SpinLock + 13) )
          CarAcquireCacheAwareReference(*(_QWORD *)(v5 + 16), 1LL);
        memset(v96, 0, 0x98uLL);
        v9 = *(_QWORD *)(v5 + 48);
        v10 = *((_QWORD *)SpinLock + 36);
        v11 = *(_QWORD **)(v5 + 40);
        v96[15] = v10;
        v12 = *(__int64 (__fastcall **)())(v9 + 64);
        if ( v12 == IpNlpJoinPath )
        {
          if ( v10 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v10 + 80));
            v13 = MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL;
            *(_DWORD *)(v10 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          }
          else
          {
            IppJoinPath(*v11, v96);
          }
        }
        else
        {
          ((void (__fastcall *)(_QWORD *, _QWORD *))v12)(v11, v96);
        }
        v14 = (_QWORD *)v96[15];
        if ( *(_DWORD *)(v96[15] + 28LL) == SpinLock[70]
          && *(_DWORD *)(v96[15] + 24LL) == *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v96[15] + 8LL) + 20LL)
          && SpinLock[71] == UdpUsoEpoch )
        {
          v6 = *((_QWORD *)SpinLock + 37);
          WORD4(v98[1]) = *((_WORD *)SpinLock + 137);
          v15 = SpinLock[5];
          BYTE10(v98[1]) = 1;
          BYTE11(v98[1]) = (v15 & 0x200000) != 0;
          BYTE12(v98[1]) = (v15 & 0x400000) != 0;
          *(_OWORD *)((char *)v98 + 8) = *(_OWORD *)(SpinLock + 90);
          if ( v6 )
          {
            v16 = *(__int64 (__fastcall **)())(*(_QWORD *)(v5 + 48) + 120LL);
            if ( v16 == IpNlpReferenceNextHop )
            {
              if ( *(_DWORD *)v6 == 1634496585 )
              {
                CarAcquireCacheAwareReference(*(_QWORD *)(v6 + 32), 1LL);
              }
              else if ( *(_DWORD *)v6 == 1701736521 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(v6 + 4));
              }
            }
            else
            {
              ((void (__fastcall *)(KSPIN_LOCK))v16)(v6);
            }
          }
        }
        else
        {
          memset(&v93, 0, sizeof(v93));
          _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &v93);
          while ( SpinLock[2] )
            ;
          v44 = v96[15];
          if ( !(unsigned __int8)NlppIsCachedPathInformationValid(SpinLock[70], v96[15]) )
          {
            memset(v97, 0, sizeof(v97));
            v97[14] = *((_QWORD *)SpinLock + 37);
            v83 = 0;
            InetQueryPathInfoAf(v5, v44, 0, (unsigned int)v97, (__int64)&v83);
            v6 = v97[14];
            if ( v97[14] )
              SpinLock[70] = HIDWORD(v97[15]);
            v45 = (LOBYTE(v97[15]) != 0 ? 0x200000 : 0) | SpinLock[5] & 0xFFDFFFFF;
            SpinLock[5] = v45;
            if ( v83 || *(_WORD *)(v5 + 24) == 23 && BYTE1(v97[15]) )
              v46 = 0x400000;
            else
              v46 = 0;
            *((_QWORD *)SpinLock + 37) = v6;
            SpinLock[5] = v46 | v45 & 0xFFBFFFFF;
            if ( v6 )
              InetReferenceNextHopAf(v5, v6);
            *((_WORD *)SpinLock + 137) = InetChecksumPseudoHeaderAf(v5, **(_QWORD **)(*v14 + 16LL), v14[2], 17LL);
          }
          UdpCacheDefaultUsoInformation(SpinLock);
          LOBYTE(v47) = 1;
          UdpInitializeSendOptions(SpinLock, v47, v98);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v93);
          RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
        }
        v82 = *((_WORD *)SpinLock + 136);
        if ( *((_QWORD *)SpinLock + 4) == v5 )
        {
          v84 = *((_QWORD *)SpinLock + 28);
        }
        else if ( v5 == *((_QWORD *)SpinLock + 31) )
        {
          v84 = *((_QWORD *)SpinLock + 30);
        }
        else
        {
          v84 = 0LL;
        }
        _InterlockedIncrement((volatile signed __int32 *)SpinLock + 4);
        _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
        v17 = 0LL;
        goto LABEL_24;
      }
      _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
      KeLowerIrql(v7);
      return (unsigned int)v77;
    }
LABEL_179:
    _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
    KeLowerIrql(v7);
    return 3221225485LL;
  }
  _InterlockedIncrement((volatile signed __int32 *)SpinLock + 4);
  v21 = *v8;
  v14 = 0LL;
  if ( *v8 == 23 )
    v2 = *((_DWORD *)v8 + 6);
  v22 = SpinLock[5];
  v82 = v8[1];
  if ( (v22 & 0x80u) == 0 && v21 != 23 && *((_DWORD *)v8 + 1) == -1 )
  {
    v77 = -1073741790;
    goto LABEL_133;
  }
  v23 = (v22 & 0x20) != 0;
  v24 = *((_QWORD *)SpinLock + 13);
  v25 = *((_WORD *)SpinLock + 83);
  if ( !*((_QWORD *)SpinLock + 9) )
  {
    v77 = -1073741808;
LABEL_133:
    if ( dword_1C02117B4 && (byte_1C021908A & 0x40) != 0 )
    {
      if ( (SpinLock[5] & 0x20) != 0 )
        v48 = 23;
      else
        v48 = *(_WORD *)(*((_QWORD *)SpinLock + 4) + 24LL);
      v101[1] = 0LL;
      v101[0] = SpinLock;
      v69 = SOCKADDR_SIZE(v21);
      LOBYTE(v70) = v70 != 0;
      v71 = v69;
      InetFormatLocalSockAddrAtDispatchLevel(v72, v70, *((_QWORD *)SpinLock + 12), *((_WORD *)SpinLock + 80));
      v73 = SOCKADDR_SIZE(v48);
      McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&UDP_SEND_MESSAGES_RESOLUTION_FAILURE,
        (unsigned int)v101,
        (_DWORD)SpinLock,
        v73,
        v74,
        v71,
        (__int64)v87,
        v77);
    }
    v18 = v76;
    _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
    KeLowerIrql(v76);
    v17 = 0LL;
    goto LABEL_25;
  }
  v26 = 2LL;
  if ( v25 && !v23 )
  {
    if ( v25 != v21 || v25 == 23 && v21 == 23 && IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v8 + 4)) )
      goto LABEL_81;
    goto LABEL_80;
  }
  if ( v21 != 23 || (v27 = v8 + 4, v8[4]) || v8[5] || v8[6] || v8[7] || v8[8] || v8[9] != 0xFFFF )
  {
    if ( v23 || *(_WORD *)(v24 + 24) != v21 )
      goto LABEL_96;
LABEL_80:
    v5 = v24;
LABEL_81:
    if ( v21 == 23 )
      v29 = v8 + 4;
    else
      v29 = v8 + 2;
    goto LABEL_48;
  }
  if ( v23 )
  {
    v5 = *((_QWORD *)SpinLock + 13);
  }
  else
  {
    v81 = KfRaiseIrql(2u);
    memset(&v94, 0, sizeof(v94));
    _InterlockedIncrement(dword_1C0217EF8);
    if ( !KeTestSpinLock(&qword_1C0217EF0) )
    {
      _InterlockedDecrement(dword_1C0217EF8);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0217EF0, &v94);
      _InterlockedIncrement(dword_1C0217EF8);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v94);
    }
    v5 = qword_1C0217FE8;
    if ( qword_1C0217FE8 )
    {
      v28 = *(_QWORD *)(qword_1C0217FE8 + 16);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v28
                                        + (unsigned int)(*(_DWORD *)(v28 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v28 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v28 + 24), 2uLL);
    }
    _InterlockedDecrement(dword_1C0217EF8);
    KeLowerIrql(v81);
    v27 = v8 + 4;
    v26 = 2LL;
  }
  v21 = *v8;
  if ( *v8 != 23 )
    v27 = v8 + 2;
  v29 = v27 + 6;
LABEL_48:
  v85 = v29;
  if ( !v5 )
  {
LABEL_96:
    v77 = -1073741305;
    goto LABEL_133;
  }
  if ( *((_QWORD *)SpinLock + 4) == v5 )
  {
    v84 = *((_QWORD *)SpinLock + 28);
  }
  else if ( v5 == *((_QWORD *)SpinLock + 31) )
  {
    v84 = *((_QWORD *)SpinLock + 30);
  }
  else
  {
    v84 = 0LL;
  }
  v30 = *((_QWORD *)SpinLock + 12);
  v79 = v30;
  if ( v30 )
  {
    if ( *(_DWORD *)(v30 + 24) != 1 )
    {
      v17 = 0LL;
      v80 = 0LL;
      goto LABEL_53;
    }
    v39 = *((_QWORD *)SpinLock + 13);
    v90 = *((_QWORD *)SpinLock + 12);
    v89 = 0LL;
    v88 = *(_QWORD **)(v39 + 40);
    v40 = *(_QWORD *)(v39 + 48);
    v91 = 0LL;
    v41 = *(__int64 (__fastcall **)())(v40 + 160);
    if ( v41 != IpNlpValidateLocalAddress )
    {
      v43 = ((__int64 (__fastcall *)(_QWORD **))v41)(&v88);
      goto LABEL_90;
    }
    if ( (*(_BYTE *)(v30 + 56) & 0x20) == 0 )
    {
      v42 = *(_QWORD *)(v30 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v42
                                        + (unsigned int)(*(_DWORD *)(v42 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v42 + 20)))),
              v26) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v42 + 24), v26);
      _InterlockedExchangeAdd((volatile signed __int32 *)(*v88 + 72LL * *(unsigned __int16 *)(v88[5] + 4LL) + 556), v26);
      v43 = 1;
LABEL_90:
      if ( v43 )
      {
        v80 = v90;
        if ( v90 )
        {
          v17 = v90;
          goto LABEL_53;
        }
      }
      else
      {
        v80 = 0LL;
      }
      if ( dword_1C02117B4 && (byte_1C021908A & 0x40) != 0 )
      {
        if ( (SpinLock[5] & 0x20) != 0 )
          v61 = 23;
        else
          v61 = *(_WORD *)(*((_QWORD *)SpinLock + 4) + 24LL);
        v62 = *v8;
        v100[1] = 0LL;
        v100[0] = SpinLock;
        v63 = SOCKADDR_SIZE(v62);
        LOBYTE(v64) = v64 != 0;
        v65 = v63;
        InetFormatLocalSockAddrAtDispatchLevel(v66, v64, *((_QWORD *)SpinLock + 12), *((_WORD *)SpinLock + 80));
        v67 = SOCKADDR_SIZE(v61);
        McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&UDP_SEND_MESSAGES_VALIDATION_FAILURE,
          (unsigned int)v100,
          (_DWORD)SpinLock,
          v67,
          v68,
          v65,
          (__int64)v87,
          0);
      }
      v18 = v76;
      _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
      KeLowerIrql(v76);
      v17 = v80;
      v77 = -1073741503;
      goto LABEL_25;
    }
    AddressInScope = IppFindAddressInScopeEx(
                       **(_QWORD **)(v30 + 8),
                       *(unsigned int *)(*(_QWORD *)(v30 + 16) + 8LL),
                       **(_QWORD **)(v30 + 16));
    v50 = AddressInScope;
    if ( AddressInScope && *(_DWORD *)(AddressInScope + 24) == 1 && *(int *)(AddressInScope + 104) < 3 )
    {
      IppDereferenceLocalAddress(AddressInScope);
      v50 = 0LL;
      v86 = 0LL;
    }
    else
    {
      v86 = AddressInScope;
      if ( AddressInScope )
      {
LABEL_155:
        v90 = v50;
        _InterlockedExchangeAdd(
          (volatile signed __int32 *)(*v88 + 72LL * *(unsigned __int16 *)(v88[5] + 4LL) + 556),
          2u);
        v43 = 1;
        goto LABEL_90;
      }
    }
    v51 = *(_QWORD **)(v79 + 8);
    if ( *(_DWORD *)(v51[6] + 20LL) == 24 )
    {
      v52 = **(int ***)(v79 + 16);
      if ( *(int **)(*v51 + 40LL) == &Ipv4Global && *(_BYTE *)v52 == 127 )
      {
        v53 = *v52;
        if ( *v52 != in4addr_loopback
          && v53 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast1
          && v53 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast2 )
        {
          IppFindOrCreateLocalEphemeralAddress(v52, *(_QWORD *)(v79 + 8), &v86);
          v50 = v86;
        }
      }
    }
    if ( !v50 )
    {
      v43 = 0;
      goto LABEL_90;
    }
    goto LABEL_155;
  }
  v80 = 0LL;
  v17 = 0LL;
LABEL_53:
  DWORD2(v98[0]) = SpinLock[90];
  _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
  v31 = *(_DWORD *)(a2 + 56);
  if ( !v31 )
    goto LABEL_63;
  v32 = 0;
  v33 = *(_QWORD **)(a2 + 48);
  if ( *(_WORD *)(v5 + 24) != 2 )
    v32 = 41;
  if ( v31 < 0x10 )
  {
LABEL_63:
    if ( v5 == *((_QWORD *)SpinLock + 4) )
      v14 = (_QWORD *)*((_QWORD *)SpinLock + 9);
    v78 = (_DWORD *)*((_QWORD *)SpinLock + 9);
    memset(v95, 0, 0x98uLL);
    v95[2] = v84;
    LODWORD(v95[3]) = *(_DWORD *)(a2 + 56);
    v95[4] = *(_QWORD *)(a2 + 48);
    v95[8] = v85;
    LODWORD(v95[7]) = v2;
    if ( v14 )
      v95[0] = v14;
    else
      LODWORD(v95[1]) = *v78;
    if ( v80 )
    {
      v95[9] = v80;
    }
    else
    {
      v95[11] = 0LL;
      LODWORD(v95[10]) = scopeid_unspecified;
    }
    v37 = *(_QWORD **)(v5 + 40);
    if ( *(__int64 (__fastcall **)())(*(_QWORD *)(v5 + 48) + 64LL) == IpNlpJoinPath )
    {
      v38 = v95[15];
      if ( v95[15] )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v95[15] + 80LL));
        v77 = 0;
        v13 = MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL;
        *(_DWORD *)(v38 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        v14 = (_QWORD *)v95[15];
LABEL_73:
        v17 = v80;
        goto LABEL_24;
      }
      LODWORD(v13) = IppJoinPath(*v37, v95);
    }
    else
    {
      LODWORD(v13) = (*(__int64 (__fastcall **)(_QWORD *, _QWORD *))(*(_QWORD *)(v5 + 48) + 64LL))(v37, v95);
    }
    v14 = (_QWORD *)v95[15];
    v77 = v13;
    if ( (v13 & 0x80000000) != 0LL && dword_1C02117B4 && (byte_1C021908A & 0x40) != 0 )
    {
      if ( (SpinLock[5] & 0x20) != 0 )
        v83 = 23;
      else
        v83 = *(unsigned __int16 *)(*((_QWORD *)SpinLock + 4) + 24LL);
      v54 = v87;
      v99[1] = 0LL;
      v99[0] = SpinLock;
      v55 = SOCKADDR_SIZE(*v87);
      LOBYTE(v56) = v56 != 0;
      v57 = v55;
      InetFormatLocalSockAddrAtDispatchLevel(v58, v56, *((_QWORD *)SpinLock + 12), *((_WORD *)SpinLock + 80));
      v59 = SOCKADDR_SIZE(v83);
      McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&UDP_SEND_MESSAGES_SRC_ADDR_SELECTION_FAILURE,
        (unsigned int)v99,
        (_DWORD)SpinLock,
        v59,
        v60,
        v57,
        (__int64)v54,
        v77);
    }
    goto LABEL_73;
  }
  while ( 1 )
  {
    *((_QWORD *)&v13 + 1) = *v33;
    v34 = v33;
    if ( *v33 < 0x10uLL || (v35 = (*((_QWORD *)&v13 + 1) + 7LL) & 0xFFFFFFFFFFFFFFF8uLL, v35 < 0x10) || v31 < v35 )
    {
LABEL_159:
      v77 = -1073741811;
      goto LABEL_24;
    }
    v33 = (_QWORD *)((char *)v33 + ((*((_QWORD *)&v13 + 1) - 9LL) & 0xFFFFFFFFFFFFFFF8uLL) + 16);
    v31 -= (DWORD2(v13) + 7) & 0xFFFFFFF8;
    v36 = *((_DWORD *)v34 + 2);
    if ( v36 == v32 )
      break;
    if ( v36 == 0xFFFF )
    {
      if ( *((_DWORD *)v34 + 3) != 12299 )
        goto LABEL_159;
    }
    else if ( v36 != 17 || *((_DWORD *)v34 + 3) != 2 )
    {
      goto LABEL_159;
    }
LABEL_62:
    if ( v31 < 0x10 )
      goto LABEL_63;
  }
  if ( *((_DWORD *)v34 + 3) != 60 )
    goto LABEL_62;
  v77 = AleBfeEngineAccessCheck(*((_QWORD *)SpinLock + 8), *((_QWORD *)&v13 + 1), v35, v33);
  if ( v77 >= 0 )
    goto LABEL_63;
LABEL_24:
  v18 = v76;
LABEL_25:
  BYTE8(v13) = *(_QWORD *)(a2 + 32) == 0LL;
  LOWORD(v75) = v82;
  v19 = UdpSendMessagesOnPath(
          (unsigned int)v77,
          *((_QWORD *)&v13 + 1),
          SpinLock,
          v5,
          v14,
          v17,
          v6,
          v75,
          *(_QWORD *)(a2 + 40),
          *(_QWORD *)a2,
          *(_QWORD *)(a2 + 8),
          v84,
          *(_QWORD *)(a2 + 48),
          *(_DWORD *)(a2 + 56),
          *(_QWORD *)(a2 + 24),
          v98);
  KeLowerIrql(v18);
  return v19;
}
