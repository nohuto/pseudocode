/*
 * XREFs of UdpSendMessages @ 0x1C0037510
 * Callers:
 *     UdpTlProviderSendMessagesCalloutRoutine @ 0x1C00374E0 (UdpTlProviderSendMessagesCalloutRoutine.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     InetReferenceNextHopAf @ 0x1C0028E48 (InetReferenceNextHopAf.c)
 *     NlppIsCachedPathInformationValid @ 0x1C00294E8 (NlppIsCachedPathInformationValid.c)
 *     UdpSendMessagesOnPath @ 0x1C0037D70 (UdpSendMessagesOnPath.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00476D8 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C004CD50 (CarAcquireCacheAwareReference.c)
 *     InetQueryPathInfoAf @ 0x1C005BA38 (InetQueryPathInfoAf.c)
 *     InetChecksumPseudoHeaderAf @ 0x1C005BF1C (InetChecksumPseudoHeaderAf.c)
 *     UdpCacheDefaultUsoInformation @ 0x1C005C05C (UdpCacheDefaultUsoInformation.c)
 *     IppJoinPath @ 0x1C0072360 (IppJoinPath.c)
 *     InetInspectAncillaryData @ 0x1C009FE80 (InetInspectAncillaryData.c)
 *     IppFindAddressInScopeEx @ 0x1C00A2468 (IppFindAddressInScopeEx.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00CF4F8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     McTemplateK0pqbr1qbr3q_EtwWriteTransfer @ 0x1C01589E4 (McTemplateK0pqbr1qbr3q_EtwWriteTransfer.c)
 *     UdpInitializeSendOptions @ 0x1C0158B68 (UdpInitializeSendOptions.c)
 *     AleBfeEngineAccessCheck @ 0x1C0163900 (AleBfeEngineAccessCheck.c)
 *     IppFindOrCreateLocalEphemeralAddress @ 0x1C018B854 (IppFindOrCreateLocalEphemeralAddress.c)
 */

__int64 __fastcall UdpSendMessages(unsigned __int16 *SpinLock, __int64 a2)
{
  int v2; // edi
  __int64 v5; // r15
  __int64 v6; // r12
  KIRQL v7; // r13
  __int64 v8; // rdx
  ADDRESS_FAMILY *v9; // rbx
  __int64 v10; // rax
  KSPIN_LOCK v11; // r8
  _QWORD *v12; // rcx
  __int64 (__fastcall *v13)(); // r9
  unsigned __int128 v14; // rax
  _QWORD *v15; // r13
  int v16; // eax
  __int64 (__fastcall *v17)(unsigned int *); // rax
  unsigned __int16 v18; // cx
  KSPIN_LOCK v19; // rbx
  KIRQL v20; // di
  unsigned int v21; // ebx
  ADDRESS_FAMILY v23; // cx
  int v24; // eax
  KSPIN_LOCK v25; // r8
  unsigned __int16 v26; // ax
  ADDRESS_FAMILY *v27; // rax
  KSPIN_LOCK v28; // r9
  KSPIN_LOCK v29; // rcx
  __int64 v30; // rax
  __int64 (__fastcall *v31)(); // rax
  __int64 v32; // r8
  char v33; // al
  unsigned int v34; // eax
  _QWORD *v35; // rcx
  __int64 v36; // r8
  int v37; // eax
  int v38; // r8d
  _QWORD *v39; // r11
  __int64 v40; // r8
  _QWORD *v41; // r10
  unsigned __int64 v42; // r9
  _WORD *v43; // rax
  __int64 v44; // r9
  int v45; // ebx
  unsigned int v46; // eax
  int v47; // ecx
  __int64 v48; // rdx
  ADDRESS_FAMILY v49; // di
  __int64 AddressInScope; // rax
  __int64 v51; // rdx
  _QWORD *v52; // r9
  int *v53; // rcx
  int v54; // eax
  UCHAR v55; // al
  __int64 v56; // rdx
  int v57; // ebx
  UCHAR v58; // al
  __int64 v59; // r8
  ADDRESS_FAMILY v60; // di
  ADDRESS_FAMILY v61; // cx
  UCHAR v62; // al
  __int64 v63; // rdx
  int v64; // ebx
  UCHAR v65; // al
  __int64 v66; // r8
  ADDRESS_FAMILY v67; // cx
  UCHAR v68; // al
  __int64 v69; // rdx
  int v70; // ebx
  UCHAR v71; // al
  __int64 v72; // r8
  int v73; // [rsp+38h] [rbp-C8h]
  KIRQL v74; // [rsp+80h] [rbp-80h]
  ADDRESS_FAMILY v75; // [rsp+82h] [rbp-7Eh]
  int v76; // [rsp+84h] [rbp-7Ch]
  int v77; // [rsp+84h] [rbp-7Ch]
  KSPIN_LOCK v78; // [rsp+88h] [rbp-78h]
  KIRQL v79; // [rsp+90h] [rbp-70h]
  int v80; // [rsp+94h] [rbp-6Ch] BYREF
  unsigned int v81; // [rsp+98h] [rbp-68h]
  KSPIN_LOCK v82; // [rsp+A0h] [rbp-60h]
  ADDRESS_FAMILY *v83; // [rsp+A8h] [rbp-58h]
  KSPIN_LOCK v84; // [rsp+B0h] [rbp-50h]
  __int64 v85; // [rsp+B8h] [rbp-48h]
  ADDRESS_FAMILY *v86; // [rsp+C0h] [rbp-40h]
  _DWORD *v87; // [rsp+C8h] [rbp-38h]
  _QWORD *v88; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v89; // [rsp+D8h] [rbp-28h]
  KSPIN_LOCK v90; // [rsp+E8h] [rbp-18h]
  __int128 v91; // [rsp+F0h] [rbp-10h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+100h] [rbp+0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v93; // [rsp+118h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v94; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v95[20]; // [rsp+150h] [rbp+50h] BYREF
  _DWORD *v96[20]; // [rsp+1F0h] [rbp+F0h] BYREF
  _QWORD v97[17]; // [rsp+290h] [rbp+190h] BYREF
  _OWORD v98[2]; // [rsp+320h] [rbp+220h] BYREF
  _QWORD v99[2]; // [rsp+340h] [rbp+240h] BYREF
  _QWORD v100[2]; // [rsp+350h] [rbp+250h] BYREF
  _QWORD v101[2]; // [rsp+360h] [rbp+260h] BYREF

  v2 = 0;
  v5 = 0LL;
  v6 = 0LL;
  v82 = 0LL;
  v76 = 0;
  memset(v98, 0, sizeof(v98));
  if ( !*(_QWORD *)(a2 + 40) )
    return 0LL;
  v7 = KfRaiseIrql(2u);
  v74 = v7;
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)SpinLock + 2);
  if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
  {
    _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)SpinLock + 2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( (*((_DWORD *)SpinLock + 5) & 4) == 0 )
    goto LABEL_192;
  v9 = *(ADDRESS_FAMILY **)(a2 + 32);
  v86 = v9;
  if ( !v9 )
  {
    if ( *((_QWORD *)SpinLock + 36) )
    {
      v5 = *((_QWORD *)SpinLock + 38);
      if ( !*(_DWORD *)(a2 + 56)
        || (v76 = InetInspectAncillaryData(
                    *((_QWORD *)SpinLock + 8),
                    *(unsigned __int16 *)(v5 + 24),
                    *(_QWORD *)(a2 + 48)),
            v76 >= 0) )
      {
        if ( v5 != *((_QWORD *)SpinLock + 13) )
          CarAcquireCacheAwareReference(*(_QWORD *)(v5 + 16), 1LL);
        memset(v96, 0, 0x98uLL);
        v10 = *(_QWORD *)(v5 + 48);
        v11 = *((_QWORD *)SpinLock + 36);
        v12 = *(_QWORD **)(v5 + 40);
        v96[15] = (_DWORD *)v11;
        v13 = *(__int64 (__fastcall **)())(v10 + 64);
        if ( v13 == IpNlpJoinPath )
        {
          if ( v11 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v11 + 80));
            v14 = MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL;
            *(_DWORD *)(v11 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          }
          else
          {
            IppJoinPath(*v12, v96);
          }
        }
        else
        {
          ((void (__fastcall *)(_QWORD *, _DWORD **))v13)(v12, v96);
        }
        v15 = v96[15];
        if ( v96[15][7] == *((_DWORD *)SpinLock + 70)
          && v96[15][6] == *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v96[15] + 8LL) + 20LL)
          && *((_DWORD *)SpinLock + 71) == UdpUsoEpoch )
        {
          v6 = *((_QWORD *)SpinLock + 37);
          WORD4(v98[1]) = SpinLock[137];
          v16 = *((_DWORD *)SpinLock + 5);
          BYTE10(v98[1]) = 1;
          BYTE11(v98[1]) = (v16 & 0x200000) != 0;
          BYTE12(v98[1]) = (v16 & 0x400000) != 0;
          *(_OWORD *)((char *)v98 + 8) = *(_OWORD *)(SpinLock + 180);
          if ( v6 )
          {
            v17 = *(__int64 (__fastcall **)(unsigned int *))(*(_QWORD *)(v5 + 48) + 120LL);
            if ( v17 == IpNlpReferenceNextHop )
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
              v17((unsigned int *)v6);
            }
          }
        }
        else
        {
          memset(&v93, 0, sizeof(v93));
          _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &v93);
          while ( *((_DWORD *)SpinLock + 2) )
            ;
          v45 = (int)v96[15];
          if ( !NlppIsCachedPathInformationValid(*((_DWORD *)SpinLock + 70), v96[15]) )
          {
            memset(v97, 0, sizeof(v97));
            v97[14] = *((_QWORD *)SpinLock + 37);
            v80 = 0;
            InetQueryPathInfoAf(v5, v45, 0, (unsigned int)v97, (__int64)&v80);
            v6 = v97[14];
            if ( v97[14] )
              *((_DWORD *)SpinLock + 70) = HIDWORD(v97[15]);
            v46 = (LOBYTE(v97[15]) != 0 ? 0x200000 : 0) | *((_DWORD *)SpinLock + 5) & 0xFFDFFFFF;
            *((_DWORD *)SpinLock + 5) = v46;
            if ( v80 || *(_WORD *)(v5 + 24) == 23 && BYTE1(v97[15]) )
              v47 = 0x400000;
            else
              v47 = 0;
            *((_QWORD *)SpinLock + 37) = v6;
            *((_DWORD *)SpinLock + 5) = v47 | v46 & 0xFFBFFFFF;
            if ( v6 )
              InetReferenceNextHopAf(v5, v6);
            SpinLock[137] = InetChecksumPseudoHeaderAf(v5, **(_QWORD **)(*v15 + 16LL), v15[2], 17LL);
          }
          UdpCacheDefaultUsoInformation(SpinLock);
          LOBYTE(v48) = 1;
          UdpInitializeSendOptions(SpinLock, v48, v98);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v93);
          RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
        }
        v18 = SpinLock[136];
        if ( *((_QWORD *)SpinLock + 4) == v5 )
        {
          v82 = *((_QWORD *)SpinLock + 28);
        }
        else if ( v5 == *((_QWORD *)SpinLock + 31) )
        {
          v82 = *((_QWORD *)SpinLock + 30);
        }
        else
        {
          v82 = 0LL;
        }
        _InterlockedIncrement((volatile signed __int32 *)SpinLock + 4);
        _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
        v19 = 0LL;
        goto LABEL_24;
      }
      _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
      KeLowerIrql(v7);
      return (unsigned int)v76;
    }
LABEL_192:
    _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
    KeLowerIrql(v7);
    return 3221225485LL;
  }
  _InterlockedIncrement((volatile signed __int32 *)SpinLock + 4);
  v23 = *v9;
  v15 = 0LL;
  if ( *v9 == 23 )
    v2 = *((_DWORD *)v9 + 6);
  v75 = v9[1];
  v24 = *((_DWORD *)SpinLock + 5);
  if ( (v24 & 0x80u) == 0 && v23 != 23 && *((_DWORD *)v9 + 1) == -1 )
  {
    v76 = -1073741790;
LABEL_142:
    if ( dword_1C021A774 && (byte_1C022174A & 0x40) != 0 )
    {
      if ( (*((_DWORD *)SpinLock + 5) & 0x20) != 0 )
        v49 = 23;
      else
        v49 = *(_WORD *)(*((_QWORD *)SpinLock + 4) + 24LL);
      v67 = *v9;
      v101[1] = 0LL;
      v101[0] = SpinLock;
      v68 = SOCKADDR_SIZE(v67);
      LOBYTE(v69) = (_DWORD)v69 != 0;
      v70 = v68;
      InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 4), v69, *((_QWORD *)SpinLock + 12), SpinLock[80]);
      v71 = SOCKADDR_SIZE(v49);
      McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&UDP_SEND_MESSAGES_RESOLUTION_FAILURE,
        (unsigned int)v101,
        (_DWORD)SpinLock,
        v71,
        v72,
        v70,
        (__int64)v86,
        v76);
    }
    v20 = v74;
    _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
    KeLowerIrql(v74);
    v18 = v75;
    v19 = 0LL;
    goto LABEL_25;
  }
  LOBYTE(v8) = (v24 & 0x20) != 0;
  v25 = *((_QWORD *)SpinLock + 13);
  v26 = SpinLock[83];
  if ( !*((_QWORD *)SpinLock + 9) )
  {
    v76 = -1073741808;
    goto LABEL_142;
  }
  if ( v26 && !(_BYTE)v8 )
  {
    if ( v26 == v23 )
    {
      if ( v26 == 23 && v23 == 23 )
      {
        v83 = v9 + 4;
        if ( !v9[4] && !v9[5] && !v9[6] && !v9[7] && !v9[8] && v9[9] == 0xFFFF )
        {
LABEL_36:
          if ( v23 == 23 )
            goto LABEL_39;
          goto LABEL_37;
        }
      }
      v5 = v25;
    }
    v83 = v9 + 4;
    goto LABEL_36;
  }
  v43 = v9 + 4;
  v83 = v9 + 4;
  if ( v23 == 23 && !*v43 && !v9[5] && !v9[6] && !v9[7] && !v9[8] && v9[9] == 0xFFFF )
  {
    if ( (_BYTE)v8 )
    {
      v5 = v25;
    }
    else
    {
      v79 = KfRaiseIrql(2u);
      memset(&v94, 0, sizeof(v94));
      _InterlockedIncrement(dword_1C02205D8);
      if ( !KeTestSpinLock(&qword_1C02205D0) )
      {
        _InterlockedDecrement(dword_1C02205D8);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C02205D0, &v94);
        _InterlockedIncrement(dword_1C02205D8);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v94);
      }
      v5 = qword_1C02206C8;
      if ( qword_1C02206C8 )
      {
        v44 = *(_QWORD *)(qword_1C02206C8 + 16);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v44
                                          + (unsigned int)(*(_DWORD *)(v44 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v44 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v44 + 24), 2uLL);
      }
      _InterlockedDecrement(dword_1C02205D8);
      KeLowerIrql(v79);
      v43 = v9 + 4;
    }
    if ( *v9 != 23 )
      v43 = v9 + 2;
    v27 = v43 + 6;
    goto LABEL_38;
  }
  if ( (_BYTE)v8 || *(_WORD *)(v25 + 24) != v23 )
    goto LABEL_115;
  v5 = v25;
  if ( v23 == 23 )
    goto LABEL_39;
LABEL_37:
  v27 = v9 + 2;
LABEL_38:
  v83 = v27;
LABEL_39:
  if ( !v5 )
  {
LABEL_115:
    v76 = -1073741305;
    goto LABEL_142;
  }
  if ( *((_QWORD *)SpinLock + 4) == v5 )
  {
    v82 = *((_QWORD *)SpinLock + 28);
  }
  else if ( v5 == *((_QWORD *)SpinLock + 31) )
  {
    v82 = *((_QWORD *)SpinLock + 30);
  }
  else
  {
    v82 = 0LL;
  }
  v28 = *((_QWORD *)SpinLock + 12);
  v84 = v28;
  if ( !v28 )
  {
    v78 = 0LL;
    v19 = 0LL;
    goto LABEL_52;
  }
  if ( *(_DWORD *)(v28 + 24) != 1 )
  {
    v19 = 0LL;
    v78 = 0LL;
    goto LABEL_52;
  }
  v29 = *((_QWORD *)SpinLock + 13);
  v90 = v28;
  v89 = 0LL;
  v88 = *(_QWORD **)(v29 + 40);
  v30 = *(_QWORD *)(v29 + 48);
  v91 = 0LL;
  v31 = *(__int64 (__fastcall **)())(v30 + 160);
  if ( v31 != IpNlpValidateLocalAddress )
  {
    v33 = ((__int64 (__fastcall *)(_QWORD **, __int64, KSPIN_LOCK))v31)(&v88, v8, v25);
    goto LABEL_49;
  }
  if ( (*(_BYTE *)(v28 + 56) & 0x20) != 0 )
  {
    AddressInScope = IppFindAddressInScopeEx(
                       **(_QWORD **)(v28 + 8),
                       *(unsigned int *)(*(_QWORD *)(v28 + 16) + 8LL),
                       **(_QWORD **)(v28 + 16));
    v51 = AddressInScope;
    if ( AddressInScope && *(_DWORD *)(AddressInScope + 24) == 1 && *(int *)(AddressInScope + 104) < 3 )
    {
      IppDereferenceLocalAddress(AddressInScope);
      v51 = 0LL;
      v85 = 0LL;
    }
    else
    {
      v85 = AddressInScope;
      if ( AddressInScope )
      {
LABEL_169:
        v90 = v51;
        _InterlockedExchangeAdd(
          (volatile signed __int32 *)(*v88 + 72LL * *(unsigned __int16 *)(v88[5] + 4LL) + 556),
          2u);
        v33 = 1;
        goto LABEL_49;
      }
    }
    v52 = *(_QWORD **)(v84 + 8);
    if ( *(_DWORD *)(v52[6] + 20LL) == 24 )
    {
      v53 = **(int ***)(v84 + 16);
      if ( *(int **)(*v52 + 40LL) == &Ipv4Global && *(_BYTE *)v53 == 127 )
      {
        v54 = *v53;
        if ( *v53 != in4addr_loopback
          && v54 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast1
          && v54 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast2 )
        {
          IppFindOrCreateLocalEphemeralAddress((int)v53);
          v51 = v85;
        }
      }
    }
    if ( !v51 )
    {
      v33 = 0;
      goto LABEL_49;
    }
    goto LABEL_169;
  }
  v32 = *(_QWORD *)(v28 + 32);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v32
                                    + (unsigned int)(*(_DWORD *)(v32 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v32 + 20)))),
          2uLL) & 1) != 0 )
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v32 + 24), 2uLL);
  _InterlockedExchangeAdd((volatile signed __int32 *)(*v88 + 72LL * *(unsigned __int16 *)(v88[5] + 4LL) + 556), 2u);
  v33 = 1;
LABEL_49:
  if ( !v33 )
  {
    v78 = 0LL;
LABEL_182:
    if ( dword_1C021A774 && (byte_1C022174A & 0x40) != 0 )
    {
      if ( (*((_DWORD *)SpinLock + 5) & 0x20) != 0 )
        v60 = 23;
      else
        v60 = *(_WORD *)(*((_QWORD *)SpinLock + 4) + 24LL);
      v61 = *v9;
      v100[1] = 0LL;
      v100[0] = SpinLock;
      v62 = SOCKADDR_SIZE(v61);
      LOBYTE(v63) = (_DWORD)v63 != 0;
      v64 = v62;
      InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 4), v63, *((_QWORD *)SpinLock + 12), SpinLock[80]);
      v65 = SOCKADDR_SIZE(v60);
      McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&UDP_SEND_MESSAGES_VALIDATION_FAILURE,
        (unsigned int)v100,
        (_DWORD)SpinLock,
        v65,
        v66,
        v64,
        (__int64)v86,
        0);
    }
    v20 = v74;
    _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
    KeLowerIrql(v74);
    v18 = v75;
    v19 = v78;
    v76 = -1073741503;
    goto LABEL_25;
  }
  v78 = v90;
  if ( !v90 )
    goto LABEL_182;
  v19 = v90;
LABEL_52:
  DWORD2(v98[0]) = *((_DWORD *)SpinLock + 90);
  BYTE10(v98[1]) = 0;
  _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
  v34 = *(_DWORD *)(a2 + 56);
  v81 = v34;
  if ( !v34 )
  {
    v84 = a2 + 48;
    goto LABEL_54;
  }
  v38 = 0;
  v39 = *(_QWORD **)(a2 + 48);
  *((_QWORD *)&v14 + 1) = v34;
  if ( *(_WORD *)(v5 + 24) != 2 )
    v38 = 41;
  v87 = (_DWORD *)*((_QWORD *)SpinLock + 8);
  v77 = v38;
  v84 = a2 + 48;
  v81 = v34;
  if ( v34 < 0x10 )
  {
LABEL_80:
    v84 = a2 + 48;
LABEL_54:
    if ( v5 == *((_QWORD *)SpinLock + 4) )
      v15 = (_QWORD *)*((_QWORD *)SpinLock + 9);
    v87 = (_DWORD *)*((_QWORD *)SpinLock + 9);
    memset(v95, 0, 0x98uLL);
    v95[2] = v82;
    LODWORD(v95[3]) = v81;
    LODWORD(v95[7]) = v2;
    v95[4] = *(_QWORD *)v84;
    v95[8] = v83;
    if ( v15 )
      v95[0] = v15;
    else
      LODWORD(v95[1]) = *v87;
    if ( v78 )
    {
      v95[9] = v78;
    }
    else
    {
      v95[11] = 0LL;
      LODWORD(v95[10]) = scopeid_unspecified;
    }
    v35 = *(_QWORD **)(v5 + 40);
    if ( *(__int64 (__fastcall **)())(*(_QWORD *)(v5 + 48) + 64LL) == IpNlpJoinPath )
    {
      v36 = v95[15];
      if ( v95[15] )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v95[15] + 80LL));
        v76 = 0;
        v14 = MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL;
        *(_DWORD *)(v36 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        v15 = (_QWORD *)v95[15];
        goto LABEL_175;
      }
      v37 = IppJoinPath(*v35, v95);
    }
    else
    {
      v37 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD *))(*(_QWORD *)(v5 + 48) + 64LL))(v35, v95);
    }
    v15 = (_QWORD *)v95[15];
    *((_QWORD *)&v14 + 1) = (unsigned int)v37;
    v76 = v37;
    v18 = v75;
    if ( v37 >= 0 || !dword_1C021A774 || (byte_1C022174A & 0x40) == 0 )
      goto LABEL_64;
    if ( (*((_DWORD *)SpinLock + 5) & 0x20) != 0 )
      v80 = 23;
    else
      v80 = *(unsigned __int16 *)(*((_QWORD *)SpinLock + 4) + 24LL);
    v99[1] = 0LL;
    v99[0] = SpinLock;
    v55 = SOCKADDR_SIZE(*v86);
    LOBYTE(v56) = (_DWORD)v56 != 0;
    v57 = v55;
    InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 4), v56, *((_QWORD *)SpinLock + 12), SpinLock[80]);
    v58 = SOCKADDR_SIZE(v80);
    McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&UDP_SEND_MESSAGES_SRC_ADDR_SELECTION_FAILURE,
      (unsigned int)v99,
      (_DWORD)SpinLock,
      v58,
      v59,
      v57,
      (__int64)v86,
      v76);
LABEL_175:
    v18 = v75;
LABEL_64:
    v19 = v78;
    goto LABEL_24;
  }
  while ( 1 )
  {
    v40 = *v39;
    v41 = v39;
    if ( *v39 < 0x10uLL
      || (v42 = ((v40 - 9) & 0xFFFFFFFFFFFFFFF8uLL) + 16, ((v40 - 9) & 0xFFFFFFFFFFFFFFF8uLL) >= 0xFFFFFFFFFFFFFFF0uLL)
      || DWORD2(v14) < v42 )
    {
LABEL_173:
      v18 = v75;
      v76 = -1073741811;
      goto LABEL_24;
    }
    v39 = (_QWORD *)((char *)v39 + v42);
    *((_QWORD *)&v14 + 1) = DWORD2(v14) - (((_DWORD)v40 + 7) & 0xFFFFFFF8);
    LODWORD(v14) = *((_DWORD *)v41 + 2);
    if ( (_DWORD)v14 == v77 )
      break;
    if ( (_DWORD)v14 == 0xFFFF )
    {
      if ( *((_DWORD *)v41 + 3) != 12299 )
        goto LABEL_173;
    }
    else if ( (_DWORD)v14 != 17 || *((_DWORD *)v41 + 3) != 2 )
    {
      goto LABEL_173;
    }
LABEL_78:
    if ( DWORD2(v14) < 0x10 )
    {
      v81 = *(_DWORD *)(a2 + 56);
      goto LABEL_80;
    }
  }
  if ( *((_DWORD *)v41 + 3) != 60 )
    goto LABEL_78;
  LODWORD(v14) = AleBfeEngineAccessCheck(v87, *((_QWORD *)&v14 + 1));
  v18 = v75;
  *((_QWORD *)&v14 + 1) = (unsigned int)v14;
  v76 = v14;
  v81 = *(_DWORD *)(a2 + 56);
  if ( (v14 & 0x80000000) == 0LL )
    goto LABEL_54;
LABEL_24:
  v20 = v74;
LABEL_25:
  BYTE8(v14) = *(_QWORD *)(a2 + 32) == 0LL;
  LOWORD(v73) = v18;
  v21 = UdpSendMessagesOnPath(
          (unsigned int)v76,
          *((_QWORD *)&v14 + 1),
          SpinLock,
          v5,
          v15,
          v19,
          v6,
          v73,
          *(_QWORD *)(a2 + 40),
          *(_QWORD *)a2,
          *(_QWORD *)(a2 + 8),
          v82,
          *(_QWORD *)(a2 + 48),
          *(_DWORD *)(a2 + 56),
          *(_QWORD *)(a2 + 24),
          v98);
  KeLowerIrql(v20);
  return v21;
}
