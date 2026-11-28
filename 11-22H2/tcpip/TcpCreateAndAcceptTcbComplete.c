/*
 * XREFs of TcpCreateAndAcceptTcbComplete @ 0x1C00A5670
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 *     TcpSynchronizeTcbDelivery @ 0x1C014BD50 (TcpSynchronizeTcbDelivery.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     TcpFlushRequestReceive @ 0x1C00023E4 (TcpFlushRequestReceive.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0004574 (INETADDR_SETSOCKADDR.c)
 *     TcpLeaveTcbDelivery @ 0x1C0008ED0 (TcpLeaveTcbDelivery.c)
 *     TcpShutdownTcb @ 0x1C0011580 (TcpShutdownTcb.c)
 *     TcpCloseTcb @ 0x1C00136F0 (TcpCloseTcb.c)
 *     TcpAbortTcbDelivery @ 0x1C0017028 (TcpAbortTcbDelivery.c)
 *     TcpTcbDelay @ 0x1C002A29C (TcpTcbDelay.c)
 *     TcpDereferenceTcb @ 0x1C002B684 (TcpDereferenceTcb.c)
 *     TcpDeliverInput @ 0x1C0032030 (TcpDeliverInput.c)
 *     TcpDeliverFinToClient @ 0x1C004A920 (TcpDeliverFinToClient.c)
 *     TcpListenerRemovePendingConnection @ 0x1C009F958 (TcpListenerRemovePendingConnection.c)
 *     WfpAleAuthorizeAcceptComplete @ 0x1C00A5348 (WfpAleAuthorizeAcceptComplete.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C00AC290 (TcpCleanupListenerWorkQueueRoutine.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00CF4F8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00CF538 (InetFormatSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00DBC28 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     TcpipEtwTransferActivity @ 0x1C013BE58 (TcpipEtwTransferActivity.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C014783C (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     TcpTcbEarlyReceive @ 0x1C0151E70 (TcpTcbEarlyReceive.c)
 *     TcpPartitionDelay @ 0x1C01533C4 (TcpPartitionDelay.c)
 *     InetTraceConnectionDataCore @ 0x1C01D374C (InetTraceConnectionDataCore.c)
 */

void __fastcall TcpCreateAndAcceptTcbComplete(_DWORD *SpinLock, __int64 a2, __int64 a3)
{
  struct _EX_RUNDOWN_REF *v3; // rdi
  KSPIN_LOCK v4; // r10
  __int16 v5; // r11
  int v7; // ebx
  __int64 *v8; // rax
  ULONG_PTR Count; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int16 v12; // cx
  unsigned int v13; // r9d
  __int128 *v14; // r8
  int v15; // ecx
  int v16; // edx
  KSPIN_LOCK v17; // rax
  ULONG_PTR v18; // rcx
  __int16 v19; // r10
  unsigned int v20; // r9d
  __int128 *v21; // r8
  int v22; // ecx
  int v23; // edx
  int v24; // eax
  KSPIN_LOCK v25; // r14
  __int16 v26; // si
  char *v27; // rbx
  PKSPIN_LOCK v28; // rdi
  char v29; // cl
  unsigned int v30; // ecx
  bool v31; // zf
  int v32; // eax
  unsigned __int16 v33; // r15
  unsigned __int16 v34; // r12
  KSPIN_LOCK v35; // r14
  int **v36; // rax
  int *v37; // rsi
  int v38; // ecx
  __int64 DpcTimeCount; // rcx
  _QWORD *v40; // rax
  KSPIN_LOCK v41; // r9
  __int64 v42; // rdx
  int v43; // eax
  char v44; // r14
  int v45; // r15d
  int **v46; // rax
  int *v47; // rsi
  int v48; // ecx
  ULONG v49; // eax
  _DWORD *v50; // rcx
  KSPIN_LOCK *v51; // r15
  unsigned int *v52; // r12
  PEX_RUNDOWN_REF v53; // r14
  int v54; // edi
  KSPIN_LOCK v55; // rax
  __int64 v56; // rdx
  unsigned int v57; // ebx
  unsigned int v58; // ebx
  unsigned int v59; // r8d
  int i; // r10d
  KSPIN_LOCK v61; // rax
  unsigned int LockArray_high; // edx
  unsigned int v63; // eax
  KSPIN_LOCK v64; // rbx
  char v65; // cl
  char v66; // al
  __int16 v67; // cx
  int v68; // r8d
  __int16 v69; // si
  PKSPIN_LOCK v70; // rdi
  int v71; // ecx
  int v72; // ecx
  int v73; // eax
  __int16 v74; // si
  ADDRESS_FAMILY v75; // di
  int v76; // ebx
  struct _KPROCESS *v77; // rcx
  char ProcessId; // r14
  __int64 v79; // rax
  KSPIN_LOCK v80; // rcx
  __int64 v81; // rsi
  char ProcessStartKey; // bl
  int v83; // edi
  UCHAR v84; // al
  __int64 v85; // rdx
  KSPIN_LOCK v86; // rcx
  int v87; // edx
  unsigned __int8 v88; // r14
  ADDRESS_FAMILY v89; // si
  __int64 v90; // rdi
  int v91; // ebx
  UCHAR v92; // al
  __int64 v93; // rdx
  int v94; // [rsp+30h] [rbp-D0h]
  int v95; // [rsp+38h] [rbp-C8h]
  unsigned __int8 v96; // [rsp+80h] [rbp-80h] BYREF
  ADDRESS_FAMILY v97; // [rsp+82h] [rbp-7Eh]
  int v98; // [rsp+84h] [rbp-7Ch]
  int v99; // [rsp+88h] [rbp-78h] BYREF
  int v100; // [rsp+8Ch] [rbp-74h]
  int v101; // [rsp+90h] [rbp-70h] BYREF
  PEX_RUNDOWN_REF RunRef; // [rsp+98h] [rbp-68h] BYREF
  PKSPIN_LOCK SpinLocka; // [rsp+A0h] [rbp-60h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v105; // [rsp+C0h] [rbp-40h] BYREF
  ULONG_PTR v106; // [rsp+E0h] [rbp-20h] BYREF
  int v107; // [rsp+E8h] [rbp-18h]
  int v108; // [rsp+ECh] [rbp-14h]
  _BYTE *v109; // [rsp+F0h] [rbp-10h]
  _BYTE *v110; // [rsp+F8h] [rbp-8h]
  _DWORD *v111; // [rsp+100h] [rbp+0h]
  __int64 (__fastcall **v112)(); // [rsp+108h] [rbp+8h]
  _DWORD *v113; // [rsp+110h] [rbp+10h]
  KSPIN_LOCK v114; // [rsp+118h] [rbp+18h]
  KSPIN_LOCK v115; // [rsp+120h] [rbp+20h]
  int v116; // [rsp+128h] [rbp+28h]
  int v117; // [rsp+12Ch] [rbp+2Ch]
  _BYTE v118[24]; // [rsp+130h] [rbp+30h] BYREF
  int v119; // [rsp+148h] [rbp+48h]
  _BYTE v120[24]; // [rsp+150h] [rbp+50h] BYREF
  int v121; // [rsp+168h] [rbp+68h]
  _QWORD v122[2]; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v123[2]; // [rsp+180h] [rbp+80h] BYREF
  char v124; // [rsp+190h] [rbp+90h] BYREF
  __int128 v125; // [rsp+191h] [rbp+91h]
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+1A8h] [rbp+A8h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v127; // [rsp+1C0h] [rbp+C0h] BYREF
  _QWORD v128[2]; // [rsp+1D8h] [rbp+D8h] BYREF

  v3 = (struct _EX_RUNDOWN_REF *)*((_QWORD *)SpinLock + 104);
  v4 = *((_QWORD *)SpinLock + 2);
  v5 = *((_WORD *)SpinLock + 56);
  v96 = 0;
  *(_QWORD *)&v118[16] = 0LL;
  v119 = 0;
  v7 = 2;
  *(_QWORD *)&v120[16] = 0LL;
  v121 = 0;
  v108 = 0;
  v117 = 0;
  v125 = 0LL;
  *((_QWORD *)SpinLock + 104) = 0LL;
  *(_OWORD *)v118 = 0LL;
  LOBYTE(v97) = 0;
  v8 = (__int64 *)*((_QWORD *)SpinLock + 3);
  *(_OWORD *)v120 = 0LL;
  v123[0] = a2;
  Count = v3[5].Count;
  v10 = *v8;
  v122[0] = a3;
  RunRef = v3;
  v100 = 23;
  v11 = *(_QWORD *)(v10 + 16);
  v12 = *(_WORD *)(Count + 24);
  v13 = *(_DWORD *)(v11 + 8);
  v14 = *(__int128 **)v11;
  if ( v12 != 23 )
    goto LABEL_83;
  if ( Count == v4 )
  {
    v12 = 23;
LABEL_83:
    INETADDR_SETSOCKADDR(v12, (__int64)v118, v14, v13, v5);
    goto LABEL_12;
  }
  *(_WORD *)v118 = 23;
  *(_WORD *)&v118[2] = v5;
  *(IN6_ADDR *)&v118[8] = in6addr_v4mappedprefix;
  *(_DWORD *)&v118[4] = 0;
  *(_DWORD *)&v118[20] = *(_DWORD *)v14;
  v119 = v13;
  v15 = *(_DWORD *)v14;
  v101 = v15;
  if ( v15 != -1 )
  {
    if ( (v15 & 0xF0) == 0xE0 )
    {
      v68 = v15;
      if ( ((unsigned __int8)&v101 & 3) != 0 )
        v68 = v15;
      if ( (v68 & 0xFFFFFF) != 0xE0 )
      {
        if ( (_WORD)v68 == 0xFFEF )
        {
          v16 = 4;
        }
        else
        {
          v16 = 14;
          if ( (_BYTE)v68 == 0xEF )
            v16 = 5;
        }
        goto LABEL_8;
      }
    }
    else if ( (_WORD)v15 != 0xFEA9 && (_BYTE)v15 != 127 )
    {
      v16 = 14;
      goto LABEL_8;
    }
  }
  v16 = 2;
LABEL_8:
  if ( v16 == 14 || (_BYTE)v15 == 127 )
  {
    v13 = 0;
    v119 = 0;
  }
  if ( v13 >> 28 == v16 )
    v119 = v13 & 0xFFFFFFF;
LABEL_12:
  v17 = *((_QWORD *)SpinLock + 3);
  v18 = v3[5].Count;
  v19 = *((_WORD *)SpinLock + 57);
  v20 = *(_DWORD *)(v17 + 8);
  v21 = *(__int128 **)(v17 + 16);
  if ( *(_WORD *)(v18 + 24) != 23 )
  {
    v67 = *(_WORD *)(v18 + 24);
    goto LABEL_85;
  }
  if ( v18 == *((_QWORD *)SpinLock + 2) )
  {
    v67 = 23;
LABEL_85:
    INETADDR_SETSOCKADDR(v67, (__int64)v120, v21, v20, *((_WORD *)SpinLock + 57));
    goto LABEL_23;
  }
  *(_WORD *)v120 = 23;
  *(_WORD *)&v120[2] = v19;
  *(IN6_ADDR *)&v120[8] = in6addr_v4mappedprefix;
  *(_DWORD *)&v120[4] = 0;
  *(_DWORD *)&v120[20] = *(_DWORD *)v21;
  v121 = v20;
  v22 = *(_DWORD *)v21;
  v99 = v22;
  if ( v22 != -1 )
  {
    v23 = v22;
    if ( (v22 & 0xF0) == 0xE0 )
    {
      if ( ((unsigned __int8)&v99 & 3) != 0 )
        v23 = v22;
      if ( (v23 & 0xFFFFFF) != 0xE0 )
      {
        if ( (_WORD)v23 == 0xFFEF )
        {
          v7 = 4;
        }
        else
        {
          v7 = 14;
          if ( (_BYTE)v23 == 0xEF )
            v7 = 5;
        }
      }
    }
    else if ( (_WORD)v22 != 0xFEA9 && (_BYTE)v22 != 127 )
    {
      v7 = 14;
    }
  }
  if ( v7 == 14 || (_BYTE)v22 == 127 )
  {
    v20 = 0;
    v121 = 0;
  }
  if ( v20 >> 28 == v7 )
    v121 = v20 & 0xFFFFFFF;
LABEL_23:
  v111 = SpinLock;
  v109 = v118;
  v110 = v120;
  v112 = TcpTlProviderConnectDispatch;
  v106 = *((_QWORD *)SpinLock + 84);
  v107 = SpinLock[170];
  v24 = SpinLock[204];
  v114 = 0LL;
  v115 = 0LL;
  v116 = 1;
  v113 = SpinLock;
  *((_QWORD *)SpinLock + 84) = 0LL;
  if ( (v24 & 8) != 0 )
  {
    v25 = *((_QWORD *)SpinLock + 7);
    v26 = PartitionCount;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v27 = (char *)PartitionTable + 192 * (v25 % (unsigned __int16)PartitionCount);
    v28 = *(PKSPIN_LOCK *)v27;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v27, &LockHandle);
    while ( *((_DWORD *)v28 + 2) )
      ;
    if ( v26 != PartitionCount )
    {
      do
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v69 = PartitionCount;
        v27 = (char *)PartitionTable + 192 * (v25 % (unsigned __int16)PartitionCount);
        v70 = *(PKSPIN_LOCK *)v27;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v27, &LockHandle);
        while ( *((_DWORD *)v70 + 2) )
          ;
      }
      while ( v69 != PartitionCount );
    }
    if ( _bittest16((const signed __int16 *)SpinLock + 62, 0xDu) )
      v29 = 1;
    else
      v29 = 0;
    if ( (SpinLock[204] & 0x10) != 0 )
      --*((_DWORD *)v27 + 38);
    if ( v29 )
      --*((_DWORD *)v27 + 39);
    v30 = *((_DWORD *)v27 + 37) - 1;
    v31 = v27[166] == 0;
    *((_DWORD *)v27 + 37) = v30;
    if ( !v31
      && v30 < 2 * SynRcvdLimit
      && (v30 < (unsigned int)SynRcvdLimit >> 1 || *((_DWORD *)v27 + 38) < (unsigned int)(3 * SynRcvdLimit) >> 3) )
    {
      v27[165] = 1;
      TcpPartitionDelay(v27);
    }
    SpinLock[204] &= 0xFFFFFFE7;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v32 = SpinLock[29];
  v124 = 0;
  SpinLock[29] = v32 | 0x200000;
  *((_QWORD *)SpinLock + 70) = &v124;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  v33 = *((_WORD *)SpinLock + 57);
  v34 = *((_WORD *)SpinLock + 56);
  v35 = *((_QWORD *)SpinLock + 3);
  SpinLocka = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 114);
  v36 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v37 = *v36;
  v38 = **v36;
  if ( v38 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v40 = v37 + 8;
LABEL_37:
    *v40 = DpcTimeCount;
    goto LABEL_38;
  }
  if ( !v38 )
  {
    *v37 = 3;
    v40 = v37 + 14;
    *(_OWORD *)(v37 + 14) = 0LL;
    *(_OWORD *)(v37 + 18) = 0LL;
    *(_OWORD *)(v37 + 22) = 0LL;
    *(_OWORD *)(v37 + 2) = 0LL;
    *(_OWORD *)(v37 + 6) = 0LL;
    *(_OWORD *)(v37 + 10) = 0LL;
    v37[26] = 1;
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    goto LABEL_37;
  }
  v71 = v38 - 2;
  if ( !v71 )
  {
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    v40 = v37 + 4;
    goto LABEL_37;
  }
  if ( v71 == 1 )
  {
    ++v37[26];
    v40 = v37 + 14;
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    goto LABEL_37;
  }
LABEL_38:
  v41 = *(_QWORD *)(v35 + 16);
  v42 = *(_QWORD *)v35;
  v43 = *(_DWORD *)(v35 + 8);
  v44 = (char)SpinLocka;
  v98 = WfpAleAuthorizeAcceptComplete((__int64)SpinLocka, v42, v34, v41, v33, v43, &v96);
  v45 = v98;
  v46 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v47 = *v46;
  v48 = **v46;
  if ( v48 == 1 )
  {
    memset(&v127, 0, sizeof(v127));
    KeQueryDpcWatchdogInformation(&v127);
    v49 = v127.DpcTimeCount;
    v50 = v47 + 8;
  }
  else
  {
    v72 = v48 - 2;
    if ( v72 )
    {
      if ( v72 != 1 )
        goto LABEL_41;
      --v47[26];
      v50 = v47 + 14;
      v49 = MEMORY[0xFFFFF78000000008];
      if ( !v47[26] )
        *v47 = 0;
    }
    else
    {
      v50 = v47 + 4;
      v49 = MEMORY[0xFFFFF78000000008];
    }
  }
  v50[2] += v49 - *v50;
LABEL_41:
  if ( dword_1C021A774 && (byte_1C022174C & 4) != 0 )
  {
    v128[1] = 0LL;
    v128[0] = SpinLock;
    McTemplateK0ppqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)v128,
      (_DWORD)SpinLock,
      v44,
      11,
      v45 >= 0,
      v45);
  }
  v51 = (KSPIN_LOCK *)(SpinLock + 140);
  v52 = SpinLock + 29;
  if ( v98 < 0 )
  {
    v53 = RunRef;
    v54 = v98;
  }
  else
  {
    if ( v122[0] )
    {
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      v73 = (SpinLock[204] ^ (v96 << 10)) & 0x400;
      LOBYTE(v97) = 1;
      SpinLock[204] ^= v73;
      TcpTcbEarlyReceive((PKSPIN_LOCK)SpinLock);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    }
    v53 = RunRef;
    if ( ExAcquireRundownProtection(RunRef) == 1 )
    {
      memset(&v105, 0, sizeof(v105));
      if ( (*((_WORD *)SpinLock + 407) & 0x100) != 0 )
      {
        KeAcquireInStackQueuedSpinLock(&v53[1].Count, &v105);
        while ( LODWORD(v53[2].Count) )
          ;
        TcpListenerRemovePendingConnection((__int64)v53, v106, v107);
        KeReleaseInStackQueuedSpinLock(&v105);
        *((_WORD *)SpinLock + 407) &= ~0x100u;
      }
      v98 = (*(__int64 (__fastcall **)(ULONG_PTR, ULONG_PTR *))(v53[26].Count + 8))(v53[27].Count, &v106);
      v54 = v98;
      ExReleaseRundownProtection(v53);
    }
    else
    {
      v98 = -1073741670;
      v54 = -1073741670;
    }
    RunRef = 0LL;
    KeQuerySystemTimePrecise(&RunRef);
    v55 = *((_QWORD *)SpinLock + 110);
    if ( v55 )
    {
      v56 = (__int64)((__int64)RunRef - v55) / 10;
      if ( (__int64)((__int64)RunRef - v55) >= 0xA00000000LL )
      {
        v57 = -1;
        SpinLock[222] = -1;
      }
      else
      {
        SpinLock[222] = v56;
        v57 = v56;
      }
      if ( qword_1C0223050 )
      {
        if ( TcpConnectionSetupTimeHistogram )
        {
          if ( TcpConnectionSetupTimeHistogram == 1 && dword_1C022304C >= (unsigned int)dword_1C0223048 )
          {
            if ( v57 < dword_1C0223048 )
            {
              ++*(_DWORD *)qword_1C0223050;
            }
            else if ( v57 >= dword_1C022304C )
            {
              ++*((_DWORD *)qword_1C0223050 + (unsigned __int16)word_1C0223044 - 1);
            }
            else
            {
              v58 = v57 - dword_1C0223048;
              v59 = 0;
              for ( i = 60; i >= 0; i -= 5 )
              {
                v59 = 2 * v59 + 1;
                if ( v59 * v59 * v59 * v59 * (unsigned __int64)v59 > (((unsigned __int16)word_1C0223044 - 2LL)
                                                                    * ((unsigned __int16)word_1C0223044 - 2LL)
                                                                    * ((unsigned __int16)word_1C0223044 - 2LL)
                                                                    * ((unsigned __int16)word_1C0223044 - 2LL)
                                                                    * ((unsigned __int16)word_1C0223044 - 2LL)
                                                                    * (unsigned __int64)v58
                                                                    / (unsigned int)(dword_1C022304C - dword_1C0223048)) >> i )
                  --v59;
              }
              if ( v59 > v58 )
                v59 = v58;
              ++*((_DWORD *)qword_1C0223050 + v59 + 1);
            }
          }
        }
        else if ( v57 < (unsigned __int16)word_1C0223044 )
        {
          ++*((_DWORD *)qword_1C0223050 + v57);
        }
      }
    }
    if ( qword_1C0221440 )
    {
      v74 = -1;
      if ( SpinLock[42] < 0xFFFFu )
        v74 = SpinLock[42];
      LOWORD(v95) = *((_WORD *)SpinLock + 57);
      LOWORD(v94) = *((_WORD *)SpinLock + 56);
      InetTraceConnectionDataCore(
        &TcpInetTransport,
        1551LL,
        *((_QWORD *)SpinLock + 107),
        *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
        **(_QWORD **)(**((_QWORD **)SpinLock + 3) + 16LL),
        *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
        v94,
        v95,
        v74,
        *((_BYTE *)SpinLock + 801) & 1,
        (*((_BYTE *)SpinLock + 801) & 4) != 0,
        (*((_BYTE *)SpinLock + 801) & 0x10) != 0,
        SpinLock[192],
        *((unsigned __int8 *)SpinLock + 813),
        *((unsigned __int8 *)SpinLock + 812));
      v54 = v98;
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
      TcpipEtwTransferActivity(SpinLock, v53, 3LL);
  }
  if ( !LODWORD(v53[3].Count) )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v53[3], 0xFFFFFFFF) == 1 )
  {
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpCleanupListenerWorkQueue, &v53[18]);
    }
    else
    {
      v53[18].Count = 0LL;
      TcpCleanupListenerWorkQueueRoutine(&v53[18]);
    }
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  if ( !(_BYTE)v97 )
    SpinLock[204] ^= (SpinLock[204] ^ (v96 << 10)) & 0x400;
  if ( v54 < 0 )
  {
    if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (byte_1C0221741 & 1) != 0 )
    {
      v86 = *((_QWORD *)SpinLock + 2);
      if ( (*v52 & 0x10) != 0 )
      {
        v87 = 1;
        v88 = 1;
        v89 = 23;
      }
      else
      {
        v87 = 0;
        v89 = *(_WORD *)(v86 + 24);
        v88 = 0;
        v100 = *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL);
      }
      v90 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(v86 + 24),
              v87,
              1,
              *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
              *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
              *((_WORD *)SpinLock + 57));
      v122[1] = 0LL;
      v122[0] = SpinLock;
      v91 = SOCKADDR_SIZE(v100);
      InetFormatLocalSockAddrAtDispatchLevel(
        *((_QWORD *)SpinLock + 2),
        v88,
        **((_QWORD **)SpinLock + 3),
        *((unsigned __int16 *)SpinLock + 56));
      v92 = SOCKADDR_SIZE(v89);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_ACCEPT_LISTENER_REJECTED_V1,
        (unsigned int)v122,
        v92,
        v93,
        v91,
        v90,
        v98,
        0,
        0,
        (char)SpinLock,
        0);
    }
    if ( (SpinLock[30] & 2) == 0 )
    {
      if ( (SpinLock[31] & 0x1F) == 1 )
        _InterlockedIncrement(SpinLock + 26);
      TcpShutdownTcb(SpinLock, -1073741258, 0, 5);
    }
    TcpLeaveTcbDelivery(SpinLock, v51);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    TcpCloseTcb((unsigned __int16 *)SpinLock, 0LL);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
  else
  {
    v61 = v114;
    SpinLock[30] &= ~1u;
    *((_QWORD *)SpinLock + 12) = v61;
    *((_QWORD *)SpinLock + 11) = v115;
    if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (byte_1C0221741 & 1) != 0 )
    {
      if ( (*v52 & 0x10) != 0 )
      {
        v75 = 23;
        v76 = 1;
        v97 = 23;
      }
      else
      {
        v76 = 0;
        v100 = *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL);
        v75 = v100;
        v97 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      }
      v77 = (struct _KPROCESS *)*((_QWORD *)SpinLock + 107);
      v99 = v76;
      ProcessId = (unsigned __int8)PsGetProcessId(v77);
      v79 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
              (unsigned __int8)v76,
              1,
              *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
              *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
              *((_WORD *)SpinLock + 57));
      v80 = *((_QWORD *)SpinLock + 107);
      v81 = v79;
      v123[1] = 0LL;
      v123[0] = SpinLock;
      ProcessStartKey = PsGetProcessStartKey(v80);
      v83 = SOCKADDR_SIZE(v75);
      InetFormatLocalSockAddrAtDispatchLevel(
        *((_QWORD *)SpinLock + 2),
        (unsigned __int8)v99,
        **((_QWORD **)SpinLock + 3),
        *((unsigned __int16 *)SpinLock + 56));
      v84 = SOCKADDR_SIZE(v97);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_ACCEPT_LISTENER_COMPLETE_V1,
        (unsigned int)v123,
        v84,
        v85,
        v83,
        v81,
        0,
        ProcessId,
        0,
        (char)SpinLock,
        ProcessStartKey);
    }
    LockArray_high = 2048;
    v63 = *v52 & 0xFFDFFFFF;
    *v52 = v63;
    v64 = *v51;
    *v51 = 0LL;
    v65 = *(_BYTE *)v64;
    if ( *(_BYTE *)v64 )
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( (v65 & 8) != 0 )
    {
      *v52 = v63 | 0x4000;
      TcpTcbDelay((__int64)SpinLock, LockArray_high);
      *(_BYTE *)v64 &= ~8u;
      v65 = *(_BYTE *)v64;
    }
    if ( (SpinLock[30] & 1) == 0 || (v65 & 1) == 0 )
    {
      if ( *((_QWORD *)SpinLock + 76) )
      {
        TcpDeliverInput(SpinLock, v51, 0, 2u);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      }
      else if ( (*v52 & 0x80u) != 0
             && (*v52 & 0x100) == 0
             && !(*((_QWORD *)SpinLock + 73) + *((_QWORD *)SpinLock + 74) + *((_QWORD *)SpinLock + 80)) )
      {
        TcpDeliverFinToClient((PKSPIN_LOCK)SpinLock);
        if ( (SpinLock[30] & 2) != 0 )
          return;
      }
      v66 = *(_BYTE *)v64;
      if ( !*(_BYTE *)v64 )
        return;
      if ( (v66 & 2) != 0 )
      {
        TcpAbortTcbDelivery(SpinLock, *(_DWORD *)(v64 + 8));
        return;
      }
      if ( (v66 & 1) == 0 )
      {
        if ( (v66 & 4) != 0 )
          TcpFlushRequestReceive((PKSPIN_LOCK)SpinLock);
        return;
      }
    }
    if ( (unsigned __int8)TcpShutdownTcb(SpinLock, *(_DWORD *)(v64 + 4), 0, *(_DWORD *)(v64 + 16)) )
      TcpDereferenceTcb((__int64)SpinLock);
  }
}
