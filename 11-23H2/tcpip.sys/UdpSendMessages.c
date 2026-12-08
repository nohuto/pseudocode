/*
 * XREFs of UdpSendMessages
 * Callers:
 *     UdpTlProviderSendMessagesCalloutRoutine
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     AleBfeEngineAccessCheck
 *     CarAcquireCacheAwareReference
 *     InetChecksumPseudoHeaderAf
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetInspectAncillaryData
 *     InetQueryPathInfoAf
 *     InetReferenceNextHopAf
 *     IppDereferenceLocalAddress
 *     IppFindAddressInScopeEx
 *     IppFindOrCreateLocalEphemeralAddress
 *     IppJoinPath
 *     McTemplateK0pqbr1qbr3q_EtwWriteTransfer
 *     memset
 *     NlppIsCachedPathInformationValid
 *     RtlAcquireReadLockAtDpcLevel
 *     SOCKADDR_SIZE
 *     UdpCacheDefaultUsoInformation
 *     UdpInitializeSendOptions
 *     UdpSendMessagesOnPath
 */

__int64 __fastcall UdpSendMessages(PKSPIN_LOCK SpinLock, __int64 a2)
{
  int v2; // edi
  __int64 v5; // r15
  KSPIN_LOCK v6; // r12
  KIRQL v7; // r13
  __int64 v8; // rdx
  __int64 v9; // rbx
  unsigned int v10; // r9d
  __int64 v11; // rax
  KSPIN_LOCK v12; // r8
  __int64 *v13; // rcx
  __int64 (__fastcall *v14)(__int64 *, __int64); // r9
  unsigned __int128 v15; // rax
  __int64 *v16; // r13
  int v17; // eax
  signed __int64 (__fastcall *v18)(unsigned int *); // rax
  USHORT v19; // cx
  void *v20; // rbx
  KIRQL v21; // di
  unsigned int v22; // ebx
  ADDRESS_FAMILY v24; // cx
  int v25; // eax
  KSPIN_LOCK v26; // r8
  __int16 v27; // ax
  _WORD *v28; // rax
  KSPIN_LOCK v29; // r9
  KSPIN_LOCK v30; // rcx
  __int64 v31; // rax
  char (__fastcall *v32)(_QWORD *); // rax
  __int64 v33; // r8
  char v34; // al
  unsigned int v35; // eax
  __int64 *v36; // rcx
  __int64 v37; // r8
  int v38; // eax
  int v39; // r8d
  _QWORD *v40; // r11
  __int64 v41; // r8
  _QWORD *v42; // r10
  unsigned __int64 v43; // r9
  _WORD *v44; // rax
  __int64 v45; // r9
  _DWORD *v46; // rbx
  unsigned int v47; // eax
  int v48; // ecx
  ADDRESS_FAMILY v49; // di
  char *AddressInScope; // rax
  char *v51; // rdx
  _QWORD *v52; // r9
  char *v53; // rcx
  int v54; // eax
  ADDRESS_FAMILY *v55; // rdi
  int v56; // edx
  int v57; // ebx
  __int64 v58; // r8
  ADDRESS_FAMILY v59; // di
  ADDRESS_FAMILY v60; // cx
  int v61; // edx
  int v62; // ebx
  __int64 v63; // r8
  ADDRESS_FAMILY v64; // cx
  int v65; // edx
  int v66; // ebx
  __int64 v67; // r8
  int v68; // [rsp+20h] [rbp-E0h]
  int v69; // [rsp+20h] [rbp-E0h]
  int v70; // [rsp+20h] [rbp-E0h]
  KIRQL v71; // [rsp+80h] [rbp-80h]
  USHORT v72; // [rsp+82h] [rbp-7Eh]
  int v73; // [rsp+84h] [rbp-7Ch]
  int v74; // [rsp+84h] [rbp-7Ch]
  void *v75; // [rsp+88h] [rbp-78h]
  KIRQL v76; // [rsp+90h] [rbp-70h]
  int v77; // [rsp+94h] [rbp-6Ch] BYREF
  unsigned int v78; // [rsp+98h] [rbp-68h]
  __int64 v79; // [rsp+A0h] [rbp-60h]
  _WORD *v80; // [rsp+A8h] [rbp-58h]
  __int64 v81; // [rsp+B0h] [rbp-50h]
  char *v82; // [rsp+B8h] [rbp-48h] BYREF
  ADDRESS_FAMILY *v83; // [rsp+C0h] [rbp-40h]
  _DWORD *v84; // [rsp+C8h] [rbp-38h]
  _QWORD *v85; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v86; // [rsp+D8h] [rbp-28h]
  void *v87; // [rsp+E8h] [rbp-18h]
  __int128 v88; // [rsp+F0h] [rbp-10h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+100h] [rbp+0h] BYREF
  _KLOCK_QUEUE_HANDLE v90; // [rsp+118h] [rbp+18h] BYREF
  _KLOCK_QUEUE_HANDLE v91; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v92[20]; // [rsp+150h] [rbp+50h] BYREF
  _DWORD *v93[20]; // [rsp+1F0h] [rbp+F0h] BYREF
  _QWORD v94[18]; // [rsp+290h] [rbp+190h] BYREF
  _OWORD v95[2]; // [rsp+320h] [rbp+220h] BYREF
  GUID v96; // [rsp+340h] [rbp+240h] BYREF
  GUID v97; // [rsp+350h] [rbp+250h] BYREF
  GUID v98; // [rsp+360h] [rbp+260h] BYREF

  v2 = 0;
  v5 = 0LL;
  v6 = 0LL;
  v79 = 0LL;
  v73 = 0;
  memset(v95, 0, sizeof(v95));
  if ( !*(_QWORD *)(a2 + 40) )
  {
    return 0LL;
  }
  v7 = KfRaiseIrql(2u);
  v71 = v7;
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)SpinLock + 2);
  if ( !KeTestSpinLock(SpinLock) )
  {
    _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(SpinLock, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)SpinLock + 2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( (*((_DWORD *)SpinLock + 5) & 4) == 0 )
  {
    goto LABEL_192;
  }
  v9 = *(_QWORD *)(a2 + 32);
  v83 = (ADDRESS_FAMILY *)v9;
  if ( !v9 )
  {
    if ( SpinLock[36] )
    {
      v10 = *(_DWORD *)(a2 + 56);
      v5 = SpinLock[38];
      if ( !v10
        || (v73 = InetInspectAncillaryData(SpinLock[8], *(_WORD *)(v5 + 24), *(_QWORD **)(a2 + 48), v10), v73 >= 0) )
      {
        if ( v5 != SpinLock[13] )
        {
          CarAcquireCacheAwareReference(*(_QWORD *)(v5 + 16), 1);
        }
        memset(v93, 0, 0x98uLL);
        v11 = *(_QWORD *)(v5 + 48);
        v12 = SpinLock[36];
        v13 = *(__int64 **)(v5 + 40);
        v93[15] = (_DWORD *)v12;
        v14 = *(__int64 (__fastcall **)(__int64 *, __int64))(v11 + 64);
        if ( v14 == IpNlpJoinPath )
        {
          if ( v12 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v12 + 80));
            v15 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL;
            *(_DWORD *)(v12 + 84) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
          }
          else
          {
            IppJoinPath(*v13, (__int64)v93);
          }
        }
        else
        {
          v14(v13, (__int64)v93);
        }
        v16 = (__int64 *)v93[15];
        if ( v93[15][7] == *((_DWORD *)SpinLock + 70)
          && v93[15][6] == *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v93[15] + 8LL) + 20LL)
          && *((_DWORD *)SpinLock + 71) == UdpUsoEpoch )
        {
          v6 = SpinLock[37];
          WORD4(v95[1]) = *((_WORD *)SpinLock + 137);
          v17 = *((_DWORD *)SpinLock + 5);
          BYTE10(v95[1]) = 1;
          BYTE11(v95[1]) = (v17 & 0x200000) != 0;
          BYTE12(v95[1]) = (v17 & 0x400000) != 0;
          *(_OWORD *)((char *)v95 + 8) = *(_OWORD *)(SpinLock + 45);
          if ( v6 )
          {
            v18 = *(signed __int64 (__fastcall **)(unsigned int *))(*(_QWORD *)(v5 + 48) + 120LL);
            if ( v18 == IpNlpReferenceNextHop )
            {
              if ( *(_DWORD *)v6 == 1634496585 )
              {
                CarAcquireCacheAwareReference(*(_QWORD *)(v6 + 32), 1);
              }
              else if ( *(_DWORD *)v6 == 1701736521 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(v6 + 4));
              }
            }
            else
            {
              v18((unsigned int *)v6);
            }
          }
        }
        else
        {
          memset(&v90, 0, sizeof(v90));
          _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(SpinLock, &v90);
          while ( *((_DWORD *)SpinLock + 2) )
          {
            ;
          }
          v46 = v93[15];
          if ( !NlppIsCachedPathInformationValid(*((_DWORD *)SpinLock + 70), v93[15]) )
          {
            memset(v94, 0, 0x88uLL);
            v94[14] = SpinLock[37];
            v77 = 0;
            InetQueryPathInfoAf(v5, (__int64)v46, 0LL, (__int64)v94, &v77);
            v6 = v94[14];
            if ( v94[14] )
            {
              *((_DWORD *)SpinLock + 70) = HIDWORD(v94[15]);
            }
            v47 = (LOBYTE(v94[15]) != 0 ? 0x200000 : 0) | *((_DWORD *)SpinLock + 5) & 0xFFDFFFFF;
            *((_DWORD *)SpinLock + 5) = v47;
            if ( v77 || *(_WORD *)(v5 + 24) == 23 && BYTE1(v94[15]) )
            {
              v48 = 0x400000;
            }
            else
            {
              v48 = 0;
            }
            SpinLock[37] = v6;
            *((_DWORD *)SpinLock + 5) = v48 | v47 & 0xFFBFFFFF;
            if ( v6 )
            {
              InetReferenceNextHopAf(v5, (unsigned int *)v6);
            }
            *((_WORD *)SpinLock + 137) = InetChecksumPseudoHeaderAf(v5, **(_QWORD **)(*v16 + 16), v16[2], 17);
          }
          UdpCacheDefaultUsoInformation((__int64)SpinLock);
          UdpInitializeSendOptions((__int64)SpinLock, 1, (__int64)v95);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v90);
          RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)SpinLock);
        }
        v19 = *((_WORD *)SpinLock + 136);
        if ( SpinLock[4] == v5 )
        {
          v79 = SpinLock[28];
        }
        else if ( v5 == SpinLock[31] )
        {
          v79 = SpinLock[30];
        }
        else
        {
          v79 = 0LL;
        }
        _InterlockedIncrement((volatile signed __int32 *)SpinLock + 4);
        _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
        v20 = 0LL;
        goto LABEL_24;
      }
      _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
      KeLowerIrql(v7);
      return (unsigned int)v73;
    }
LABEL_192:
    _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
    KeLowerIrql(v7);
    return 3221225485LL;
  }
  _InterlockedIncrement((volatile signed __int32 *)SpinLock + 4);
  v24 = *(_WORD *)v9;
  v16 = 0LL;
  if ( *(_WORD *)v9 == 23 )
  {
    v2 = *(_DWORD *)(v9 + 24);
  }
  v72 = *(_WORD *)(v9 + 2);
  v25 = *((_DWORD *)SpinLock + 5);
  if ( (v25 & 0x80u) == 0 && v24 != 23 && *(_DWORD *)(v9 + 4) == -1 )
  {
    v73 = -1073741790;
LABEL_142:
    if ( dword_1C021B774 && (unk_1C022270A & 0x40) != 0 )
    {
      if ( (*((_DWORD *)SpinLock + 5) & 0x20) != 0 )
      {
        v49 = 23;
      }
      else
      {
        v49 = *(_WORD *)(SpinLock[4] + 24);
      }
      v64 = *(_WORD *)v9;
      *(_QWORD *)v98.Data4 = 0LL;
      *(_QWORD *)&v98.Data1 = SpinLock;
      v66 = SOCKADDR_SIZE(v64);
      InetFormatLocalSockAddrAtDispatchLevel(SpinLock[4], v65 != 0, SpinLock[12], *((_WORD *)SpinLock + 80));
      v70 = SOCKADDR_SIZE(v49);
      McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &UDP_SEND_MESSAGES_RESOLUTION_FAILURE,
        &v98,
        SpinLock,
        v70,
        v67,
        v66,
        v83,
        v73);
    }
    v21 = v71;
    _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
    KeLowerIrql(v71);
    v19 = v72;
    v20 = 0LL;
    goto LABEL_25;
  }
  LOBYTE(v8) = (v25 & 0x20) != 0;
  v26 = SpinLock[13];
  v27 = *((_WORD *)SpinLock + 83);
  if ( !SpinLock[9] )
  {
    v73 = -1073741808;
    goto LABEL_142;
  }
  if ( v27 && !(_BYTE)v8 )
  {
    if ( v27 == v24 )
    {
      if ( v27 == 23 && v24 == 23 )
      {
        v80 = (_WORD *)(v9 + 8);
        if ( !*(_WORD *)(v9 + 8)
          && !*(_WORD *)(v9 + 10)
          && !*(_WORD *)(v9 + 12)
          && !*(_WORD *)(v9 + 14)
          && !*(_WORD *)(v9 + 16)
          && *(_WORD *)(v9 + 18) == 0xFFFF )
        {
LABEL_36:
          if ( v24 == 23 )
          {
            goto LABEL_39;
          }
          goto LABEL_37;
        }
      }
      v5 = v26;
    }
    v80 = (_WORD *)(v9 + 8);
    goto LABEL_36;
  }
  v44 = (_WORD *)(v9 + 8);
  v80 = (_WORD *)(v9 + 8);
  if ( v24 == 23
    && !*v44
    && !*(_WORD *)(v9 + 10)
    && !*(_WORD *)(v9 + 12)
    && !*(_WORD *)(v9 + 14)
    && !*(_WORD *)(v9 + 16)
    && *(_WORD *)(v9 + 18) == 0xFFFF )
  {
    if ( (_BYTE)v8 )
    {
      v5 = v26;
    }
    else
    {
      v76 = KfRaiseIrql(2u);
      memset(&v91, 0, sizeof(v91));
      _InterlockedIncrement(dword_1C0221598);
      if ( !KeTestSpinLock(&qword_1C0221590) )
      {
        _InterlockedDecrement(dword_1C0221598);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0221590, &v91);
        _InterlockedIncrement(dword_1C0221598);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v91);
      }
      v5 = qword_1C0221688;
      if ( qword_1C0221688 )
      {
        v45 = *(_QWORD *)(qword_1C0221688 + 16);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v45
                                          + (unsigned int)(*(_DWORD *)(v45 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v45 + 20)))),
                2uLL) & 1) != 0 )
        {
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v45 + 24), 2uLL);
        }
      }
      _InterlockedDecrement(dword_1C0221598);
      KeLowerIrql(v76);
      v44 = (_WORD *)(v9 + 8);
    }
    if ( *(_WORD *)v9 != 23 )
    {
      v44 = (_WORD *)(v9 + 4);
    }
    v28 = v44 + 6;
    goto LABEL_38;
  }
  if ( (_BYTE)v8 || *(_WORD *)(v26 + 24) != v24 )
  {
    goto LABEL_115;
  }
  v5 = v26;
  if ( v24 == 23 )
  {
    goto LABEL_39;
  }
LABEL_37:
  v28 = (_WORD *)(v9 + 4);
LABEL_38:
  v80 = v28;
LABEL_39:
  if ( !v5 )
  {
LABEL_115:
    v73 = -1073741305;
    goto LABEL_142;
  }
  if ( SpinLock[4] == v5 )
  {
    v79 = SpinLock[28];
  }
  else if ( v5 == SpinLock[31] )
  {
    v79 = SpinLock[30];
  }
  else
  {
    v79 = 0LL;
  }
  v29 = SpinLock[12];
  v81 = v29;
  if ( !v29 )
  {
    v75 = 0LL;
    v20 = 0LL;
    goto LABEL_52;
  }
  if ( *(_DWORD *)(v29 + 24) != 1 )
  {
    v20 = 0LL;
    v75 = 0LL;
    goto LABEL_52;
  }
  v30 = SpinLock[13];
  v87 = (void *)v29;
  v86 = 0LL;
  v85 = *(_QWORD **)(v30 + 40);
  v31 = *(_QWORD *)(v30 + 48);
  v88 = 0LL;
  v32 = *(char (__fastcall **)(_QWORD *))(v31 + 160);
  if ( v32 != IpNlpValidateLocalAddress )
  {
    v34 = ((__int64 (__fastcall *)(_QWORD **, __int64, KSPIN_LOCK))v32)(&v85, v8, v26);
    goto LABEL_49;
  }
  if ( (*(_BYTE *)(v29 + 56) & 0x20) != 0 )
  {
    AddressInScope = IppFindAddressInScopeEx(
                       **(_QWORD **)(v29 + 8),
                       *(_DWORD *)(*(_QWORD *)(v29 + 16) + 8LL),
                       **(char ***)(v29 + 16));
    v51 = AddressInScope;
    if ( AddressInScope && *((_DWORD *)AddressInScope + 6) == 1 && *((int *)AddressInScope + 26) < 3 )
    {
      IppDereferenceLocalAddress((__int64)AddressInScope);
      v51 = 0LL;
      v82 = 0LL;
    }
    else
    {
      v82 = AddressInScope;
      if ( AddressInScope )
      {
LABEL_169:
        v87 = v51;
        _InterlockedExchangeAdd(
          (volatile signed __int32 *)(*v85 + 72LL * *(unsigned __int16 *)(v85[5] + 4LL) + 556),
          2u);
        v34 = 1;
        goto LABEL_49;
      }
    }
    v52 = *(_QWORD **)(v81 + 8);
    if ( *(_DWORD *)(v52[6] + 20LL) == 24 )
    {
      v53 = **(char ***)(v81 + 16);
      if ( *(int **)(*v52 + 40LL) == &Ipv4Global && *v53 == 127 )
      {
        v54 = *(_DWORD *)v53;
        if ( *(_DWORD *)v53 != in4addr_loopback
          && v54 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast1
          && v54 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast2 )
        {
          IppFindOrCreateLocalEphemeralAddress(v53, *(unsigned int **)(v81 + 8), &v82);
          v51 = v82;
        }
      }
    }
    if ( !v51 )
    {
      v34 = 0;
      goto LABEL_49;
    }
    goto LABEL_169;
  }
  v33 = *(_QWORD *)(v29 + 32);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v33
                                    + (unsigned int)(*(_DWORD *)(v33 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v33 + 20)))),
          2uLL) & 1) != 0 )
  {
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v33 + 24), 2uLL);
  }
  _InterlockedExchangeAdd((volatile signed __int32 *)(*v85 + 72LL * *(unsigned __int16 *)(v85[5] + 4LL) + 556), 2u);
  v34 = 1;
LABEL_49:
  if ( !v34 )
  {
    v75 = 0LL;
LABEL_182:
    if ( dword_1C021B774 && (unk_1C022270A & 0x40) != 0 )
    {
      if ( (*((_DWORD *)SpinLock + 5) & 0x20) != 0 )
      {
        v59 = 23;
      }
      else
      {
        v59 = *(_WORD *)(SpinLock[4] + 24);
      }
      v60 = *(_WORD *)v9;
      *(_QWORD *)v97.Data4 = 0LL;
      *(_QWORD *)&v97.Data1 = SpinLock;
      v62 = SOCKADDR_SIZE(v60);
      InetFormatLocalSockAddrAtDispatchLevel(SpinLock[4], v61 != 0, SpinLock[12], *((_WORD *)SpinLock + 80));
      v69 = SOCKADDR_SIZE(v59);
      McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &UDP_SEND_MESSAGES_VALIDATION_FAILURE,
        &v97,
        SpinLock,
        v69,
        v63,
        v62,
        v83,
        0);
    }
    v21 = v71;
    _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
    KeLowerIrql(v71);
    v19 = v72;
    v20 = v75;
    v73 = -1073741503;
    goto LABEL_25;
  }
  v75 = v87;
  if ( !v87 )
  {
    goto LABEL_182;
  }
  v20 = v87;
LABEL_52:
  DWORD2(v95[0]) = *((_DWORD *)SpinLock + 90);
  BYTE10(v95[1]) = 0;
  _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
  v35 = *(_DWORD *)(a2 + 56);
  v78 = v35;
  if ( !v35 )
  {
    v81 = a2 + 48;
    goto LABEL_54;
  }
  v39 = 0;
  v40 = *(_QWORD **)(a2 + 48);
  *((_QWORD *)&v15 + 1) = v35;
  if ( *(_WORD *)(v5 + 24) != 2 )
  {
    v39 = 41;
  }
  v84 = (_DWORD *)SpinLock[8];
  v74 = v39;
  v81 = a2 + 48;
  v78 = v35;
  if ( v35 < 0x10 )
  {
LABEL_80:
    v81 = a2 + 48;
LABEL_54:
    if ( v5 == SpinLock[4] )
    {
      v16 = (__int64 *)SpinLock[9];
    }
    v84 = (_DWORD *)SpinLock[9];
    memset(v92, 0, 0x98uLL);
    v92[2] = v79;
    LODWORD(v92[3]) = v78;
    LODWORD(v92[7]) = v2;
    v92[4] = *(_QWORD *)v81;
    v92[8] = v80;
    if ( v16 )
    {
      v92[0] = v16;
    }
    else
    {
      LODWORD(v92[1]) = *v84;
    }
    if ( v75 )
    {
      v92[9] = v75;
    }
    else
    {
      v92[11] = 0LL;
      LODWORD(v92[10]) = scopeid_unspecified;
    }
    v36 = *(__int64 **)(v5 + 40);
    if ( *(__int64 (__fastcall **)(__int64 *, __int64))(*(_QWORD *)(v5 + 48) + 64LL) == IpNlpJoinPath )
    {
      v37 = v92[15];
      if ( v92[15] )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v92[15] + 80LL));
        v73 = 0;
        v15 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL;
        *(_DWORD *)(v37 + 84) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
        v16 = (__int64 *)v92[15];
        goto LABEL_175;
      }
      v38 = IppJoinPath(*v36, (__int64)v92);
    }
    else
    {
      v38 = (*(__int64 (__fastcall **)(__int64 *, _QWORD *))(*(_QWORD *)(v5 + 48) + 64LL))(v36, v92);
    }
    v16 = (__int64 *)v92[15];
    *((_QWORD *)&v15 + 1) = (unsigned int)v38;
    v73 = v38;
    v19 = v72;
    if ( v38 >= 0 || !dword_1C021B774 || (unk_1C022270A & 0x40) == 0 )
    {
      goto LABEL_64;
    }
    if ( (*((_DWORD *)SpinLock + 5) & 0x20) != 0 )
    {
      v77 = 23;
    }
    else
    {
      v77 = *(unsigned __int16 *)(SpinLock[4] + 24);
    }
    v55 = v83;
    *(_QWORD *)v96.Data4 = 0LL;
    *(_QWORD *)&v96.Data1 = SpinLock;
    v57 = SOCKADDR_SIZE(*v83);
    InetFormatLocalSockAddrAtDispatchLevel(SpinLock[4], v56 != 0, SpinLock[12], *((_WORD *)SpinLock + 80));
    v68 = SOCKADDR_SIZE(v77);
    McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &UDP_SEND_MESSAGES_SRC_ADDR_SELECTION_FAILURE,
      &v96,
      SpinLock,
      v68,
      v58,
      v57,
      v55,
      v73);
LABEL_175:
    v19 = v72;
LABEL_64:
    v20 = v75;
    goto LABEL_24;
  }
  while ( 1 )
  {
    v41 = *v40;
    v42 = v40;
    if ( *v40 < 0x10uLL
      || (v43 = ((v41 - 9) & 0xFFFFFFFFFFFFFFF8uLL) + 16, ((v41 - 9) & 0xFFFFFFFFFFFFFFF8uLL) >= 0xFFFFFFFFFFFFFFF0uLL)
      || DWORD2(v15) < v43 )
    {
LABEL_173:
      v19 = v72;
      v73 = -1073741811;
      goto LABEL_24;
    }
    v40 = (_QWORD *)((char *)v40 + v43);
    *((_QWORD *)&v15 + 1) = DWORD2(v15) - (((_DWORD)v41 + 7) & 0xFFFFFFF8);
    LODWORD(v15) = *((_DWORD *)v42 + 2);
    if ( (_DWORD)v15 == v74 )
    {
      break;
    }
    if ( (_DWORD)v15 == 0xFFFF )
    {
      if ( *((_DWORD *)v42 + 3) != 12299 )
      {
        goto LABEL_173;
      }
    }
    else if ( (_DWORD)v15 != 17 || *((_DWORD *)v42 + 3) != 2 )
    {
      goto LABEL_173;
    }
LABEL_78:
    if ( DWORD2(v15) < 0x10 )
    {
      v78 = *(_DWORD *)(a2 + 56);
      goto LABEL_80;
    }
  }
  if ( *((_DWORD *)v42 + 3) != 60 )
  {
    goto LABEL_78;
  }
  LODWORD(v15) = AleBfeEngineAccessCheck((__int64)v84);
  v19 = v72;
  *((_QWORD *)&v15 + 1) = (unsigned int)v15;
  v73 = v15;
  v78 = *(_DWORD *)(a2 + 56);
  if ( (v15 & 0x80000000) == 0LL )
  {
    goto LABEL_54;
  }
LABEL_24:
  v21 = v71;
LABEL_25:
  BYTE8(v15) = *(_QWORD *)(a2 + 32) == 0LL;
  v22 = UdpSendMessagesOnPath(
          (unsigned int)v73,
          *((__int64 *)&v15 + 1),
          (__int64)SpinLock,
          v5,
          (char *)v16,
          v20,
          (void *)v6,
          v19,
          *(_QWORD *)(a2 + 40),
          *(_QWORD *)a2,
          *(_QWORD *)(a2 + 8),
          v79,
          *(_QWORD **)(a2 + 48),
          *(_DWORD *)(a2 + 56),
          *(_QWORD *)(a2 + 24),
          (__int64)v95);
  KeLowerIrql(v21);
  return v22;
}
