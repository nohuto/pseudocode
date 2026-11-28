/*
 * XREFs of TcpCreateAndAcceptTcbComplete @ 0x1C000F630
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 *     TcpSynchronizeTcbDelivery @ 0x1C013B2F0 (TcpSynchronizeTcbDelivery.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0001E50 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0001E90 (InetFormatSockAddrAtDispatchLevel.c)
 *     WfpAleAuthorizeAcceptComplete @ 0x1C000FE40 (WfpAleAuthorizeAcceptComplete.c)
 *     TcpDeliverInput @ 0x1C001D3D0 (TcpDeliverInput.c)
 *     TcpLeaveTcbDelivery @ 0x1C0021920 (TcpLeaveTcbDelivery.c)
 *     TcpFlushRequestReceive @ 0x1C0043C64 (TcpFlushRequestReceive.c)
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     TcpDereferenceTcb @ 0x1C00461D8 (TcpDereferenceTcb.c)
 *     TcpDeliverFinToClient @ 0x1C006458C (TcpDeliverFinToClient.c)
 *     TcpTcbDelay @ 0x1C00657D4 (TcpTcbDelay.c)
 *     INETADDR_SETSOCKADDR @ 0x1C00716CC (INETADDR_SETSOCKADDR.c)
 *     TcpCloseTcb @ 0x1C00718F0 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1C0074510 (TcpShutdownTcb.c)
 *     TcpAbortTcbDelivery @ 0x1C008C570 (TcpAbortTcbDelivery.c)
 *     TcpListenerRemovePendingConnection @ 0x1C00A6EBC (TcpListenerRemovePendingConnection.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C00AC270 (TcpCleanupListenerWorkQueueRoutine.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     TcpipEtwTransferActivity @ 0x1C01281AC (TcpipEtwTransferActivity.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C012A034 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     TcpTcbEarlyReceive @ 0x1C012F310 (TcpTcbEarlyReceive.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C0135688 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     TcpPartitionDelay @ 0x1C013BF28 (TcpPartitionDelay.c)
 *     InetTraceConnectionDataCore @ 0x1C01CAFD0 (InetTraceConnectionDataCore.c)
 */

void __fastcall TcpCreateAndAcceptTcbComplete(unsigned __int8 *SpinLock, __int64 a2, __int64 a3)
{
  struct _EX_RUNDOWN_REF *v3; // rsi
  KSPIN_LOCK v4; // r10
  __int16 v5; // r11
  int v7; // ebx
  __int64 *v8; // rax
  __int64 v9; // rdi
  __int64 v10; // rcx
  ULONG_PTR Count; // rdx
  __int64 v12; // rax
  int v13; // ecx
  unsigned int v14; // r9d
  _DWORD *v15; // r8
  int v16; // ecx
  int v17; // edx
  KSPIN_LOCK v18; // rax
  ULONG_PTR v19; // rcx
  __int16 v20; // r10
  unsigned int v21; // r9d
  _DWORD *v22; // r8
  unsigned __int16 v23; // ax
  int v24; // ecx
  int v25; // eax
  KSPIN_LOCK v26; // r15
  __int16 v27; // r14
  char *v28; // rbx
  PKSPIN_LOCK v29; // rsi
  char v30; // cl
  unsigned int v31; // ecx
  bool v32; // zf
  __int16 v33; // r14
  KSPIN_LOCK v34; // rsi
  KSPIN_LOCK *v35; // r12
  int *v36; // rbx
  int v37; // eax
  __int64 DpcTimeCount; // rcx
  _QWORD *v39; // rax
  int v40; // r14d
  int *v41; // rbx
  int v42; // eax
  ULONG v43; // eax
  _DWORD *v44; // rcx
  __int64 v45; // rbx
  char v46; // r15
  PEX_RUNDOWN_REF v47; // rsi
  unsigned __int8 v48; // cf
  KSPIN_LOCK v49; // rax
  unsigned int v50; // edi
  unsigned int v51; // r8d
  int i; // r10d
  int v53; // r9d
  PKSPIN_LOCK v54; // r10
  unsigned int v55; // eax
  __int64 v56; // rdx
  char *v57; // rbx
  char v58; // cl
  int v59; // eax
  char v60; // al
  int v61; // ecx
  __int16 v62; // r14
  PKSPIN_LOCK v63; // rsi
  __int64 v64; // r8
  __int16 v65; // si
  int v66; // ebx
  ADDRESS_FAMILY v67; // r12
  bool v68; // si
  char ProcessId; // r15
  char *v70; // rax
  KSPIN_LOCK v71; // rcx
  __int64 v72; // r14
  char ProcessStartKey; // bl
  int v74; // edi
  UCHAR v75; // al
  __int64 v76; // rdx
  KSPIN_LOCK v77; // rcx
  int v78; // r10d
  ADDRESS_FAMILY v79; // r12
  bool v80; // bl
  char *v81; // rax
  __int64 v82; // rsi
  int v83; // edi
  UCHAR v84; // al
  __int64 v85; // rdx
  int v86; // [rsp+30h] [rbp-D0h]
  int v87; // [rsp+38h] [rbp-C8h]
  __int64 v88; // [rsp+80h] [rbp-80h] BYREF
  PEX_RUNDOWN_REF RunRef; // [rsp+88h] [rbp-78h]
  __int64 v90; // [rsp+90h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v92; // [rsp+B0h] [rbp-50h] BYREF
  KSPIN_LOCK v93; // [rsp+D0h] [rbp-30h] BYREF
  unsigned int v94; // [rsp+D8h] [rbp-28h]
  int v95; // [rsp+DCh] [rbp-24h]
  _BYTE *v96; // [rsp+E0h] [rbp-20h]
  _BYTE *v97; // [rsp+E8h] [rbp-18h]
  unsigned __int8 *v98; // [rsp+F0h] [rbp-10h]
  __int64 (__fastcall **v99)(); // [rsp+F8h] [rbp-8h]
  unsigned __int8 *v100; // [rsp+100h] [rbp+0h]
  KSPIN_LOCK v101; // [rsp+108h] [rbp+8h]
  KSPIN_LOCK v102; // [rsp+110h] [rbp+10h]
  int v103; // [rsp+118h] [rbp+18h]
  int v104; // [rsp+11Ch] [rbp+1Ch]
  _BYTE v105[24]; // [rsp+120h] [rbp+20h] BYREF
  int v106; // [rsp+138h] [rbp+38h]
  _BYTE v107[24]; // [rsp+140h] [rbp+40h] BYREF
  int v108; // [rsp+158h] [rbp+58h]
  _QWORD v109[2]; // [rsp+160h] [rbp+60h] BYREF
  char v110; // [rsp+170h] [rbp+70h] BYREF
  __int128 v111; // [rsp+171h] [rbp+71h]
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+188h] [rbp+88h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v113; // [rsp+1A0h] [rbp+A0h] BYREF
  _QWORD v114[2]; // [rsp+1B8h] [rbp+B8h] BYREF
  _QWORD v115[2]; // [rsp+1C8h] [rbp+C8h] BYREF

  v3 = (struct _EX_RUNDOWN_REF *)*((_QWORD *)SpinLock + 91);
  v4 = *((_QWORD *)SpinLock + 2);
  v5 = *((_WORD *)SpinLock + 56);
  LOBYTE(v88) = 0;
  *(_QWORD *)&v105[16] = 0LL;
  v106 = 0;
  v7 = 2;
  *(_QWORD *)&v107[16] = 0LL;
  v108 = 0;
  v8 = (__int64 *)*((_QWORD *)SpinLock + 3);
  LODWORD(v9) = -1;
  v95 = 0;
  v104 = 0;
  v111 = 0LL;
  *((_QWORD *)SpinLock + 91) = 0LL;
  *(_OWORD *)v105 = 0LL;
  v109[0] = a2;
  *(_OWORD *)v107 = 0LL;
  v10 = *v8;
  Count = v3[5].Count;
  v90 = a3;
  RunRef = v3;
  v12 = *(_QWORD *)(v10 + 16);
  v13 = *(unsigned __int16 *)(Count + 24);
  v14 = *(_DWORD *)(v12 + 8);
  v15 = *(_DWORD **)v12;
  if ( (_WORD)v13 != 23 )
    goto LABEL_87;
  if ( Count == v4 )
  {
    v13 = 23;
LABEL_87:
    INETADDR_SETSOCKADDR(v13, (unsigned int)v105, (_DWORD)v15, v14, v5);
    goto LABEL_12;
  }
  *(_WORD *)v105 = 23;
  *(_WORD *)&v105[2] = v5;
  *(IN6_ADDR *)&v105[8] = in6addr_v4mappedprefix;
  *(_DWORD *)&v105[4] = 0;
  *(_DWORD *)&v105[20] = *v15;
  v106 = v14;
  v16 = *v15;
  if ( *v15 != -1 )
  {
    if ( (v16 & 0xF0) == 0xE0 )
    {
      if ( (v16 & 0xFFFFFF) != 0xE0 )
      {
        if ( (_WORD)v16 == 0xFFEF )
        {
          v17 = 4;
        }
        else
        {
          v17 = 14;
          if ( (_BYTE)v16 == 0xEF )
            v17 = 5;
        }
        goto LABEL_8;
      }
    }
    else if ( (_WORD)v16 != 0xFEA9 && (_BYTE)v16 != 127 )
    {
      v17 = 14;
      goto LABEL_8;
    }
  }
  v17 = 2;
LABEL_8:
  if ( v17 == 14 || (_BYTE)v16 == 127 )
  {
    v14 = 0;
    v106 = 0;
  }
  if ( v14 >> 28 == v17 )
    v106 = v14 & 0xFFFFFFF;
LABEL_12:
  v18 = *((_QWORD *)SpinLock + 3);
  v19 = v3[5].Count;
  v20 = *((_WORD *)SpinLock + 57);
  v21 = *(_DWORD *)(v18 + 8);
  v22 = *(_DWORD **)(v18 + 16);
  v23 = *(_WORD *)(v19 + 24);
  if ( v23 != 23 )
  {
    v61 = v23;
    goto LABEL_89;
  }
  if ( v19 == *((_QWORD *)SpinLock + 2) )
  {
    v61 = 23;
LABEL_89:
    INETADDR_SETSOCKADDR(v61, (unsigned int)v107, (_DWORD)v22, v21, *((_WORD *)SpinLock + 57));
    goto LABEL_23;
  }
  *(_WORD *)v107 = 23;
  *(_WORD *)&v107[2] = v20;
  *(IN6_ADDR *)&v107[8] = in6addr_v4mappedprefix;
  *(_DWORD *)&v107[4] = 0;
  *(_DWORD *)&v107[20] = *v22;
  v108 = v21;
  v24 = *v22;
  if ( *v22 != -1 )
  {
    if ( (v24 & 0xF0) == 0xE0 )
    {
      if ( (v24 & 0xFFFFFF) != 0xE0 )
      {
        if ( (_WORD)v24 == 0xFFEF )
        {
          v7 = 4;
        }
        else
        {
          v7 = 14;
          if ( (_BYTE)v24 == 0xEF )
            v7 = 5;
        }
      }
    }
    else if ( (_WORD)v24 != 0xFEA9 )
    {
      if ( (_BYTE)v24 == 127 )
      {
LABEL_20:
        v21 = 0;
        v108 = 0;
        goto LABEL_21;
      }
      v7 = 14;
    }
  }
  if ( v7 == 14 || (_BYTE)v24 == 127 )
    goto LABEL_20;
LABEL_21:
  if ( v21 >> 28 == v7 )
    v108 = v21 & 0xFFFFFFF;
LABEL_23:
  v98 = SpinLock;
  v96 = v105;
  v97 = v107;
  v99 = TcpTlProviderConnectDispatch;
  v93 = *((_QWORD *)SpinLock + 71);
  v94 = *((_DWORD *)SpinLock + 144);
  v25 = *((_DWORD *)SpinLock + 178);
  v101 = 0LL;
  v102 = 0LL;
  v103 = 1;
  v100 = SpinLock;
  *((_QWORD *)SpinLock + 71) = 0LL;
  if ( (v25 & 8) != 0 )
  {
    v26 = *((_QWORD *)SpinLock + 7);
    v27 = PartitionCount;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v28 = (char *)PartitionTable + 192 * (v26 % (unsigned __int16)PartitionCount);
    v29 = *(PKSPIN_LOCK *)v28;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v28, &LockHandle);
    while ( *((_DWORD *)v29 + 2) )
      ;
    if ( v27 != PartitionCount )
    {
      do
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v62 = PartitionCount;
        v28 = (char *)PartitionTable + 192 * (v26 % (unsigned __int16)PartitionCount);
        v63 = *(PKSPIN_LOCK *)v28;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v28, &LockHandle);
        while ( *((_DWORD *)v63 + 2) )
          ;
      }
      while ( v62 != PartitionCount );
    }
    if ( _bittest16((const signed __int16 *)SpinLock + 61, 0xDu) )
      v30 = 1;
    else
      v30 = 0;
    if ( (*((_DWORD *)SpinLock + 178) & 0x10) != 0 )
      --*((_DWORD *)v28 + 38);
    if ( v30 )
      --*((_DWORD *)v28 + 39);
    v31 = *((_DWORD *)v28 + 37) - 1;
    v32 = v28[166] == 0;
    *((_DWORD *)v28 + 37) = v31;
    if ( !v32
      && v31 < 2 * SynRcvdLimit
      && (v31 < (unsigned int)SynRcvdLimit >> 1 || *((_DWORD *)v28 + 38) < (unsigned int)(3 * SynRcvdLimit) >> 3) )
    {
      v28[165] = 1;
      TcpPartitionDelay(v28);
    }
    *((_DWORD *)SpinLock + 178) &= 0xFFFFFFE7;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  *((_DWORD *)SpinLock + 29) |= 0x200000u;
  *((_QWORD *)SpinLock + 57) = &v110;
  v110 = 0;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  v33 = *((_WORD *)SpinLock + 57);
  v34 = *((_QWORD *)SpinLock + 3);
  v35 = (KSPIN_LOCK *)*((_QWORD *)SpinLock + 101);
  v36 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v37 = *v36;
  if ( *v36 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v39 = v36 + 8;
LABEL_37:
    *v39 = DpcTimeCount;
    goto LABEL_38;
  }
  switch ( v37 )
  {
    case 0:
      *v36 = 3;
      v39 = v36 + 14;
      *(_OWORD *)(v36 + 14) = 0LL;
      *(_OWORD *)(v36 + 18) = 0LL;
      *(_OWORD *)(v36 + 22) = 0LL;
      *(_OWORD *)(v36 + 2) = 0LL;
      *(_OWORD *)(v36 + 6) = 0LL;
      *(_OWORD *)(v36 + 10) = 0LL;
      v36[26] = 1;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      goto LABEL_37;
    case 2:
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v39 = v36 + 4;
      goto LABEL_37;
    case 3:
      ++v36[26];
      v39 = v36 + 14;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      goto LABEL_37;
  }
LABEL_38:
  v40 = WfpAleAuthorizeAcceptComplete(v35, v33, *(_DWORD *)(v34 + 8), (__int64)&v88);
  v41 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v42 = *v41;
  if ( *v41 == 1 )
  {
    memset(&v113, 0, sizeof(v113));
    KeQueryDpcWatchdogInformation(&v113);
    v43 = v113.DpcTimeCount;
    v44 = v41 + 8;
  }
  else if ( v42 == 2 )
  {
    v44 = v41 + 4;
    v43 = MEMORY[0xFFFFF78000000008];
  }
  else
  {
    if ( v42 != 3 )
      goto LABEL_41;
    --v41[26];
    v44 = v41 + 14;
    v43 = MEMORY[0xFFFFF78000000008];
    if ( !v41[26] )
      *v41 = 0;
  }
  v44[2] += v43 - *v44;
LABEL_41:
  if ( dword_1C02117B4 && (byte_1C021908C & 4) != 0 )
  {
    v114[1] = 0LL;
    v114[0] = SpinLock;
    McTemplateK0ppqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)v114,
      (_DWORD)SpinLock,
      (char)v35,
      11,
      v40 >= 0,
      v40);
  }
  if ( v40 < 0 )
  {
    v47 = RunRef;
    v46 = 0;
  }
  else
  {
    v45 = v90;
    if ( v90 )
    {
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      v64 = v109[0];
      v46 = 1;
      *((_DWORD *)SpinLock + 178) ^= (*((_DWORD *)SpinLock + 178) ^ ((unsigned __int8)v88 << 10)) & 0x400;
      TcpTcbEarlyReceive(SpinLock, v45, v64);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    }
    else
    {
      v46 = 0;
    }
    v47 = RunRef;
    if ( ExAcquireRundownProtection(RunRef) == 1 )
    {
      v48 = _bittest16((const signed __int16 *)SpinLock + 355, 8u);
      memset(&v92, 0, sizeof(v92));
      if ( v48 )
      {
        KeAcquireInStackQueuedSpinLock(&v47[1].Count, &v92);
        while ( LODWORD(v47[2].Count) )
          ;
        TcpListenerRemovePendingConnection(v47, v93, v94);
        KeReleaseInStackQueuedSpinLock(&v92);
        *((_WORD *)SpinLock + 355) &= ~0x100u;
      }
      v40 = (*(__int64 (__fastcall **)(ULONG_PTR, KSPIN_LOCK *))(v47[26].Count + 8))(v47[27].Count, &v93);
      ExReleaseRundownProtection(v47);
    }
    else
    {
      v40 = -1073741670;
    }
    v90 = 0LL;
    KeQuerySystemTimePrecise(&v90);
    v49 = *((_QWORD *)SpinLock + 97);
    if ( v49 )
    {
      if ( (__int64)(v90 - v49) < 0xA00000000LL )
        v9 = (__int64)(v90 - v49) / 10;
      *((_DWORD *)SpinLock + 196) = v9;
      if ( qword_1C0219FA8 )
      {
        if ( TcpConnectionSetupTimeHistogram )
        {
          if ( TcpConnectionSetupTimeHistogram == 1 && dword_1C0219FA4 >= (unsigned int)dword_1C0219FA0 )
          {
            if ( (unsigned int)v9 < dword_1C0219FA0 )
            {
              ++*(_DWORD *)qword_1C0219FA8;
            }
            else if ( (unsigned int)v9 >= dword_1C0219FA4 )
            {
              ++*((_DWORD *)qword_1C0219FA8 + (unsigned __int16)word_1C0219F9C - 1);
            }
            else
            {
              v50 = v9 - dword_1C0219FA0;
              v51 = 0;
              for ( i = 60; i >= 0; i -= 5 )
              {
                v53 = 2 * v51;
                v51 = v53 + 1;
                if ( v51 * v51 * v51 * v51 * (unsigned __int64)(unsigned int)(v53 + 1) > (((unsigned __int16)word_1C0219F9C
                                                                                         - 2LL)
                                                                                        * ((unsigned __int16)word_1C0219F9C
                                                                                         - 2LL)
                                                                                        * ((unsigned __int16)word_1C0219F9C
                                                                                         - 2LL)
                                                                                        * ((unsigned __int16)word_1C0219F9C
                                                                                         - 2LL)
                                                                                        * ((unsigned __int16)word_1C0219F9C
                                                                                         - 2LL)
                                                                                        * (unsigned __int64)v50
                                                                                        / (unsigned int)(dword_1C0219FA4 - dword_1C0219FA0)) >> i )
                  v51 = v53;
              }
              if ( v51 > v50 )
                v51 = v50;
              ++*((_DWORD *)qword_1C0219FA8 + v51 + 1);
            }
          }
        }
        else if ( (unsigned int)v9 < (unsigned __int16)word_1C0219F9C )
        {
          ++*((_DWORD *)qword_1C0219FA8 + (unsigned int)v9);
        }
      }
    }
    if ( qword_1C0218D40 )
    {
      v65 = -1;
      if ( *((_DWORD *)SpinLock + 41) < 0xFFFFu )
        v65 = *((_DWORD *)SpinLock + 41);
      LOWORD(v87) = *((_WORD *)SpinLock + 57);
      LOWORD(v86) = *((_WORD *)SpinLock + 56);
      InetTraceConnectionDataCore(
        &TcpInetTransport,
        1551LL,
        *((_QWORD *)SpinLock + 94),
        *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
        **(_QWORD **)(**((_QWORD **)SpinLock + 3) + 16LL),
        *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
        v86,
        v87,
        v65,
        SpinLock[697] & 1,
        (SpinLock[697] & 4) != 0,
        (SpinLock[697] & 0x10) != 0,
        *((_DWORD *)SpinLock + 166),
        SpinLock[709],
        SpinLock[708]);
      v47 = RunRef;
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
      TcpipEtwTransferActivity(SpinLock, v47, 3LL);
  }
  if ( !LODWORD(v47[3].Count) )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v47[3], 0xFFFFFFFF) == 1 )
  {
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpCleanupListenerWorkQueue, &v47[18]);
    }
    else
    {
      v47[18].Count = 0LL;
      TcpCleanupListenerWorkQueueRoutine(&v47[18]);
    }
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  if ( !v46 )
    *((_DWORD *)SpinLock + 178) ^= (*((_DWORD *)SpinLock + 178) ^ ((unsigned __int8)v88 << 10)) & 0x400;
  if ( v40 < 0 )
  {
    if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || (SpinLock[710] & 0x80u) != 0) && (byte_1C0219081 & 1) != 0 )
    {
      v77 = *((_QWORD *)SpinLock + 2);
      v78 = *((_DWORD *)SpinLock + 29) & 0x10;
      if ( v78 )
        v79 = 23;
      else
        v79 = *(_WORD *)(v77 + 24);
      v80 = v78 != 0;
      v81 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(v77 + 24),
              v78 != 0,
              1,
              *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
              *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
              *((_WORD *)SpinLock + 57));
      v115[0] = SpinLock;
      v115[1] = 0LL;
      v82 = (__int64)v81;
      v83 = SOCKADDR_SIZE(v79);
      InetFormatLocalSockAddrAtDispatchLevel(
        *((_QWORD *)SpinLock + 2),
        v80,
        **((_QWORD **)SpinLock + 3),
        *((_WORD *)SpinLock + 56));
      v84 = SOCKADDR_SIZE(v79);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_ACCEPT_LISTENER_REJECTED,
        (unsigned int)v115,
        v84,
        v85,
        v83,
        v82,
        v40,
        0,
        0,
        (char)SpinLock,
        0);
    }
    if ( (SpinLock[120] & 2) == 0 )
    {
      if ( (SpinLock[122] & 0x1F) == 1 )
        _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
      TcpShutdownTcb((PKSPIN_LOCK)SpinLock);
    }
    TcpLeaveTcbDelivery((PKSPIN_LOCK)SpinLock);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    TcpCloseTcb((PKSPIN_LOCK)SpinLock);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
  else
  {
    *((_WORD *)SpinLock + 60) &= ~1u;
    *((_QWORD *)SpinLock + 12) = v101;
    *((_QWORD *)SpinLock + 11) = v102;
    if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || (SpinLock[710] & 0x80u) != 0) && (byte_1C0219081 & 1) != 0 )
    {
      v66 = *((_DWORD *)SpinLock + 29) & 0x10;
      if ( v66 )
        v67 = 23;
      else
        v67 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v68 = v66 != 0;
      ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 94));
      v70 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL),
              v66 != 0,
              1,
              *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
              *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
              *((_WORD *)SpinLock + 57));
      v71 = *((_QWORD *)SpinLock + 94);
      v72 = (__int64)v70;
      v109[1] = 0LL;
      v109[0] = SpinLock;
      ProcessStartKey = PsGetProcessStartKey(v71);
      v74 = SOCKADDR_SIZE(v67);
      InetFormatLocalSockAddrAtDispatchLevel(
        *((_QWORD *)SpinLock + 2),
        v68,
        **((_QWORD **)SpinLock + 3),
        *((_WORD *)SpinLock + 56));
      v75 = SOCKADDR_SIZE(v67);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_ACCEPT_LISTENER_COMPLETE,
        (unsigned int)v109,
        v75,
        v76,
        v74,
        v72,
        0,
        ProcessId,
        0,
        (char)SpinLock,
        ProcessStartKey);
    }
    v54 = (PKSPIN_LOCK)(SpinLock + 456);
    v55 = *((_DWORD *)SpinLock + 29) & 0xFFDFFFFF;
    v56 = 2048LL;
    *((_DWORD *)SpinLock + 29) = v55;
    v57 = (char *)*((_QWORD *)SpinLock + 57);
    *((_QWORD *)SpinLock + 57) = 0LL;
    v58 = *v57;
    if ( *v57 )
      LODWORD(v56) = HIDWORD(KeGetPcr()[1].LockArray);
    if ( (v58 & 8) != 0 )
    {
      *((_DWORD *)SpinLock + 29) = v55 | 0x4000;
      TcpTcbDelay(SpinLock, v56);
      *v57 &= ~8u;
      v54 = (PKSPIN_LOCK)(SpinLock + 456);
      v58 = *v57;
    }
    if ( (SpinLock[120] & 1) == 0 || (v58 & 1) == 0 )
    {
      if ( v54[6] )
      {
        TcpDeliverInput((PKSPIN_LOCK)SpinLock);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      }
      else
      {
        v59 = *((_DWORD *)SpinLock + 29);
        if ( (v59 & 0x80u) != 0 && (v59 & 0x100) == 0 && !(v54[3] + v54[4] + v54[10]) )
        {
          TcpDeliverFinToClient((PKSPIN_LOCK)SpinLock);
          if ( (SpinLock[120] & 2) != 0 )
            return;
        }
      }
      v60 = *v57;
      if ( !*v57 )
        return;
      if ( (v60 & 2) != 0 )
      {
        TcpAbortTcbDelivery((PKSPIN_LOCK)SpinLock);
        return;
      }
      if ( (v60 & 1) == 0 )
      {
        if ( (v60 & 4) != 0 )
          TcpFlushRequestReceive((PKSPIN_LOCK)SpinLock);
        return;
      }
    }
    if ( (unsigned __int8)TcpShutdownTcb((PKSPIN_LOCK)SpinLock) )
      TcpDereferenceTcb(SpinLock);
  }
}
