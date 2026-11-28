/*
 * XREFs of TcpCreateAndConnectTcbRateLimitComplete @ 0x1C004A9B8
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C004A920 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCreateAndConnectTcbRateLimitWorkQueueRoutine @ 0x1C01361D0 (TcpCreateAndConnectTcbRateLimitWorkQueueRoutine.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0001E50 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0001E90 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C001CFB8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpEnqueueTcbSend @ 0x1C0027100 (TcpEnqueueTcbSend.c)
 *     TcpTcbSend @ 0x1C0027F10 (TcpTcbSend.c)
 *     IppValidatePathUnderLock @ 0x1C003D200 (IppValidatePathUnderLock.c)
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     MD5ComputeTransform @ 0x1C004B618 (MD5ComputeTransform.c)
 *     TcpInsertTcb @ 0x1C004BF60 (TcpInsertTcb.c)
 *     IppFillPathInformation @ 0x1C004FC30 (IppFillPathInformation.c)
 *     IppDereferenceNeighbor @ 0x1C00684CC (IppDereferenceNeighbor.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C00687F4 (TcpStartTimerTcbAndTraceInternal.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C006F84C (CarAcquireCacheAwareReference.c)
 *     TcpCleanupTcb @ 0x1C0071858 (TcpCleanupTcb.c)
 *     TcpCloseTcb @ 0x1C00718F0 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1C0074510 (TcpShutdownTcb.c)
 *     RtlAcquireScalableWriteLock @ 0x1C0087A78 (RtlAcquireScalableWriteLock.c)
 *     IppCleanupNeighbor @ 0x1C0093E70 (IppCleanupNeighbor.c)
 *     TcpUpdateIsnPartition @ 0x1C0097D14 (TcpUpdateIsnPartition.c)
 *     TcpRcvWndScaleFactorFromAutoTuningLevel @ 0x1C00A0E28 (TcpRcvWndScaleFactorFromAutoTuningLevel.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     McTemplateK0pqqu_EtwWriteTransfer @ 0x1C00CCC64 (McTemplateK0pqqu_EtwWriteTransfer.c)
 *     InetInspectConnectComplete @ 0x1C01293C0 (InetInspectConnectComplete.c)
 *     McTemplateK0pqz_EtwWriteTransfer @ 0x1C012E4E8 (McTemplateK0pqz_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C0135688 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     TcpCreateAndConnectTcbTimeWaitCollision @ 0x1C0136204 (TcpCreateAndConnectTcbTimeWaitCollision.c)
 */

__int64 __fastcall TcpCreateAndConnectTcbRateLimitComplete(KSPIN_LOCK *SpinLock)
{
  PKSPIN_LOCK v1; // r15
  int v2; // ecx
  __int64 v3; // rsi
  KSPIN_LOCK v4; // rax
  __int64 (__fastcall *v5)(__int64); // rax
  __int64 v6; // rax
  __int64 v7; // rcx
  int v8; // r12d
  __int64 v9; // rdi
  KIRQL v10; // r13
  unsigned int LockArray_high; // r14d
  __int64 v12; // rbx
  __int64 v13; // rbx
  int v14; // eax
  int v15; // ecx
  __int64 v16; // rdx
  int v17; // eax
  void (__fastcall *v18)(__int64); // rax
  int v19; // eax
  KSPIN_LOCK v20; // r8
  int v21; // eax
  char v22; // cl
  char v23; // al
  char v24; // r9
  unsigned __int8 v25; // r10
  int v26; // r11d
  int v27; // edx
  unsigned __int8 v28; // cl
  bool v29; // cc
  unsigned int v30; // r10d
  __int64 v31; // r9
  unsigned int v32; // r8d
  unsigned int v33; // r11d
  __int64 v34; // rcx
  __int64 *v35; // rdx
  KSPIN_LOCK v36; // r8
  __int64 v37; // rax
  __int64 v38; // r9
  __int64 v39; // rdx
  __int64 *v40; // rcx
  __int64 v41; // rax
  __int64 v42; // r10
  __int64 (__fastcall *v43)(__int64); // rax
  unsigned int v44; // eax
  int v45; // edx
  __int16 v46; // ax
  int v47; // ecx
  int v48; // ecx
  KSPIN_LOCK v49; // rdi
  _QWORD *v50; // rax
  __int64 v51; // rcx
  __int64 v52; // rsi
  int v53; // ebx
  __int64 v54; // r8
  ADDRESS_FAMILY v55; // r13
  int v56; // ebx
  int v57; // eax
  __int64 v58; // r9
  int v59; // ebx
  int v60; // eax
  __int16 v61; // r14
  __int16 v62; // r12
  __int64 v63; // rax
  KSPIN_LOCK v64; // rbx
  _QWORD *v65; // rax
  __int64 v66; // rcx
  __int64 v67; // rdi
  int v68; // esi
  int v69; // eax
  __int16 v70; // di
  __int64 v71; // r9
  int v72; // esi
  int v73; // eax
  __int64 v74; // r9
  KSPIN_LOCK *v75; // r14
  unsigned int v76; // r12d
  int inserted; // ebx
  KSPIN_LOCK v78; // rdx
  KSPIN_LOCK v79; // rax
  __int64 v80; // r8
  __int64 *v81; // rcx
  KSPIN_LOCK v82; // rbx
  __int64 v83; // r14
  KSPIN_LOCK *v84; // rdi
  unsigned __int64 v85; // rbx
  KSPIN_LOCK v86; // rsi
  __int64 *v87; // rax
  unsigned __int64 v88; // rbx
  void *v89; // rcx
  __int64 v90; // rax
  __int64 v91; // rdx
  KSPIN_LOCK *v92; // rcx
  ULONG ActiveProcessorCount; // eax
  __int64 v94; // r8
  ULONG v95; // edi
  unsigned int i; // r9d
  unsigned __int8 v97; // si
  volatile signed __int32 *v98; // rdi
  unsigned int v99; // esi
  signed __int32 v100; // esi
  _DWORD *v101; // rdi
  char *v102; // rdi
  KSPIN_LOCK *v103; // rcx
  char *v104; // rdi
  int v105; // edx
  int v106; // ecx
  KSPIN_LOCK v107; // rax
  __int64 v108; // rcx
  KSPIN_LOCK v109; // rdx
  __int64 result; // rax
  __int64 v111; // r11
  __int32 v112; // ecx
  int v113; // eax
  __int32 v114; // ecx
  unsigned int v115; // edx
  unsigned int v116; // eax
  char *v117; // rsi
  unsigned __int64 v118; // rdi
  KSPIN_LOCK *v119; // r12
  KIRQL v120; // al
  unsigned int v121; // r8d
  char *v122; // r13
  unsigned int v123; // r14d
  unsigned int v124; // ecx
  __int64 v125; // rbx
  __int64 v126; // rax
  unsigned int v127; // edx
  __int64 v128; // rcx
  KIRQL v129; // al
  __int64 v130; // r9
  KSPIN_LOCK v131; // r8
  KSPIN_LOCK v132; // rdx
  int v133; // ebx
  bool v134; // bl
  char *v135; // rax
  __int64 v136; // rsi
  UCHAR v137; // al
  int v138; // edx
  int v139; // edi
  UCHAR v140; // al
  __int64 v141; // rdx
  KSPIN_LOCK v142; // rcx
  int v143; // r8d
  int updated; // esi
  unsigned __int64 v145; // rdx
  KSPIN_LOCK v146; // rcx
  int v147; // r10d
  bool v148; // di
  char *v149; // r14
  UCHAR v150; // al
  int v151; // edx
  int v152; // esi
  UCHAR v153; // al
  __int64 v154; // rdx
  int v155; // [rsp+28h] [rbp-E0h]
  int v156; // [rsp+28h] [rbp-E0h]
  int v157; // [rsp+30h] [rbp-D8h]
  char v158; // [rsp+38h] [rbp-D0h]
  KIRQL v159[2]; // [rsp+68h] [rbp-A0h] BYREF
  KIRQL NewIrql[6]; // [rsp+6Ah] [rbp-9Eh]
  __int16 v161; // [rsp+70h] [rbp-98h] BYREF
  int v162; // [rsp+78h] [rbp-90h] BYREF
  int v163; // [rsp+80h] [rbp-88h] BYREF
  __int16 v164; // [rsp+88h] [rbp-80h] BYREF
  __int16 v165; // [rsp+90h] [rbp-78h] BYREF
  __int16 v166; // [rsp+98h] [rbp-70h]
  unsigned int v167; // [rsp+9Ch] [rbp-6Ch] BYREF
  __int64 v168; // [rsp+A0h] [rbp-68h]
  KSPIN_LOCK *v169; // [rsp+A8h] [rbp-60h]
  _WORD Argument2[2]; // [rsp+C0h] [rbp-48h] BYREF
  int v171; // [rsp+C4h] [rbp-44h]
  __int64 v172; // [rsp+C8h] [rbp-40h]
  __int64 v173; // [rsp+D0h] [rbp-38h]
  __int64 v174; // [rsp+D8h] [rbp-30h]
  __int16 v175; // [rsp+E0h] [rbp-28h]
  __int16 v176; // [rsp+E2h] [rbp-26h]
  int v177; // [rsp+E4h] [rbp-24h]
  int v178; // [rsp+E8h] [rbp-20h]
  int v179; // [rsp+ECh] [rbp-1Ch]
  void *Src; // [rsp+F0h] [rbp-18h]
  void *v181; // [rsp+F8h] [rbp-10h]
  __int64 v182; // [rsp+100h] [rbp-8h] BYREF
  KSPIN_LOCK v183; // [rsp+108h] [rbp+0h]
  _QWORD *v184; // [rsp+110h] [rbp+8h]
  __int64 v185; // [rsp+118h] [rbp+10h] BYREF
  _QWORD v186[6]; // [rsp+120h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+150h] [rbp+48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v188; // [rsp+168h] [rbp+60h] BYREF
  struct _KLOCK_QUEUE_HANDLE v189; // [rsp+180h] [rbp+78h] BYREF
  _QWORD v190[18]; // [rsp+198h] [rbp+90h] BYREF
  PKSPIN_LOCK v191; // [rsp+228h] [rbp+120h] BYREF
  __int64 v192; // [rsp+230h] [rbp+128h]
  _QWORD v193[2]; // [rsp+238h] [rbp+130h] BYREF
  _QWORD v194[2]; // [rsp+248h] [rbp+140h] BYREF
  _QWORD v195[2]; // [rsp+258h] [rbp+150h] BYREF

  v1 = SpinLock;
  v169 = SpinLock;
  v2 = *((_DWORD *)SpinLock + 41);
  *((_DWORD *)v1 + 49) = -1;
  *((_DWORD *)v1 + 37) = 2 * v2;
  *((_DWORD *)v1 + 48) = 10 * v2;
  memset(v190, 0, 0x88uLL);
  v3 = v1[3];
  v184 = v190;
  v183 = v1[102];
  v4 = v1[2];
  v185 = 0LL;
  v182 = v3;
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
    if ( v190[14] )
    {
      if ( *(_DWORD *)v190[14] == 1634496585 )
      {
        IppDereferenceLocalAddress(v190[14]);
      }
      else if ( *(_DWORD *)v190[14] == 1701736521 )
      {
        IppDereferenceNeighbor(v190[14]);
      }
    }
    v9 = **(_QWORD **)(*(_QWORD *)v3 + 8LL) + 768LL;
    v10 = KfRaiseIrql(2u);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v12 = ((LockArray_high & *(_DWORD *)(v9 + 8)) + 1LL) << 6;
    memset(&v188, 0, sizeof(v188));
    _InterlockedIncrement((volatile signed __int32 *)(v12 + v9));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v9) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v12 + v9));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v9, &v188);
      _InterlockedIncrement((volatile signed __int32 *)(v12 + v9));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v188);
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
    v190[14] = v13;
    IppFillPathInformation(v3, v183, v190, &v185);
    HIDWORD(v190[15]) = v8;
  }
  else if ( (int)v5((__int64)&v182) < 0 )
  {
    goto LABEL_112;
  }
  if ( *(_QWORD *)((char *)&v190[3] + 4) != 1024000LL )
  {
    v14 = 4 * LODWORD(v190[4]);
    v15 = 8 * HIDWORD(v190[3]);
    goto LABEL_18;
  }
LABEL_112:
  v14 = 0;
  v15 = 24576000;
LABEL_18:
  *((_DWORD *)v1 + 154) = v15;
  *((_DWORD *)v1 + 155) = v14;
  v16 = v190[14];
  v17 = *((_DWORD *)v1 + 154) >> 3;
  *((_DWORD *)v1 + 157) = v17;
  *((_DWORD *)v1 + 156) = v17;
  if ( !v16 )
    goto LABEL_26;
  v18 = *(void (__fastcall **)(__int64))(*(_QWORD *)(v1[2] + 48) + 128LL);
  if ( (char *)v18 != (char *)IpNlpDereferenceNextHop )
  {
    v18(v16);
    goto LABEL_26;
  }
  if ( *(_DWORD *)v16 == 1634496585 )
  {
    IppDereferenceLocalAddress(v16);
    goto LABEL_26;
  }
  if ( *(_DWORD *)v16 != 1701736521 )
    goto LABEL_26;
  v19 = *(_DWORD *)(v16 + 4);
  if ( v19 != 2 )
    goto LABEL_23;
  if ( (*(_BYTE *)(v16 + 69) & 9) == 8 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v16 + 8) + 316LL));
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v16 + 8) + 344LL) + 56LL));
    v19 = *(_DWORD *)(v16 + 4);
LABEL_23:
    if ( v19 <= 0 )
      KeBugCheck(0x1Cu);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 4), 0xFFFFFFFF) == 1 )
    IppCleanupNeighbor(v16);
LABEL_26:
  if ( *((_DWORD *)v1 + 27) != 2 )
    goto LABEL_54;
  v20 = v1[2];
  v21 = *(_DWORD *)(v20 + 192);
  if ( v21 == -2 )
    v21 = *(_DWORD *)(v20 + 188);
  if ( !v21 || (v22 = 16, (v1[87] & 0x18) == 8) )
    v22 = 0;
  v23 = v22 | *((_BYTE *)v1 + 697) & 0xEF;
  *((_BYTE *)v1 + 697) = v23;
  if ( (v23 & 0x10) != 0 )
  {
    v24 = *((_BYTE *)v1 + 696);
    v25 = 0;
    if ( v24 < 0 )
    {
      v127 = *((_DWORD *)v1 + 166);
      v28 = 0;
      if ( v127 > 0xFFFF )
      {
        do
          ++v28;
        while ( v127 >> v28 > 0xFFFF );
      }
      if ( (*((_BYTE *)v1 + 700) & 0x10) == 0 )
        goto LABEL_44;
      v25 = v28;
    }
    v26 = *(_DWORD *)(v20 + 192);
    v27 = v26;
    if ( v26 == -2 )
      v27 = *(_DWORD *)(v20 + 188);
    if ( v27 > 0 && (v24 & 0x18) == 0x10 )
    {
      v28 = 2;
      goto LABEL_44;
    }
    if ( v27 )
    {
      switch ( v27 )
      {
        case 1:
          v28 = 2;
          break;
        case 2:
          v28 = 4;
          break;
        case 3:
          v28 = 8;
          break;
        default:
          v28 = 14;
          break;
      }
    }
    else
    {
      v28 = 0;
    }
    v29 = v28 <= v25;
    if ( v28 == v25 )
    {
      if ( *(_BYTE *)(v20 + 152) || v26 != -2 )
      {
LABEL_151:
        v28 = v25;
LABEL_44:
        *((_BYTE *)v1 + 709) = v28;
        if ( *((char *)v1 + 696) >= 0 )
        {
          v30 = *((_DWORD *)v1 + 166);
          v31 = *((unsigned int *)v1 + 41);
          if ( v30 <= 1 << v28 )
            v30 = 1 << v28;
          v32 = 0xFFFF << v28;
          *((_DWORD *)v1 + 166) = v30;
          if ( (_DWORD)v31 )
          {
            v33 = v30 / (unsigned int)v31;
            if ( v30 / (unsigned int)v31 < 4 )
            {
              v34 = (unsigned int)(4 * v31);
            }
            else if ( v30 == v33 * (_DWORD)v31 )
            {
              v34 = v30;
            }
            else
            {
              v34 = ++v33 * v31;
            }
            if ( v34 > v32 )
            {
              if ( v32 == v33 * (_DWORD)v31 )
                LODWORD(v34) = v32;
              else
                LODWORD(v34) = v32 - v32 % (unsigned int)v31;
            }
            *((_DWORD *)v1 + 166) = v34;
          }
          *((_DWORD *)v1 + 29) |= 0x800u;
        }
        goto LABEL_54;
      }
      v128 = (unsigned int)(v27 + 1);
      if ( (int)v128 >= 4 )
        v128 = 4LL;
      v28 = TcpRcvWndScaleFactorFromAutoTuningLevel(v128);
      v29 = v28 <= v25;
    }
    if ( !v29 )
      goto LABEL_44;
    goto LABEL_151;
  }
  *((_BYTE *)v1 + 709) = 0;
  if ( *((char *)v1 + 696) < 0 && *((_DWORD *)v1 + 166) > 0xFFFFu )
    *((_DWORD *)v1 + 166) = 0xFFFF;
LABEL_54:
  v35 = (__int64 *)v1[3];
  v36 = v1[2];
  v186[5] = 0LL;
  v186[4] = 6LL;
  v37 = *v35;
  v38 = *(_QWORD *)(v36 + 40);
  v39 = v35[2];
  v186[0] = v38;
  v40 = *(__int64 **)(v37 + 16);
  v41 = *(_QWORD *)(v36 + 48);
  v186[3] = v39;
  v186[1] = 0LL;
  v42 = *v40;
  v186[2] = *v40;
  v43 = *(__int64 (__fastcall **)(__int64))(v41 + 8);
  if ( v43 == IpNlpChecksumDatagram )
  {
    if ( v42 )
      v44 = NetioPhComputePseudoHeaderChecksum(
              v42,
              v39,
              *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v38 + 16LL) + 6LL),
              0LL,
              6);
    else
      v44 = 0;
    v45 = (unsigned __int16)v44 + HIWORD(v44);
    v46 = v45 + HIWORD(v45);
  }
  else
  {
    v46 = v43((__int64)v186);
  }
  v47 = *((_DWORD *)v1 + 165) << 8;
  *((_WORD *)v1 + 85) = v46;
  v48 = v47 >> 8;
  *((_DWORD *)v1 + 112) = *((_DWORD *)v1 + 166);
  if ( v48 != TcpGlobalDefaultTemplate
    && dword_1C02117B4
    && (!TcpipTraceFiltersExist || *((char *)v1 + 710) < 0)
    && byte_1C0219086 < 0 )
  {
    v193[1] = 0LL;
    v193[0] = v1;
    McTemplateK0pqz_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      v45,
      (unsigned int)v193,
      (_DWORD)v1,
      v48,
      (__int64)L"Updating Template Connect Inspect completed.");
  }
  v49 = v1[2];
  LOWORD(v162) = *((_WORD *)v1 + 56);
  v161 = *((_WORD *)v1 + 57);
  v50 = (_QWORD *)v1[3];
  v51 = *v50;
  v52 = v50[2];
  if ( *(_QWORD *)(*v50 + 48LL) )
    v53 = *(_DWORD *)(v51 + 48);
  else
    v53 = RtlComputeToeplitzHash(
            &TcpToeplitzHashContext,
            **(_QWORD **)(v51 + 16),
            *(unsigned __int16 *)(v49 + 72),
            *(unsigned __int16 *)(v49 + 72));
  v54 = *(unsigned __int16 *)(v49 + 72);
  v55 = 23;
  if ( *(_WORD *)(v49 + 24) == 23 )
  {
    v56 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v52, v54, 0LL) ^ v53;
    v57 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v161, 2LL, 32LL);
    v58 = 34LL;
  }
  else
  {
    v56 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v52, v54, 0LL) ^ v53;
    v57 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v161, 2LL, 8LL);
    v58 = 10LL;
  }
  v59 = v57 ^ v56;
  v60 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v162, 2LL, v58);
  v61 = *((_WORD *)v1 + 56);
  v62 = *((_WORD *)v1 + 57);
  v63 = v60 ^ (unsigned int)v59;
  v64 = v1[2];
  v1[7] = v63 | 0x80000000LL;
  v65 = (_QWORD *)v1[3];
  v66 = *v65;
  v67 = v65[2];
  if ( *(_QWORD *)(*v65 + 48LL) )
    v68 = *(_DWORD *)(v66 + 48);
  else
    v68 = RtlComputeToeplitzHash(
            &TcpToeplitzHashContext,
            **(_QWORD **)(v66 + 16),
            *(unsigned __int16 *)(v64 + 72),
            *(unsigned __int16 *)(v64 + 72));
  v69 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v67, *(unsigned __int16 *)(v64 + 72), 0LL);
  v70 = *(_WORD *)(v64 + 24);
  v71 = 32LL;
  v165 = v61;
  v72 = v69 ^ v68;
  v164 = v62;
  if ( v70 != 23 )
    v71 = 8LL;
  v73 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v164, 2LL, v71);
  v74 = 34LL;
  if ( v70 != 23 )
    v74 = 10LL;
  v1[10] = v72 ^ (v73 ^ (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v165, 2LL, v74)) & 0x7FFFFFC0 | 0x80000000LL;
  if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(v1[2] + 24) == 23 )
  {
    v117 = (char *)PartitionTable;
    v118 = 192 * (v1[7] % (unsigned __int16)PartitionCount);
    v119 = (KSPIN_LOCK *)((char *)PartitionTable + v118);
    v120 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)((char *)PartitionTable + v118 + 96));
    v121 = *(_DWORD *)&v117[v118 + 88];
    v122 = (char *)v1 + 340;
    NewIrql[0] = v120;
    v123 = 4;
    do
    {
      v124 = v123;
      if ( v123 >= *(_DWORD *)&v117[v118 + 92] - v121 )
        v124 = *(_DWORD *)&v117[v118 + 92] - v121;
      v125 = v124;
      memmove(v122, (const void *)(*(_QWORD *)&v117[v118 + 80] + v121), v124);
      v123 -= v125;
      v126 = *(unsigned int *)&v117[v118 + 92];
      v121 = v125 + *(_DWORD *)&v117[v118 + 88];
      v122 += v125;
      *(_DWORD *)&v117[v118 + 88] = v121;
      if ( v121 == (_DWORD)v126 )
      {
        SystemPrng(*(_QWORD *)&v117[v118 + 80], v126);
        v121 = 0;
        *(_DWORD *)&v117[v118 + 88] = 0;
      }
    }
    while ( v123 );
    KeReleaseSpinLock(v119 + 12, NewIrql[0]);
    v1 = v169;
    v55 = 23;
  }
  if ( _bittest16((const signed __int16 *)v1 + 61, 9u) )
  {
    v159[1] = 0;
    v129 = KfRaiseIrql(2u);
    v130 = *((unsigned __int16 *)v1 + 56);
    v131 = v1[3];
    v132 = v1[101];
    v159[0] = v129;
    LOWORD(v155) = *((_WORD *)v1 + 57);
    v133 = InetInspectConnectComplete(v1, v132, v131, v130, v155, 0);
    KeAcquireSpinLockAtDpcLevel(v1);
    if ( v133 < 0 )
    {
      if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)v1 + 710) < 0) && (byte_1C0219081 & 8) != 0 )
      {
        v192 = 0LL;
        v191 = v1;
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_FAIL_INSPECT_CONNECT_COMPLETE,
          (unsigned int)&v191,
          0,
          0LL,
          0,
          0LL,
          v133,
          0,
          0,
          (char)v1,
          0);
      }
      goto LABEL_177;
    }
    *((_DWORD *)v1 + 178) ^= (*((_DWORD *)v1 + 178) ^ (v159[1] << 10)) & 0x400;
  }
  else
  {
    v159[0] = KeAcquireSpinLockRaiseToDpc(v1);
  }
  v75 = (KSPIN_LOCK *)((char *)TcpCreateAndConnectTcbCancelQueue + 120 * *((unsigned int *)v1 + 144));
  KeAcquireSpinLockAtDpcLevel(v75);
  v76 = HIDWORD(KeGetPcr()[1].LockArray);
  *((_BYTE *)v1 + 580) = 1;
  if ( *((_BYTE *)v1 + 581) )
  {
    if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)v1 + 710) < 0) && (byte_1C0219081 & 4) != 0 )
    {
      v142 = v1[2];
      v143 = *((_DWORD *)v1 + 29) & 0x10;
      if ( !v143 )
        v55 = *(_WORD *)(v142 + 24);
      v134 = v143 != 0;
      v135 = InetFormatSockAddrAtDispatchLevel(
               *(_WORD *)(v142 + 24),
               v143 != 0,
               1,
               *(_QWORD *)(v1[3] + 16),
               *(_DWORD *)(v1[3] + 8),
               *((_WORD *)v1 + 57));
      v192 = 0LL;
      v136 = (__int64)v135;
      v191 = v1;
      v137 = SOCKADDR_SIZE(v55);
      LOBYTE(v138) = v134;
      v139 = v137;
      InetFormatLocalSockAddrAtDispatchLevel(v1[2], v138, *(_QWORD *)v1[3], *((_WORD *)v1 + 56));
      v140 = SOCKADDR_SIZE(v55);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_CANCEL,
        (unsigned int)&v191,
        v140,
        v141,
        v139,
        v136,
        0,
        0,
        0,
        (char)v1,
        0);
    }
    KeReleaseSpinLockFromDpcLevel(v75);
LABEL_177:
    TcpShutdownTcb(v1);
LABEL_178:
    KeReleaseSpinLock(v1, v159[0]);
    return TcpCloseTcb(v1);
  }
  KeReleaseSpinLockFromDpcLevel(v75);
  inserted = TcpInsertTcb(v1, 0LL, v76);
  if ( inserted < 0 )
  {
    TcpShutdownTcb(v1);
    if ( inserted == -1073741302 )
      TcpCreateAndConnectTcbTimeWaitCollision(v1[2]);
    goto LABEL_178;
  }
  v78 = v1[3];
  v79 = v1[2];
  Argument2[1] = 0;
  v172 = 3LL;
  v80 = *(_QWORD *)v78;
  Argument2[0] = *(_WORD *)(v79 + 24);
  v171 = 1;
  v81 = *(__int64 **)(v80 + 16);
  v173 = *v81;
  v174 = *(_QWORD *)(v78 + 16);
  v175 = *((_WORD *)v1 + 56);
  v176 = *((_WORD *)v1 + 57);
  v177 = *((_DWORD *)v81 + 2);
  v178 = *(_DWORD *)(v78 + 8);
  v179 = *(_DWORD *)(*(_QWORD *)(v80 + 8) + 8LL);
  ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v82 = MEMORY[0xFFFFF78000000008];
    v83 = v76;
    v84 = &TimerTable[51 * v76];
    if ( MEMORY[0xFFFFF78000000008] != v84[3] )
    {
      v84[2] = TcpConvertPerformanceCounterToMicroseconds((__int64)&TimerTable[51 * v76], MEMORY[0xFFFFF78000000008]);
      v84[3] = v82;
    }
    v85 = v84[2];
  }
  else
  {
    v85 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    v83 = v76;
  }
  v86 = v1[7];
  v166 = *((_WORD *)v1 + 57);
  *(_WORD *)NewIrql = *((_WORD *)v1 + 56);
  v87 = (__int64 *)v1[3];
  v88 = v85 / 0x3E8;
  v89 = (void *)v87[2];
  v90 = *v87;
  v181 = v89;
  Src = **(void ***)(v90 + 16);
  v91 = *(_QWORD *)(v1[2] + 80);
  v92 = &TimerTable[51 * v83];
  v168 = v91;
  if ( (unsigned int)(v88 - *((_DWORD *)v92 + 87)) >= 0xA )
  {
    *((_DWORD *)v92 + 87) = v88;
    if ( *((int *)v92 + 96) < 0 )
      ++*((_DWORD *)v92 + 97);
    *((_DWORD *)v92 + 96) = 50;
    memset(&v189, 0, sizeof(v189));
    _InterlockedIncrement(&dword_1C02183D8);
    if ( !KeTestSpinLock(&AfIsnLock) )
    {
      _InterlockedDecrement(&dword_1C02183D8);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&AfIsnLock, &v189);
      _InterlockedIncrement(&dword_1C02183D8);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v189);
    }
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    v94 = AfIsnListHead;
    v95 = ActiveProcessorCount;
    while ( (__int64 *)v94 != &AfIsnListHead )
    {
      for ( i = HIDWORD(KeGetPcr()[1].LockArray); i < *(unsigned __int16 *)(v94 + 16); i += v95 )
      {
        v111 = *(_QWORD *)(v94 + 32);
        v112 = _InterlockedExchange((volatile __int32 *)(v111 + 12LL * i + 4), v88);
        if ( v112 - (int)v88 < 0 )
        {
          v113 = v88 - v112;
          v114 = 5;
          v115 = (unsigned int)(v113 << 9) >> 1;
          v116 = 5 * v113;
          if ( v116 > 5 )
            v114 = v116;
          _InterlockedExchange((volatile __int32 *)(v111 + 12LL * i + 8), v114);
          _InterlockedExchangeAdd((volatile signed __int32 *)(v111 + 12LL * i), v115);
        }
      }
      v94 = *(_QWORD *)v94;
    }
    _InterlockedDecrement(&dword_1C02183D8);
    v91 = v168;
  }
  v97 = v86 & 3;
  v169 = *(KSPIN_LOCK **)(*(_QWORD *)(v91 + 24) + 8 * v83);
  v98 = (volatile signed __int32 *)(*(_QWORD *)(v91 + 32) + 12LL * v97);
  if ( *((_DWORD *)v98 + 2) && _InterlockedExchangeAdd(v98 + 2, 0xFFFFFFFF) > 1 )
  {
    v167 = 0;
    SystemPrng(&v167, 4LL);
    v99 = v167 & 0x1FFF | 0x2000;
    v167 = v99;
  }
  else if ( v97 % KeQueryActiveProcessorCountEx(0xFFFFu) == v76
         || (updated = TcpUpdateIsnPartition(v98, (unsigned int)v88)) == 0 )
  {
    v99 = 0;
  }
  else
  {
    _InterlockedDecrement(v98 + 2);
    v163 = 0;
    SystemPrng(&v163, 4LL);
    v163 = v163 & 0x1FFF | 0x2000;
    v99 = v163 * updated;
  }
  v100 = _InterlockedExchangeAdd(v98, v99);
  v101 = v169 + 2;
  memmove(v169 + 2, Src, *(unsigned __int16 *)(v168 + 20));
  v102 = (char *)v101 + *(unsigned __int16 *)(v168 + 20);
  memmove(v102, v181, *(unsigned __int16 *)(v168 + 22));
  v103 = v169;
  v104 = &v102[*(unsigned __int16 *)(v168 + 22)];
  *(_WORD *)v104 = *(_WORD *)NewIrql;
  *((_WORD *)v104 + 1) = v166;
  v106 = MD5ComputeTransform(v103) + v100;
  v107 = v1[73];
  *((_DWORD *)v1 + 180) = v106;
  *((_DWORD *)v1 + 223) = v106;
  *((_DWORD *)v1 + 31) = v106;
  *((_DWORD *)v1 + 32) = v106;
  *((_DWORD *)v1 + 33) = v106;
  *((_DWORD *)v1 + 36) = v106;
  v108 = *(_QWORD *)(v107 + 104);
  if ( (unsigned __int64)(v108 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v145 = (__int64)((unsigned __int128)(v108 * (__int128)(__int64)0xCB923A29C779A6B5uLL) >> 64) >> 11;
    TcpStartTimerTcbAndTraceInternal((_DWORD)v1, 1, v145 + (v145 >> 63), v88, v76, 1);
  }
  ++*(_DWORD *)(*(_QWORD *)(v1[2] + 128) + 192 * v83);
  if ( dword_1C02117B4 )
  {
    if ( (!TcpipTraceFiltersExist || *((char *)v1 + 710) < 0) && (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
    {
      v158 = *((_BYTE *)v1 + 709);
      v157 = *((_DWORD *)v1 + 112);
      v156 = *((_DWORD *)v1 + 32);
      v194[1] = 0LL;
      v194[0] = v1;
      McTemplateK0pqqu_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v105,
        (unsigned int)v194,
        (_DWORD)v1,
        v156,
        v157,
        v158);
    }
    if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)v1 + 710) < 0) && (byte_1C0219081 & 4) != 0 )
    {
      v146 = v1[2];
      v147 = *((_DWORD *)v1 + 29) & 0x10;
      if ( !v147 )
        v55 = *(_WORD *)(v146 + 24);
      v148 = v147 != 0;
      v149 = InetFormatSockAddrAtDispatchLevel(
               *(_WORD *)(v146 + 24),
               v147 != 0,
               1,
               *(_QWORD *)(v1[3] + 16),
               *(_DWORD *)(v1[3] + 8),
               *((_WORD *)v1 + 57));
      v195[0] = v1;
      v195[1] = 0LL;
      v150 = SOCKADDR_SIZE(v55);
      LOBYTE(v151) = v148;
      v152 = v150;
      InetFormatLocalSockAddrAtDispatchLevel(v1[2], v151, *(_QWORD *)v1[3], *((_WORD *)v1 + 56));
      v153 = SOCKADDR_SIZE(v55);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_TCB_PROCEEDING,
        (unsigned int)v195,
        v153,
        v154,
        v152,
        (__int64)v149,
        0,
        0,
        0,
        (char)v1,
        0);
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)v1 + 26);
  v109 = v1[73];
  if ( *(_QWORD *)(v109 + 312) )
  {
    if ( (int)TcpEnqueueTcbSend((LARGE_INTEGER)v1, v109 + 280, 0, (LARGE_INTEGER)v159, 1, 0) < 0 )
    {
      v159[0] = KeAcquireSpinLockRaiseToDpc(v1);
      TcpShutdownTcb(v1);
      KeReleaseSpinLock(v1, v159[0]);
      TcpCloseTcb(v1);
    }
  }
  else
  {
    TcpTcbSend(v1, v159[0], v76, v88);
  }
  if ( !*((_DWORD *)v1 + 26) )
    KeBugCheck(0x1Cu);
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)v1 + 26, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return TcpCleanupTcb(v1);
  return result;
}
