/*
 * XREFs of TcpCreateAndConnectTcbRateLimitComplete
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectComplete
 *     TcpCreateAndConnectTcbRateLimitWorkQueueRoutine
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     CarAcquireCacheAwareReference
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     InetInspectConnectComplete
 *     IppCleanupNeighbor
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppFillPathInformation
 *     IppValidatePathUnderLock
 *     McTemplateK0pqqu_EtwWriteTransfer
 *     McTemplateK0pqz_EtwWriteTransfer
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer
 *     MD5ComputeTransform
 *     memmove
 *     memset
 *     RngGetBufferRngPool
 *     RtlAcquireScalableWriteLock
 *     SOCKADDR_SIZE
 *     TcpCleanupTcb
 *     TcpCloseTcb
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpCreateAndConnectTcbTimeWaitCollision
 *     TcpEnqueueTcbSend
 *     TcpInsertTcb
 *     TcpSelectRcvWndScaleFactor
 *     TcpShutdownTcb
 *     TcpStartTimerTcbAndTraceInternal
 *     TcpTcbSend
 *     TcpUpdateIsnPartition
 */

void __fastcall TcpCreateAndConnectTcbRateLimitComplete(PKSPIN_LOCK SpinLock)
{
  int v2; // ecx
  __int64 v3; // rsi
  KSPIN_LOCK v4; // rax
  __int64 (__fastcall *v5)(__int64); // rax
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
  void (__fastcall *v18)(_DWORD *); // rax
  __int64 v19; // rcx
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
  __int64 v43; // rdx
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
  signed int inserted; // eax
  signed int v73; // ebx
  KSPIN_LOCK v74; // rdx
  KSPIN_LOCK v75; // rax
  __int64 v76; // r8
  __int64 *v77; // rcx
  __int64 v78; // r12
  KSPIN_LOCK *v79; // rdi
  unsigned __int64 v80; // rbx
  KSPIN_LOCK v81; // r14
  __int64 *v82; // rax
  unsigned __int64 v83; // rbx
  void *v84; // rcx
  __int64 v85; // rax
  __int64 v86; // rdx
  KSPIN_LOCK *v87; // rcx
  ULONG ActiveProcessorCount; // eax
  __int64 v89; // r8
  ULONG v90; // edi
  unsigned int i; // r9d
  unsigned __int8 v92; // r14
  volatile signed __int32 *v93; // rdi
  unsigned int v94; // esi
  signed __int32 v95; // esi
  int *v96; // r14
  int *v97; // rdi
  char *v98; // rdi
  char *v99; // rdi
  int v100; // ecx
  KSPIN_LOCK v101; // rax
  __int64 v102; // rcx
  KSPIN_LOCK v103; // rdx
  __int64 v104; // r11
  __int32 v105; // ecx
  int v106; // eax
  __int32 v107; // ecx
  unsigned int v108; // edx
  unsigned int v109; // eax
  char *v110; // rcx
  KIRQL v111; // al
  unsigned __int16 v112; // r9
  __int64 v113; // r8
  __int64 v114; // rdx
  int v115; // ebx
  unsigned int v116; // r9d
  unsigned int v117; // edx
  char v118; // bl
  char *v119; // rax
  __int64 v120; // rsi
  int v121; // edi
  UCHAR v122; // al
  __int64 v123; // rdx
  KSPIN_LOCK v124; // rcx
  int v125; // r8d
  int updated; // r14d
  unsigned __int64 v127; // rdx
  KSPIN_LOCK v128; // rcx
  int v129; // r10d
  char v130; // di
  char *v131; // rax
  __int64 v132; // r14
  int v133; // esi
  UCHAR v134; // al
  __int64 v135; // rdx
  signed int v136; // ebx
  __int64 v137; // [rsp+28h] [rbp-E0h]
  char v138[8]; // [rsp+30h] [rbp-D8h]
  __int64 v139; // [rsp+38h] [rbp-D0h]
  KIRQL NewIrql[8]; // [rsp+68h] [rbp-A0h] BYREF
  __int16 v141; // [rsp+70h] [rbp-98h] BYREF
  __int16 v142; // [rsp+78h] [rbp-90h] BYREF
  __int16 v143; // [rsp+80h] [rbp-88h] BYREF
  __int16 v144; // [rsp+88h] [rbp-80h] BYREF
  unsigned int v145; // [rsp+90h] [rbp-78h]
  __int16 v146; // [rsp+94h] [rbp-74h]
  __int16 v147; // [rsp+96h] [rbp-72h]
  unsigned int v148; // [rsp+98h] [rbp-70h] BYREF
  int v149; // [rsp+9Ch] [rbp-6Ch] BYREF
  __int64 v150; // [rsp+A0h] [rbp-68h]
  _WORD Argument2[2]; // [rsp+B8h] [rbp-50h] BYREF
  int v152; // [rsp+BCh] [rbp-4Ch]
  __int64 v153; // [rsp+C0h] [rbp-48h]
  __int64 v154; // [rsp+C8h] [rbp-40h]
  __int64 v155; // [rsp+D0h] [rbp-38h]
  __int16 v156; // [rsp+D8h] [rbp-30h]
  __int16 v157; // [rsp+DAh] [rbp-2Eh]
  int v158; // [rsp+DCh] [rbp-2Ch]
  int v159; // [rsp+E0h] [rbp-28h]
  int v160; // [rsp+E4h] [rbp-24h]
  int *v161; // [rsp+E8h] [rbp-20h]
  void *Src; // [rsp+F0h] [rbp-18h]
  void *v163; // [rsp+F8h] [rbp-10h]
  __int64 v164; // [rsp+100h] [rbp-8h] BYREF
  __int64 v165; // [rsp+108h] [rbp+0h]
  __int64 *v166; // [rsp+110h] [rbp+8h]
  __int64 v167; // [rsp+118h] [rbp+10h] BYREF
  _QWORD v168[6]; // [rsp+120h] [rbp+18h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+150h] [rbp+48h] BYREF
  _KLOCK_QUEUE_HANDLE v170; // [rsp+168h] [rbp+60h] BYREF
  _KLOCK_QUEUE_HANDLE v171; // [rsp+180h] [rbp+78h] BYREF
  __int64 v172[18]; // [rsp+198h] [rbp+90h] BYREF
  GUID v173; // [rsp+228h] [rbp+120h] BYREF
  GUID v174; // [rsp+238h] [rbp+130h] BYREF
  unsigned __int128 v175; // [rsp+248h] [rbp+140h] BYREF
  GUID v176; // [rsp+258h] [rbp+150h] BYREF

  v2 = *((_DWORD *)SpinLock + 42);
  *((_DWORD *)SpinLock + 51) = -1;
  *((_DWORD *)SpinLock + 38) = 2 * v2;
  *((_DWORD *)SpinLock + 50) = 10 * v2;
  memset(v172, 0, 0x88uLL);
  v3 = SpinLock[3];
  v166 = v172;
  v165 = SpinLock[115];
  v4 = SpinLock[2];
  v167 = 0LL;
  v164 = v3;
  v5 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v4 + 48) + 80LL);
  if ( v5 == IpNlpQueryPathInformation )
  {
    v6 = *(_QWORD *)v3;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v7 = **(_QWORD **)(v6 + 8);
    if ( *(_DWORD *)(v7 + 20) != *(_DWORD *)(v3 + 24) )
    {
      RtlAcquireScalableWriteLock(v7 + 768, &LockHandle);
      IppValidatePathUnderLock(v3);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    v8 = *(_DWORD *)(v3 + 28);
    if ( v172[14] )
    {
      if ( *(_DWORD *)v172[14] == 1634496585 )
      {
        IppDereferenceLocalAddress(v172[14]);
      }
      else if ( *(_DWORD *)v172[14] == 1701736521 )
      {
        IppDereferenceNeighbor(v172[14]);
      }
    }
    v9 = **(_QWORD **)(*(_QWORD *)v3 + 8LL) + 768LL;
    v10 = KfRaiseIrql(2u);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v12 = ((LockArray_high & *(_DWORD *)(v9 + 8)) + 1LL) << 6;
    memset(&v170, 0, sizeof(v170));
    _InterlockedIncrement((volatile signed __int32 *)(v12 + v9));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v9) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v12 + v9));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v9, &v170);
      _InterlockedIncrement((volatile signed __int32 *)(v12 + v9));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v170);
    }
    v13 = *(_QWORD *)(v3 + 168);
    if ( v13 )
    {
      if ( *(_DWORD *)v13 == 1634496585 )
      {
        CarAcquireCacheAwareReference(*(_QWORD *)(v13 + 32), 1);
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
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(**(_QWORD **)(v13 + 8) + 40LL) + 288LL))(
          v3,
          *(_QWORD *)(*(_QWORD *)v3 + 8LL));
      }
      else
      {
        IppDereferenceNeighbor(v13);
        v13 = 0LL;
      }
    }
    v172[14] = v13;
    IppFillPathInformation(v3, v165, (__int64)v172, &v167);
    HIDWORD(v172[15]) = v8;
  }
  else if ( (int)v5((__int64)&v164) < 0 )
  {
    goto LABEL_102;
  }
  if ( *(__int64 *)((char *)&v172[3] + 4) != 1000000 )
  {
    v14 = 4 * LODWORD(v172[4]);
    v15 = 8 * HIDWORD(v172[3]);
    goto LABEL_18;
  }
LABEL_102:
  v14 = 0;
  v15 = 24000000;
LABEL_18:
  *((_DWORD *)SpinLock + 180) = v15;
  *((_DWORD *)SpinLock + 181) = v14;
  v16 = v172[14];
  v17 = v15 >> 3;
  *((_DWORD *)SpinLock + 183) = v17;
  *((_DWORD *)SpinLock + 182) = v17;
  if ( v16 )
  {
    v18 = *(void (__fastcall **)(_DWORD *))(*(_QWORD *)(SpinLock[2] + 48) + 128LL);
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
        {
          KeBugCheck(0x1Cu);
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 4), 0xFFFFFFFF) == 1 )
        {
          IppCleanupNeighbor((_QWORD *)v16);
        }
      }
    }
    else
    {
      v18((_DWORD *)v16);
    }
  }
  if ( *((_DWORD *)SpinLock + 27) == 2 )
  {
    v19 = SpinLock[2];
    v20 = *(_DWORD *)(v19 + 192);
    if ( v20 == -2 )
    {
      v20 = *(_DWORD *)(v19 + 188);
    }
    v21 = SpinLock + 100;
    if ( !v20 || (v22 = 16, (*(_BYTE *)v21 & 0x18) == 8) )
    {
      v22 = 0;
    }
    v23 = v22 | *((_BYTE *)SpinLock + 801) & 0xEF;
    *((_BYTE *)SpinLock + 801) = v23;
    if ( (v23 & 0x10) != 0 )
    {
      v24 = SpinLock + 96;
      v25 = TcpSelectRcvWndScaleFactor(v19, (__int64)(SpinLock + 96));
      *((_BYTE *)SpinLock + 813) = v25;
      if ( *(char *)v21 >= 0 )
      {
        v26 = *(_DWORD *)v24;
        v27 = *((unsigned int *)SpinLock + 42);
        v28 = v25;
        v29 = 1 << v25;
        if ( *(_DWORD *)v24 <= v29 )
        {
          v26 = v29;
        }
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
            {
              LODWORD(v32) = v30;
            }
            else
            {
              LODWORD(v32) = v30 - v30 % (unsigned int)v27;
            }
          }
          *(_DWORD *)v24 = v32;
        }
        *((_DWORD *)SpinLock + 29) |= 0x800u;
      }
    }
    else
    {
      *((_BYTE *)SpinLock + 813) = 0;
      if ( *(char *)v21 < 0 && *((_DWORD *)SpinLock + 192) > 0xFFFFu )
      {
        *((_DWORD *)SpinLock + 192) = 0xFFFF;
      }
    }
  }
  v33 = (__int64 *)SpinLock[3];
  v34 = SpinLock[2];
  v168[5] = 0LL;
  v168[4] = 6LL;
  v35 = *v33;
  v36 = *(_QWORD *)(v34 + 40);
  v37 = v33[2];
  v168[0] = v36;
  v38 = *(__int64 **)(v35 + 16);
  v39 = *(_QWORD *)(v34 + 48);
  v168[3] = v37;
  v168[1] = 0LL;
  v40 = *v38;
  v168[2] = *v38;
  v41 = *(__int64 (__fastcall **)())(v39 + 8);
  if ( v41 == IpNlpChecksumDatagram )
  {
    if ( v40 )
    {
      LODWORD(v137) = 6;
      v42 = NetioPhComputePseudoHeaderChecksum(
              v40,
              v37,
              *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v36 + 16LL) + 6LL),
              0LL,
              v137);
    }
    else
    {
      v42 = 0;
    }
    v43 = (unsigned __int16)v42 + HIWORD(v42);
    v44 = v42 + HIWORD(v42) + ((unsigned int)((unsigned __int16)v42 + HIWORD(v42)) >> 16);
  }
  else
  {
    v44 = ((__int64 (__fastcall *)(_QWORD *))v41)(v168);
  }
  v45 = *((_DWORD *)SpinLock + 191) << 8;
  *((_WORD *)SpinLock + 87) = v44;
  v46 = v45 >> 8;
  *((_DWORD *)SpinLock + 138) = *((_DWORD *)SpinLock + 192);
  if ( v46 != TcpGlobalDefaultTemplate
    && dword_1C021B774
    && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0)
    && unk_1C0222706 < 0 )
  {
    *(_QWORD *)v174.Data4 = 0LL;
    LODWORD(v137) = v46;
    *(_QWORD *)&v174.Data1 = SpinLock;
    McTemplateK0pqz_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      v43,
      &v174,
      SpinLock,
      v137,
      L"Updating Template Connect Inspect completed.");
  }
  v47 = SpinLock[2];
  v144 = *((_WORD *)SpinLock + 56);
  v143 = *((_WORD *)SpinLock + 57);
  v48 = (_QWORD *)SpinLock[3];
  v49 = *v48;
  v50 = v48[2];
  if ( *(_QWORD *)(*v48 + 48LL) )
  {
    v51 = *(_DWORD *)(v49 + 48);
  }
  else
  {
    v51 = RtlComputeToeplitzHash(
            (__int64)&TcpToeplitzHashContext,
            **(_QWORD **)(v49 + 16),
            *(unsigned __int16 *)(v47 + 72),
            *(unsigned __int16 *)(v47 + 72));
  }
  v52 = *(unsigned __int16 *)(v47 + 72);
  v53 = 23;
  v54 = 32;
  if ( *(_WORD *)(v47 + 24) == 23 )
  {
    v55 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, v50, v52, 0LL) ^ v51;
    v56 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v143, 2LL, 32LL);
    v57 = 34LL;
  }
  else
  {
    v55 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, v50, v52, 0LL) ^ v51;
    v56 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v143, 2LL, 8LL);
    v57 = 10LL;
  }
  v58 = v56 ^ v55;
  v59 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v144, 2LL, v57);
  v60 = SpinLock[2];
  SpinLock[7] = v59 ^ (unsigned int)v58 | 0x80000000LL;
  v141 = *((_WORD *)SpinLock + 56);
  v142 = *((_WORD *)SpinLock + 57);
  v61 = (_QWORD *)SpinLock[3];
  v62 = *v61;
  v63 = v61[2];
  if ( *(_QWORD *)(*v61 + 48LL) )
  {
    v64 = *(_DWORD *)(v62 + 48);
  }
  else
  {
    v64 = RtlComputeToeplitzHash(
            (__int64)&TcpToeplitzHashContext,
            **(_QWORD **)(v62 + 16),
            *(unsigned __int16 *)(v60 + 72),
            *(unsigned __int16 *)(v60 + 72));
  }
  v65 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, v63, *(unsigned __int16 *)(v60 + 72), 0LL);
  v66 = *(_WORD *)(v60 + 24);
  v67 = v65 ^ v64;
  if ( v66 != 23 )
  {
    v54 = 8;
  }
  v68 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v142, 2LL, v54);
  v69 = 34LL;
  if ( v66 != 23 )
  {
    v69 = 10LL;
  }
  SpinLock[10] = v67 ^ (v68 ^ (unsigned int)RtlComputeToeplitzHash(
                                              (__int64)&TcpToeplitzHashContext,
                                              (__int64)&v141,
                                              2LL,
                                              v69)) & 0x7FFFFFC0 | 0x80000000LL;
  if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(SpinLock[2] + 24) == 23 )
  {
    RngGetBufferRngPool(
      (__int64)PartitionTable + 192 * (SpinLock[7] % (unsigned __int16)PartitionCount) + 80,
      SpinLock[7] % (unsigned __int16)PartitionCount,
      (char *)SpinLock + 452);
  }
  if ( _bittest16((const signed __int16 *)SpinLock + 62, 9u) )
  {
    NewIrql[1] = 0;
    v111 = KfRaiseIrql(2u);
    v112 = *((_WORD *)SpinLock + 56);
    v113 = SpinLock[3];
    v114 = SpinLock[114];
    NewIrql[0] = v111;
    v115 = InetInspectConnectComplete(
             (unsigned __int64)SpinLock,
             v114,
             v113,
             v112,
             *((_WORD *)SpinLock + 57),
             0,
             v139,
             &NewIrql[1]);
    KeAcquireSpinLockAtDpcLevel(SpinLock);
    if ( v115 < 0 )
    {
      if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (unk_1C0222701 & 8) != 0 )
      {
        *(_QWORD *)v173.Data4 = 0LL;
        *(_QWORD *)&v173.Data1 = SpinLock;
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_CONNECT_TCB_FAIL_INSPECT_CONNECT_COMPLETE_V1,
          &v173,
          0,
          0LL,
          0,
          0LL,
          v115,
          0,
          0,
          (char)SpinLock,
          0);
      }
      v116 = 12;
      v117 = v115;
      goto LABEL_144;
    }
    *((_DWORD *)SpinLock + 204) ^= (*((_DWORD *)SpinLock + 204) ^ (NewIrql[1] << 10)) & 0x400;
  }
  else
  {
    NewIrql[0] = KeAcquireSpinLockRaiseToDpc(SpinLock);
  }
  v70 = (KSPIN_LOCK *)((char *)TcpCreateAndConnectTcbCancelQueue + 120 * *((unsigned int *)SpinLock + 170));
  KeAcquireSpinLockAtDpcLevel(v70);
  v71 = HIDWORD(KeGetPcr()[1].LockArray);
  *((_BYTE *)SpinLock + 684) = 1;
  v145 = v71;
  if ( *((_BYTE *)SpinLock + 685) )
  {
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (unk_1C0222701 & 4) != 0 )
    {
      v124 = SpinLock[2];
      v125 = *((_DWORD *)SpinLock + 29) & 0x10;
      if ( !v125 )
      {
        v53 = *(_WORD *)(v124 + 24);
      }
      v118 = v125 != 0;
      v119 = InetFormatSockAddrAtDispatchLevel(
               *(_WORD *)(v124 + 24),
               v125 != 0,
               1,
               *(const IN_ADDR **)(SpinLock[3] + 16),
               *(SCOPE_ID *)(SpinLock[3] + 8),
               *((_WORD *)SpinLock + 57));
      *(_QWORD *)v173.Data4 = 0LL;
      v120 = (__int64)v119;
      *(_QWORD *)&v173.Data1 = SpinLock;
      v121 = SOCKADDR_SIZE(v53);
      InetFormatLocalSockAddrAtDispatchLevel(SpinLock[2], v118, *(_QWORD *)SpinLock[3], *((_WORD *)SpinLock + 56));
      v122 = SOCKADDR_SIZE(v53);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CONNECT_TCB_CANCEL_V1,
        &v173,
        v122,
        v123,
        v121,
        v120,
        0,
        0,
        0,
        (char)SpinLock,
        0);
    }
    KeReleaseSpinLockFromDpcLevel(v70);
    v116 = 13;
    v117 = -1073741536;
LABEL_144:
    TcpShutdownTcb(SpinLock, v117, 0, v116);
LABEL_145:
    KeReleaseSpinLock(SpinLock, NewIrql[0]);
    TcpCloseTcb(SpinLock, 0LL);
    return;
  }
  KeReleaseSpinLockFromDpcLevel(v70);
  inserted = TcpInsertTcb((__int64)SpinLock, 0LL, v71);
  v73 = inserted;
  if ( inserted < 0 )
  {
    TcpShutdownTcb(SpinLock, inserted, 0, 0x10u);
    if ( v73 == -1073741302 )
    {
      TcpCreateAndConnectTcbTimeWaitCollision(SpinLock[2]);
    }
    goto LABEL_145;
  }
  v74 = SpinLock[3];
  v75 = SpinLock[2];
  Argument2[1] = 0;
  v153 = 3LL;
  v76 = *(_QWORD *)v74;
  Argument2[0] = *(_WORD *)(v75 + 24);
  v152 = 1;
  v77 = *(__int64 **)(v76 + 16);
  v154 = *v77;
  v155 = *(_QWORD *)(v74 + 16);
  v156 = *((_WORD *)SpinLock + 56);
  v157 = *((_WORD *)SpinLock + 57);
  v158 = *((_DWORD *)v77 + 2);
  v159 = *(_DWORD *)(v74 + 8);
  v160 = *(_DWORD *)(*(_QWORD *)(v76 + 8) + 8LL);
  ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v78 = v71;
    v79 = &TimerTable[51 * v71];
    if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != v79[3] )
    {
      v79[2] = TcpConvertPerformanceCounterToMicroseconds(
                 (__int64)&TimerTable[51 * v71],
                 *(__int64 *)&SharedUserData.InterruptTime.LowPart);
      v79[3] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    v80 = v79[2];
  }
  else
  {
    v80 = TcpConvertPerformanceCounterToMicroseconds(0LL, *(__int64 *)&SharedUserData.InterruptTime.LowPart);
    v78 = v71;
  }
  v81 = SpinLock[7];
  v147 = *((_WORD *)SpinLock + 57);
  v146 = *((_WORD *)SpinLock + 56);
  v82 = (__int64 *)SpinLock[3];
  v83 = v80 / 0x3E8;
  v84 = (void *)v82[2];
  v85 = *v82;
  v163 = v84;
  Src = **(void ***)(v85 + 16);
  v86 = *(_QWORD *)(SpinLock[2] + 80);
  v87 = &TimerTable[51 * v78];
  v150 = v86;
  if ( (unsigned int)(v83 - *((_DWORD *)v87 + 87)) >= 0xA )
  {
    *((_DWORD *)v87 + 87) = v83;
    if ( *((int *)v87 + 96) < 0 )
    {
      ++*((_DWORD *)v87 + 97);
    }
    *((_DWORD *)v87 + 96) = 50;
    memset(&v171, 0, sizeof(v171));
    _InterlockedIncrement(&dword_1C0221BF8);
    if ( !KeTestSpinLock(&AfIsnLock) )
    {
      _InterlockedDecrement(&dword_1C0221BF8);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&AfIsnLock, &v171);
      _InterlockedIncrement(&dword_1C0221BF8);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v171);
    }
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    v89 = AfIsnListHead;
    v90 = ActiveProcessorCount;
    while ( (__int64 *)v89 != &AfIsnListHead )
    {
      for ( i = HIDWORD(KeGetPcr()[1].LockArray); i < *(unsigned __int16 *)(v89 + 16); i += v90 )
      {
        v104 = *(_QWORD *)(v89 + 32);
        v105 = _InterlockedExchange((volatile __int32 *)(v104 + 12LL * i + 4), v83);
        if ( v105 - (int)v83 < 0 )
        {
          v106 = v83 - v105;
          v107 = 5;
          v108 = (unsigned int)(v106 << 9) >> 1;
          v109 = 5 * v106;
          if ( v109 > 5 )
          {
            v107 = v109;
          }
          _InterlockedExchange((volatile __int32 *)(v104 + 12LL * i + 8), v107);
          _InterlockedExchangeAdd((volatile signed __int32 *)(v104 + 12LL * i), v108);
        }
      }
      v89 = *(_QWORD *)v89;
    }
    _InterlockedDecrement(&dword_1C0221BF8);
    v86 = v150;
  }
  v92 = v81 & 3;
  v161 = *(int **)(*(_QWORD *)(v86 + 24) + 8 * v78);
  v93 = (volatile signed __int32 *)(*(_QWORD *)(v86 + 32) + 12LL * v92);
  if ( *((_DWORD *)v93 + 2) && _InterlockedExchangeAdd(v93 + 2, 0xFFFFFFFF) > 1 )
  {
    v148 = 0;
    SystemPrng((__int64)&v148, 4LL);
    v94 = v148 & 0x1FFF | 0x2000;
    v148 = v94;
  }
  else if ( v92 % KeQueryActiveProcessorCountEx(0xFFFFu) == v71 || (updated = TcpUpdateIsnPartition(v93, v83)) == 0 )
  {
    v94 = 0;
  }
  else
  {
    _InterlockedDecrement(v93 + 2);
    v149 = 0;
    SystemPrng((__int64)&v149, 4LL);
    v149 = v149 & 0x1FFF | 0x2000;
    v94 = updated * v149;
  }
  v95 = _InterlockedExchangeAdd(v93, v94);
  v96 = v161;
  v97 = v161 + 4;
  memmove(v161 + 4, Src, *(unsigned __int16 *)(v150 + 20));
  v98 = (char *)v97 + *(unsigned __int16 *)(v150 + 20);
  memmove(v98, v163, *(unsigned __int16 *)(v150 + 22));
  v99 = &v98[*(unsigned __int16 *)(v150 + 22)];
  *(_WORD *)v99 = v146;
  *((_WORD *)v99 + 1) = v147;
  v100 = MD5ComputeTransform(v96) + v95;
  v101 = SpinLock[86];
  *((_DWORD *)SpinLock + 206) = v100;
  *((_DWORD *)SpinLock + 32) = v100;
  *((_DWORD *)SpinLock + 33) = v100;
  *((_DWORD *)SpinLock + 34) = v100;
  *((_DWORD *)SpinLock + 37) = v100;
  v102 = *(_QWORD *)(v101 + 104);
  if ( (unsigned __int64)(v102 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v127 = (__int64)((unsigned __int128)(v102 * (__int128)(__int64)0xCB923A29C779A6B5uLL) >> 64) >> 11;
    TcpStartTimerTcbAndTraceInternal((__int64)SpinLock, 1, v127 + (v127 >> 63), v83, v145, 1);
  }
  ++*(_DWORD *)(192 * v78 + *(_QWORD *)(SpinLock[2] + 128));
  if ( dword_1C021B774 )
  {
    v110 = (char *)SpinLock + 814;
    if ( (!TcpipTraceFiltersExist || *v110 < 0) && (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
    {
      LOBYTE(v139) = *((_BYTE *)SpinLock + 813);
      *(_DWORD *)v138 = *((_DWORD *)SpinLock + 138);
      LODWORD(v137) = *((_DWORD *)SpinLock + 33);
      v175 = (unsigned __int64)SpinLock;
      McTemplateK0pqqu_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        192 * v78,
        (const GUID *)&v175,
        SpinLock,
        v137,
        *(_QWORD *)v138,
        v139);
      v110 = (char *)SpinLock + 814;
    }
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *v110 < 0) && (unk_1C0222701 & 4) != 0 )
    {
      v128 = SpinLock[2];
      v129 = *((_DWORD *)SpinLock + 29) & 0x10;
      if ( !v129 )
      {
        v53 = *(_WORD *)(v128 + 24);
      }
      v130 = v129 != 0;
      v131 = InetFormatSockAddrAtDispatchLevel(
               *(_WORD *)(v128 + 24),
               v129 != 0,
               1,
               *(const IN_ADDR **)(SpinLock[3] + 16),
               *(SCOPE_ID *)(SpinLock[3] + 8),
               *((_WORD *)SpinLock + 57));
      *(_QWORD *)v176.Data4 = 0LL;
      v132 = (__int64)v131;
      *(_QWORD *)&v176.Data1 = SpinLock;
      v133 = SOCKADDR_SIZE(v53);
      InetFormatLocalSockAddrAtDispatchLevel(SpinLock[2], v130, *(_QWORD *)SpinLock[3], *((_WORD *)SpinLock + 56));
      v134 = SOCKADDR_SIZE(v53);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CONNECT_TCB_PROCEEDING_V1,
        &v176,
        v134,
        v135,
        v133,
        v132,
        0,
        0,
        0,
        (char)SpinLock,
        0);
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
  v103 = SpinLock[86];
  if ( *(_QWORD *)(v103 + 312) )
  {
    v136 = TcpEnqueueTcbSend(SpinLock, v103 + 280, 0, (LARGE_INTEGER)NewIrql, 1, 0);
    if ( v136 < 0 )
    {
      NewIrql[0] = KeAcquireSpinLockRaiseToDpc(SpinLock);
      TcpShutdownTcb(SpinLock, v136, 0, 0xFu);
      KeReleaseSpinLock(SpinLock, NewIrql[0]);
      TcpCloseTcb(SpinLock, 0LL);
    }
  }
  else
  {
    TcpTcbSend(SpinLock, NewIrql[0], v145, v83);
  }
  if ( !*((_DWORD *)SpinLock + 26) )
  {
    KeBugCheck(0x1Cu);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF) == 1 )
  {
    TcpCleanupTcb((__int64)SpinLock);
  }
}
