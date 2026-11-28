/*
 * XREFs of TcpCreateAndConnectTcbRateLimitComplete @ 0x1C002DEAC
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C006B490 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCreateAndConnectTcbRateLimitWorkQueueRoutine @ 0x1C0148390 (TcpCreateAndConnectTcbRateLimitWorkQueueRoutine.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C000492C (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpShutdownTcb @ 0x1C0011580 (TcpShutdownTcb.c)
 *     TcpCloseTcb @ 0x1C00136F0 (TcpCloseTcb.c)
 *     TcpCleanupTcb @ 0x1C0015C3C (TcpCleanupTcb.c)
 *     RtlAcquireScalableWriteLock @ 0x1C0016824 (RtlAcquireScalableWriteLock.c)
 *     RngGetBufferRngPool @ 0x1C002BE48 (RngGetBufferRngPool.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C002DDA8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpInsertTcb @ 0x1C002EA00 (TcpInsertTcb.c)
 *     MD5ComputeTransform @ 0x1C002F1B8 (MD5ComputeTransform.c)
 *     TcpSelectRcvWndScaleFactor @ 0x1C002FA00 (TcpSelectRcvWndScaleFactor.c)
 *     IppFillPathInformation @ 0x1C0031AC0 (IppFillPathInformation.c)
 *     TcpEnqueueTcbSend @ 0x1C0032CA0 (TcpEnqueueTcbSend.c)
 *     TcpTcbSend @ 0x1C0033AD0 (TcpTcbSend.c)
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C004CD50 (CarAcquireCacheAwareReference.c)
 *     IppDereferenceNeighbor @ 0x1C004DD18 (IppDereferenceNeighbor.c)
 *     IppValidatePathUnderLock @ 0x1C0078EA0 (IppValidatePathUnderLock.c)
 *     IppCleanupNeighbor @ 0x1C008B788 (IppCleanupNeighbor.c)
 *     TcpUpdateIsnPartition @ 0x1C008E434 (TcpUpdateIsnPartition.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00CF4F8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00CF538 (InetFormatSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     McTemplateK0pqqu_EtwWriteTransfer @ 0x1C00DC45C (McTemplateK0pqqu_EtwWriteTransfer.c)
 *     InetInspectConnectComplete @ 0x1C013D1C0 (InetInspectConnectComplete.c)
 *     McTemplateK0pqz_EtwWriteTransfer @ 0x1C0147084 (McTemplateK0pqz_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C014783C (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     TcpCreateAndConnectTcbTimeWaitCollision @ 0x1C01483C4 (TcpCreateAndConnectTcbTimeWaitCollision.c)
 */

void __fastcall TcpCreateAndConnectTcbRateLimitComplete(unsigned int *SpinLock)
{
  unsigned int v2; // ecx
  KSPIN_LOCK v3; // rsi
  KSPIN_LOCK v4; // rax
  __int64 (__fastcall *v5)(); // rax
  __int64 v6; // rax
  __int64 v7; // rcx
  int v8; // r13d
  __int64 v9; // rdi
  KIRQL v10; // r12
  unsigned int LockArray_high; // r14d
  __int64 v12; // rbx
  __int64 v13; // rbx
  int v14; // edx
  unsigned int v15; // eax
  __int64 v16; // rdx
  unsigned int v17; // eax
  __int64 (__fastcall *v18)(); // rax
  KSPIN_LOCK v19; // rcx
  int v20; // eax
  PKSPIN_LOCK v21; // rbx
  char v22; // dl
  char v23; // al
  PKSPIN_LOCK v24; // rdi
  char v25; // al
  unsigned int v26; // r10d
  __int64 v27; // r9
  char v28; // cl
  unsigned int v29; // eax
  unsigned int v30; // r8d
  unsigned int v31; // r11d
  __int64 v32; // rcx
  __int64 *v33; // rdx
  KSPIN_LOCK v34; // r8
  __int64 v35; // rax
  __int64 v36; // r9
  __int64 v37; // rdx
  __int64 *v38; // rcx
  __int64 v39; // rax
  __int64 v40; // r10
  __int64 (__fastcall *v41)(); // rax
  unsigned int v42; // eax
  int v43; // edx
  __int16 v44; // ax
  int v45; // ecx
  int v46; // ecx
  KSPIN_LOCK v47; // rsi
  _QWORD *v48; // rax
  __int64 v49; // rcx
  __int64 v50; // r14
  int v51; // ebx
  __int64 v52; // r8
  ADDRESS_FAMILY v53; // r13
  unsigned int v54; // r12d
  int v55; // ebx
  int v56; // eax
  __int64 v57; // r9
  int v58; // ebx
  int v59; // eax
  KSPIN_LOCK v60; // rdi
  _QWORD *v61; // rax
  __int64 v62; // rcx
  __int64 v63; // r14
  int v64; // esi
  int v65; // eax
  __int16 v66; // di
  int v67; // esi
  int v68; // eax
  __int64 v69; // r9
  KSPIN_LOCK *v70; // r14
  unsigned int v71; // esi
  int inserted; // eax
  int v73; // ebx
  KSPIN_LOCK v74; // rdx
  KSPIN_LOCK v75; // rax
  __int64 v76; // r8
  __int64 *v77; // rcx
  KSPIN_LOCK v78; // rbx
  __int64 v79; // r12
  KSPIN_LOCK *v80; // rdi
  unsigned __int64 v81; // rbx
  KSPIN_LOCK v82; // r14
  __int64 *v83; // rax
  unsigned __int64 v84; // rbx
  void *v85; // rcx
  __int64 v86; // rax
  __int64 v87; // rdx
  KSPIN_LOCK *v88; // rcx
  ULONG ActiveProcessorCount; // eax
  __int64 v90; // r8
  ULONG v91; // edi
  unsigned int i; // r9d
  unsigned __int8 v93; // r14
  volatile signed __int32 *v94; // rdi
  unsigned int v95; // esi
  signed __int32 v96; // esi
  __int64 v97; // r14
  __int64 v98; // rdi
  char *v99; // rdi
  char *v100; // rdi
  unsigned int v101; // ecx
  KSPIN_LOCK v102; // rax
  __int64 v103; // rcx
  __int64 v104; // r11
  __int32 v105; // ecx
  int v106; // eax
  __int32 v107; // ecx
  unsigned int v108; // edx
  unsigned int v109; // eax
  char *v110; // rcx
  __int64 v111; // rdx
  int v112; // ebx
  int v113; // r9d
  int v114; // edx
  KSPIN_LOCK v115; // rdx
  bool v116; // bl
  int v117; // eax
  __int64 v118; // r9
  __int64 v119; // rax
  __int64 v120; // rsi
  UCHAR v121; // al
  __int64 v122; // rdx
  int v123; // edi
  UCHAR v124; // al
  __int64 v125; // rdx
  KSPIN_LOCK v126; // rcx
  int v127; // r8d
  int updated; // r14d
  unsigned __int64 v129; // rdx
  KSPIN_LOCK v130; // rcx
  int v131; // r10d
  KSPIN_LOCK v132; // rdx
  bool v133; // di
  int v134; // eax
  __int64 v135; // r9
  __int64 v136; // rax
  __int64 v137; // r14
  UCHAR v138; // al
  __int64 v139; // rdx
  int v140; // esi
  UCHAR v141; // al
  __int64 v142; // rdx
  int v143; // ebx
  int v144; // [rsp+28h] [rbp-E0h]
  unsigned int v145; // [rsp+28h] [rbp-E0h]
  unsigned int v146; // [rsp+30h] [rbp-D8h]
  char v147; // [rsp+38h] [rbp-D0h]
  KIRQL NewIrql; // [rsp+68h] [rbp-A0h]
  KIRQL NewIrqla; // [rsp+68h] [rbp-A0h]
  __int16 v150; // [rsp+70h] [rbp-98h] BYREF
  __int16 v151; // [rsp+78h] [rbp-90h] BYREF
  __int16 v152; // [rsp+80h] [rbp-88h] BYREF
  __int16 v153; // [rsp+88h] [rbp-80h] BYREF
  unsigned int v154; // [rsp+90h] [rbp-78h]
  __int16 v155; // [rsp+94h] [rbp-74h]
  __int16 v156; // [rsp+96h] [rbp-72h]
  unsigned int v157; // [rsp+98h] [rbp-70h] BYREF
  int v158; // [rsp+9Ch] [rbp-6Ch] BYREF
  __int64 v159; // [rsp+A0h] [rbp-68h]
  _WORD Argument2[2]; // [rsp+B8h] [rbp-50h] BYREF
  int v161; // [rsp+BCh] [rbp-4Ch]
  __int64 v162; // [rsp+C0h] [rbp-48h]
  __int64 v163; // [rsp+C8h] [rbp-40h]
  __int64 v164; // [rsp+D0h] [rbp-38h]
  __int16 v165; // [rsp+D8h] [rbp-30h]
  __int16 v166; // [rsp+DAh] [rbp-2Eh]
  int v167; // [rsp+DCh] [rbp-2Ch]
  int v168; // [rsp+E0h] [rbp-28h]
  int v169; // [rsp+E4h] [rbp-24h]
  __int64 v170; // [rsp+E8h] [rbp-20h]
  void *Src; // [rsp+F0h] [rbp-18h]
  void *v172; // [rsp+F8h] [rbp-10h]
  KSPIN_LOCK v173; // [rsp+100h] [rbp-8h] BYREF
  KSPIN_LOCK v174; // [rsp+108h] [rbp+0h]
  _QWORD *v175; // [rsp+110h] [rbp+8h]
  __int64 v176; // [rsp+118h] [rbp+10h] BYREF
  _QWORD v177[6]; // [rsp+120h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+150h] [rbp+48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v179; // [rsp+168h] [rbp+60h] BYREF
  struct _KLOCK_QUEUE_HANDLE v180; // [rsp+180h] [rbp+78h] BYREF
  _QWORD v181[18]; // [rsp+198h] [rbp+90h] BYREF
  unsigned int *v182; // [rsp+228h] [rbp+120h] BYREF
  __int64 v183; // [rsp+230h] [rbp+128h]
  _QWORD v184[2]; // [rsp+238h] [rbp+130h] BYREF
  _QWORD v185[2]; // [rsp+248h] [rbp+140h] BYREF
  _QWORD v186[2]; // [rsp+258h] [rbp+150h] BYREF

  v2 = SpinLock[42];
  SpinLock[51] = -1;
  SpinLock[38] = 2 * v2;
  SpinLock[50] = 10 * v2;
  memset(v181, 0, 0x88uLL);
  v3 = *((_QWORD *)SpinLock + 3);
  v175 = v181;
  v174 = *((_QWORD *)SpinLock + 115);
  v4 = *((_QWORD *)SpinLock + 2);
  v176 = 0LL;
  v173 = v3;
  v5 = *(__int64 (__fastcall **)())(*(_QWORD *)(v4 + 48) + 80LL);
  if ( v5 == IpNlpQueryPathInformation )
  {
    v6 = *(_QWORD *)v3;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v7 = **(_QWORD **)(v6 + 8);
    if ( *(_DWORD *)(v7 + 20) != *(_DWORD *)(v3 + 24) )
    {
      RtlAcquireScalableWriteLock(v7 + 768, &LockHandle);
      IppValidatePathUnderLock(v3, v111);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    v8 = *(_DWORD *)(v3 + 28);
    if ( v181[14] )
    {
      if ( *(_DWORD *)v181[14] == 1634496585 )
      {
        IppDereferenceLocalAddress(v181[14]);
      }
      else if ( *(_DWORD *)v181[14] == 1701736521 )
      {
        IppDereferenceNeighbor(v181[14]);
      }
    }
    v9 = **(_QWORD **)(*(_QWORD *)v3 + 8LL) + 768LL;
    v10 = KfRaiseIrql(2u);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v12 = ((LockArray_high & *(_DWORD *)(v9 + 8)) + 1LL) << 6;
    memset(&v179, 0, sizeof(v179));
    _InterlockedIncrement((volatile signed __int32 *)(v12 + v9));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v9) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v12 + v9));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v9, &v179);
      _InterlockedIncrement((volatile signed __int32 *)(v12 + v9));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v179);
    }
    v13 = *(_QWORD *)(v3 + 168);
    if ( v13 )
    {
      if ( *(_DWORD *)v13 == 1634496585 )
      {
        CarAcquireCacheAwareReference(*(_QWORD *)(v13 + 32), 1LL);
      }
      else if ( *(_DWORD *)v13 == 1701736521 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v13 + 4));
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v9 + 8)) + 1LL) << 6) + v9));
    KeLowerIrql(v10);
    if ( v13 && *(_DWORD *)v13 == 1701736521 )
    {
      if ( *(_DWORD *)(*(_QWORD *)(v13 + 16) + 88LL) == 1 )
      {
        (*(void (__fastcall **)(KSPIN_LOCK, _QWORD))(*(_QWORD *)(**(_QWORD **)(v13 + 8) + 40LL) + 288LL))(
          v3,
          *(_QWORD *)(*(_QWORD *)v3 + 8LL));
      }
      else
      {
        IppDereferenceNeighbor(v13);
        v13 = 0LL;
      }
    }
    v181[14] = v13;
    IppFillPathInformation(v3, v174, v181, &v176);
    HIDWORD(v181[15]) = v8;
  }
  else if ( ((int (__fastcall *)(KSPIN_LOCK *))v5)(&v173) < 0 )
  {
    goto LABEL_102;
  }
  if ( *(_QWORD *)((char *)&v181[3] + 4) != 1000000LL )
  {
    v14 = 4 * LODWORD(v181[4]);
    v15 = 8 * HIDWORD(v181[3]);
    goto LABEL_18;
  }
LABEL_102:
  v14 = 0;
  v15 = 24000000;
LABEL_18:
  SpinLock[180] = v15;
  SpinLock[181] = v14;
  v16 = v181[14];
  v17 = v15 >> 3;
  SpinLock[183] = v17;
  SpinLock[182] = v17;
  if ( v16 )
  {
    v18 = *(__int64 (__fastcall **)())(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 128LL);
    if ( v18 == IpNlpDereferenceNextHop )
    {
      if ( *(_DWORD *)v16 == 1634496585 )
      {
        IppDereferenceLocalAddress(v16);
      }
      else if ( *(_DWORD *)v16 == 1701736521 )
      {
        if ( *(_DWORD *)(v16 + 4) == 2 && (*(_BYTE *)(v16 + 69) & 9) == 8 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v16 + 8) + 316LL));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v16 + 8) + 344LL) + 56LL));
        }
        if ( *(int *)(v16 + 4) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 4), 0xFFFFFFFF) == 1 )
          IppCleanupNeighbor(v16);
      }
    }
    else
    {
      ((void (__fastcall *)(__int64))v18)(v16);
    }
  }
  if ( SpinLock[27] == 2 )
  {
    v19 = *((_QWORD *)SpinLock + 2);
    v20 = *(_DWORD *)(v19 + 192);
    if ( v20 == -2 )
      v20 = *(_DWORD *)(v19 + 188);
    v21 = (PKSPIN_LOCK)(SpinLock + 200);
    if ( !v20 || (v22 = 16, (*(_BYTE *)v21 & 0x18) == 8) )
      v22 = 0;
    v23 = v22 | *((_BYTE *)SpinLock + 801) & 0xEF;
    *((_BYTE *)SpinLock + 801) = v23;
    if ( (v23 & 0x10) != 0 )
    {
      v24 = (PKSPIN_LOCK)(SpinLock + 192);
      v25 = TcpSelectRcvWndScaleFactor(v19, SpinLock + 192, 8LL);
      *((_BYTE *)SpinLock + 813) = v25;
      if ( *(char *)v21 >= 0 )
      {
        v26 = *(_DWORD *)v24;
        v27 = SpinLock[42];
        v28 = v25;
        v29 = 1 << v25;
        if ( *(_DWORD *)v24 <= v29 )
          v26 = v29;
        v30 = 0xFFFF << v28;
        *(_DWORD *)v24 = v26;
        if ( (_DWORD)v27 )
        {
          v31 = v26 / (unsigned int)v27;
          if ( v26 / (unsigned int)v27 < 4 )
          {
            v32 = (unsigned int)(4 * v27);
          }
          else if ( v26 == v31 * (_DWORD)v27 )
          {
            v32 = v26;
          }
          else
          {
            v32 = ++v31 * v27;
          }
          if ( v32 > v30 )
          {
            if ( v30 == v31 * (_DWORD)v27 )
              LODWORD(v32) = v30;
            else
              LODWORD(v32) = v30 - v30 % (unsigned int)v27;
          }
          *(_DWORD *)v24 = v32;
        }
        SpinLock[29] |= 0x800u;
      }
    }
    else
    {
      *((_BYTE *)SpinLock + 813) = 0;
      if ( *(char *)v21 < 0 && SpinLock[192] > 0xFFFF )
        SpinLock[192] = 0xFFFF;
    }
  }
  v33 = (__int64 *)*((_QWORD *)SpinLock + 3);
  v34 = *((_QWORD *)SpinLock + 2);
  v177[5] = 0LL;
  v177[4] = 6LL;
  v35 = *v33;
  v36 = *(_QWORD *)(v34 + 40);
  v37 = v33[2];
  v177[0] = v36;
  v38 = *(__int64 **)(v35 + 16);
  v39 = *(_QWORD *)(v34 + 48);
  v177[3] = v37;
  v177[1] = 0LL;
  v40 = *v38;
  v177[2] = *v38;
  v41 = *(__int64 (__fastcall **)())(v39 + 8);
  if ( v41 == IpNlpChecksumDatagram )
  {
    if ( v40 )
      v42 = NetioPhComputePseudoHeaderChecksum(
              v40,
              v37,
              *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v36 + 16LL) + 6LL),
              0LL,
              6);
    else
      v42 = 0;
    v43 = (unsigned __int16)v42 + HIWORD(v42);
    v44 = v43 + HIWORD(v43);
  }
  else
  {
    v44 = ((__int64 (__fastcall *)(_QWORD *))v41)(v177);
  }
  v45 = SpinLock[191] << 8;
  *((_WORD *)SpinLock + 87) = v44;
  v46 = v45 >> 8;
  SpinLock[138] = SpinLock[192];
  if ( v46 != TcpGlobalDefaultTemplate
    && dword_1C021A774
    && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0)
    && byte_1C0221746 < 0 )
  {
    v184[1] = 0LL;
    v184[0] = SpinLock;
    McTemplateK0pqz_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      v43,
      (unsigned int)v184,
      (_DWORD)SpinLock,
      v46,
      (__int64)L"Updating Template Connect Inspect completed.");
  }
  v47 = *((_QWORD *)SpinLock + 2);
  v153 = *((_WORD *)SpinLock + 56);
  v152 = *((_WORD *)SpinLock + 57);
  v48 = (_QWORD *)*((_QWORD *)SpinLock + 3);
  v49 = *v48;
  v50 = v48[2];
  if ( *(_QWORD *)(*v48 + 48LL) )
    v51 = *(_DWORD *)(v49 + 48);
  else
    v51 = RtlComputeToeplitzHash(
            &TcpToeplitzHashContext,
            **(_QWORD **)(v49 + 16),
            *(unsigned __int16 *)(v47 + 72),
            *(unsigned __int16 *)(v47 + 72));
  v52 = *(unsigned __int16 *)(v47 + 72);
  v53 = 23;
  v54 = 32;
  if ( *(_WORD *)(v47 + 24) == 23 )
  {
    v55 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v50, v52, 0LL) ^ v51;
    v56 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v152, 2LL, 32LL);
    v57 = 34LL;
  }
  else
  {
    v55 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v50, v52, 0LL) ^ v51;
    v56 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v152, 2LL, 8LL);
    v57 = 10LL;
  }
  v58 = v56 ^ v55;
  v59 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v153, 2LL, v57);
  v60 = *((_QWORD *)SpinLock + 2);
  *((_QWORD *)SpinLock + 7) = v59 ^ (unsigned int)v58 | 0x80000000LL;
  v150 = *((_WORD *)SpinLock + 56);
  v151 = *((_WORD *)SpinLock + 57);
  v61 = (_QWORD *)*((_QWORD *)SpinLock + 3);
  v62 = *v61;
  v63 = v61[2];
  if ( *(_QWORD *)(*v61 + 48LL) )
    v64 = *(_DWORD *)(v62 + 48);
  else
    v64 = RtlComputeToeplitzHash(
            &TcpToeplitzHashContext,
            **(_QWORD **)(v62 + 16),
            *(unsigned __int16 *)(v60 + 72),
            *(unsigned __int16 *)(v60 + 72));
  v65 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v63, *(unsigned __int16 *)(v60 + 72), 0LL);
  v66 = *(_WORD *)(v60 + 24);
  v67 = v65 ^ v64;
  if ( v66 != 23 )
    v54 = 8;
  v68 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v151, 2LL, v54);
  v69 = 34LL;
  if ( v66 != 23 )
    v69 = 10LL;
  *((_QWORD *)SpinLock + 10) = v67 ^ (v68 ^ (unsigned int)RtlComputeToeplitzHash(
                                                            &TcpToeplitzHashContext,
                                                            &v150,
                                                            2LL,
                                                            v69)) & 0x7FFFFFC0 | 0x80000000LL;
  if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL) == 23 )
    RngGetBufferRngPool(
      (__int64)PartitionTable
    + 192 * (*((_QWORD *)SpinLock + 7) % (unsigned __int64)(unsigned __int16)PartitionCount)
    + 80,
      *((_QWORD *)SpinLock + 7) % (unsigned __int64)(unsigned __int16)PartitionCount,
      (__int64)(SpinLock + 113));
  if ( _bittest16((const signed __int16 *)SpinLock + 62, 9u) )
  {
    NewIrql = KfRaiseIrql(2u);
    LOWORD(v144) = *((_WORD *)SpinLock + 57);
    v112 = InetInspectConnectComplete(
             SpinLock,
             *((_QWORD *)SpinLock + 114),
             *((_QWORD *)SpinLock + 3),
             *((unsigned __int16 *)SpinLock + 56),
             v144,
             0);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( v112 < 0 )
    {
      if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (byte_1C0221741 & 8) != 0 )
      {
        v183 = 0LL;
        v182 = SpinLock;
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_FAIL_INSPECT_CONNECT_COMPLETE_V1,
          (unsigned int)&v182,
          0,
          0LL,
          0,
          0LL,
          v112,
          0,
          0,
          (char)SpinLock,
          0);
      }
      v113 = 12;
      v114 = v112;
      goto LABEL_144;
    }
    SpinLock[204] ^= SpinLock[204] & 0x400;
  }
  else
  {
    NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  }
  v70 = (KSPIN_LOCK *)((char *)TcpCreateAndConnectTcbCancelQueue + 120 * SpinLock[170]);
  KeAcquireSpinLockAtDpcLevel(v70);
  v71 = HIDWORD(KeGetPcr()[1].LockArray);
  *((_BYTE *)SpinLock + 684) = 1;
  v154 = v71;
  if ( *((_BYTE *)SpinLock + 685) )
  {
    if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (byte_1C0221741 & 4) != 0 )
    {
      v126 = *((_QWORD *)SpinLock + 2);
      v127 = SpinLock[29] & 0x10;
      if ( !v127 )
        v53 = *(_WORD *)(v126 + 24);
      v115 = *((_QWORD *)SpinLock + 3);
      v116 = v127 != 0;
      v117 = *(_DWORD *)(v115 + 8);
      v118 = *(_QWORD *)(v115 + 16);
      LOBYTE(v115) = v127 != 0;
      v119 = InetFormatSockAddrAtDispatchLevel(
               *(unsigned __int16 *)(v126 + 24),
               v115,
               1,
               v118,
               v117,
               *((_WORD *)SpinLock + 57));
      v183 = 0LL;
      v120 = v119;
      v182 = SpinLock;
      v121 = SOCKADDR_SIZE(v53);
      LOBYTE(v122) = v116;
      v123 = v121;
      InetFormatLocalSockAddrAtDispatchLevel(
        *((_QWORD *)SpinLock + 2),
        v122,
        **((_QWORD **)SpinLock + 3),
        *((unsigned __int16 *)SpinLock + 56));
      v124 = SOCKADDR_SIZE(v53);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_CANCEL_V1,
        (unsigned int)&v182,
        v124,
        v125,
        v123,
        v120,
        0,
        0,
        0,
        (char)SpinLock,
        0);
    }
    KeReleaseSpinLockFromDpcLevel(v70);
    v113 = 13;
    v114 = -1073741536;
LABEL_144:
    TcpShutdownTcb(SpinLock, v114, 0, v113);
LABEL_145:
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
    TcpCloseTcb((unsigned __int16 *)SpinLock, 0LL);
    return;
  }
  KeReleaseSpinLockFromDpcLevel(v70);
  inserted = TcpInsertTcb(SpinLock, 0LL, v71);
  v73 = inserted;
  if ( inserted < 0 )
  {
    TcpShutdownTcb(SpinLock, inserted, 0, 16);
    if ( v73 == -1073741302 )
      TcpCreateAndConnectTcbTimeWaitCollision(*((_QWORD *)SpinLock + 2));
    goto LABEL_145;
  }
  v74 = *((_QWORD *)SpinLock + 3);
  v75 = *((_QWORD *)SpinLock + 2);
  Argument2[1] = 0;
  v162 = 3LL;
  v76 = *(_QWORD *)v74;
  Argument2[0] = *(_WORD *)(v75 + 24);
  v161 = 1;
  v77 = *(__int64 **)(v76 + 16);
  v163 = *v77;
  v164 = *(_QWORD *)(v74 + 16);
  v165 = *((_WORD *)SpinLock + 56);
  v166 = *((_WORD *)SpinLock + 57);
  v167 = *((_DWORD *)v77 + 2);
  v168 = *(_DWORD *)(v74 + 8);
  v169 = *(_DWORD *)(*(_QWORD *)(v76 + 8) + 8LL);
  ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v78 = MEMORY[0xFFFFF78000000008];
    v79 = v71;
    v80 = &TimerTable[51 * v71];
    if ( MEMORY[0xFFFFF78000000008] != v80[3] )
    {
      v80[2] = TcpConvertPerformanceCounterToMicroseconds((__int64)&TimerTable[51 * v71], MEMORY[0xFFFFF78000000008]);
      v80[3] = v78;
    }
    v81 = v80[2];
  }
  else
  {
    v81 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    v79 = v71;
  }
  v82 = *((_QWORD *)SpinLock + 7);
  v156 = *((_WORD *)SpinLock + 57);
  v155 = *((_WORD *)SpinLock + 56);
  v83 = (__int64 *)*((_QWORD *)SpinLock + 3);
  v84 = v81 / 0x3E8;
  v85 = (void *)v83[2];
  v86 = *v83;
  v172 = v85;
  Src = **(void ***)(v86 + 16);
  v87 = *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 80LL);
  v88 = &TimerTable[51 * v79];
  v159 = v87;
  if ( (unsigned int)(v84 - *((_DWORD *)v88 + 87)) >= 0xA )
  {
    *((_DWORD *)v88 + 87) = v84;
    if ( *((int *)v88 + 96) < 0 )
      ++*((_DWORD *)v88 + 97);
    *((_DWORD *)v88 + 96) = 50;
    memset(&v180, 0, sizeof(v180));
    _InterlockedIncrement(&dword_1C0220C38);
    if ( !KeTestSpinLock(&AfIsnLock) )
    {
      _InterlockedDecrement(&dword_1C0220C38);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&AfIsnLock, &v180);
      _InterlockedIncrement(&dword_1C0220C38);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v180);
    }
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    v90 = AfIsnListHead;
    v91 = ActiveProcessorCount;
    while ( (__int64 *)v90 != &AfIsnListHead )
    {
      for ( i = HIDWORD(KeGetPcr()[1].LockArray); i < *(unsigned __int16 *)(v90 + 16); i += v91 )
      {
        v104 = *(_QWORD *)(v90 + 32);
        v105 = _InterlockedExchange((volatile __int32 *)(v104 + 12LL * i + 4), v84);
        if ( v105 - (int)v84 < 0 )
        {
          v106 = v84 - v105;
          v107 = 5;
          v108 = (unsigned int)(v106 << 9) >> 1;
          v109 = 5 * v106;
          if ( v109 > 5 )
            v107 = v109;
          _InterlockedExchange((volatile __int32 *)(v104 + 12LL * i + 8), v107);
          _InterlockedExchangeAdd((volatile signed __int32 *)(v104 + 12LL * i), v108);
        }
      }
      v90 = *(_QWORD *)v90;
    }
    _InterlockedDecrement(&dword_1C0220C38);
    v87 = v159;
  }
  v93 = v82 & 3;
  v170 = *(_QWORD *)(*(_QWORD *)(v87 + 24) + 8 * v79);
  v94 = (volatile signed __int32 *)(*(_QWORD *)(v87 + 32) + 12LL * v93);
  if ( *((_DWORD *)v94 + 2) && _InterlockedExchangeAdd(v94 + 2, 0xFFFFFFFF) > 1 )
  {
    v157 = 0;
    SystemPrng(&v157, 4LL);
    v95 = v157 & 0x1FFF | 0x2000;
    v157 = v95;
  }
  else if ( v93 % KeQueryActiveProcessorCountEx(0xFFFFu) == v71
         || (updated = TcpUpdateIsnPartition(v94, (unsigned int)v84)) == 0 )
  {
    v95 = 0;
  }
  else
  {
    _InterlockedDecrement(v94 + 2);
    v158 = 0;
    SystemPrng(&v158, 4LL);
    v158 = v158 & 0x1FFF | 0x2000;
    v95 = updated * v158;
  }
  v96 = _InterlockedExchangeAdd(v94, v95);
  v97 = v170;
  v98 = v170 + 16;
  memmove((void *)(v170 + 16), Src, *(unsigned __int16 *)(v159 + 20));
  v99 = (char *)(*(unsigned __int16 *)(v159 + 20) + v98);
  memmove(v99, v172, *(unsigned __int16 *)(v159 + 22));
  v100 = &v99[*(unsigned __int16 *)(v159 + 22)];
  *(_WORD *)v100 = v155;
  *((_WORD *)v100 + 1) = v156;
  v101 = MD5ComputeTransform(v97) + v96;
  v102 = *((_QWORD *)SpinLock + 86);
  SpinLock[206] = v101;
  SpinLock[32] = v101;
  SpinLock[33] = v101;
  SpinLock[34] = v101;
  SpinLock[37] = v101;
  v103 = *(_QWORD *)(v102 + 104);
  if ( (unsigned __int64)(v103 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v129 = (__int64)((unsigned __int128)(v103 * (__int128)(__int64)0xCB923A29C779A6B5uLL) >> 64) >> 11;
    TcpStartTimerTcbAndTraceInternal((__int64)SpinLock, 1, v129 + (v129 >> 63), v84, v154, 1);
  }
  ++*(_DWORD *)(192 * v79 + *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL));
  if ( dword_1C021A774 )
  {
    v110 = (char *)SpinLock + 814;
    if ( (!TcpipTraceFiltersExist || *v110 < 0) && (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
    {
      v147 = *((_BYTE *)SpinLock + 813);
      v146 = SpinLock[138];
      v145 = SpinLock[33];
      v185[1] = 0LL;
      v185[0] = SpinLock;
      McTemplateK0pqqu_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        192 * v79,
        (unsigned int)v185,
        (_DWORD)SpinLock,
        v145,
        v146,
        v147);
      v110 = (char *)SpinLock + 814;
    }
    if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *v110 < 0) && (byte_1C0221741 & 4) != 0 )
    {
      v130 = *((_QWORD *)SpinLock + 2);
      v131 = SpinLock[29] & 0x10;
      if ( !v131 )
        v53 = *(_WORD *)(v130 + 24);
      v132 = *((_QWORD *)SpinLock + 3);
      v133 = v131 != 0;
      v134 = *(_DWORD *)(v132 + 8);
      v135 = *(_QWORD *)(v132 + 16);
      LOBYTE(v132) = v131 != 0;
      v136 = InetFormatSockAddrAtDispatchLevel(
               *(unsigned __int16 *)(v130 + 24),
               v132,
               1,
               v135,
               v134,
               *((_WORD *)SpinLock + 57));
      v186[1] = 0LL;
      v137 = v136;
      v186[0] = SpinLock;
      v138 = SOCKADDR_SIZE(v53);
      LOBYTE(v139) = v133;
      v140 = v138;
      InetFormatLocalSockAddrAtDispatchLevel(
        *((_QWORD *)SpinLock + 2),
        v139,
        **((_QWORD **)SpinLock + 3),
        *((unsigned __int16 *)SpinLock + 56));
      v141 = SOCKADDR_SIZE(v53);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_PROCEEDING_V1,
        (unsigned int)v186,
        v141,
        v142,
        v140,
        v137,
        0,
        0,
        0,
        (char)SpinLock,
        0);
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
  if ( *(_QWORD *)(*((_QWORD *)SpinLock + 86) + 312LL) )
  {
    v143 = TcpEnqueueTcbSend((PKSPIN_LOCK)SpinLock, 1, 0);
    if ( v143 < 0 )
    {
      NewIrqla = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
      TcpShutdownTcb(SpinLock, v143, 0, 15);
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrqla);
      TcpCloseTcb((unsigned __int16 *)SpinLock, 0LL);
    }
  }
  else
  {
    TcpTcbSend((PKSPIN_LOCK)SpinLock);
  }
  if ( !SpinLock[26] )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF) == 1 )
    TcpCleanupTcb((__int64)SpinLock);
}
