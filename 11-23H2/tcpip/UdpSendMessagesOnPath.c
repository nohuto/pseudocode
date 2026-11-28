/*
 * XREFs of UdpSendMessagesOnPath @ 0x1C0037DB0
 * Callers:
 *     UdpSendMessages @ 0x1C0037550 (UdpSendMessages.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     WfpAleFastUdpInspection @ 0x1C001DEA0 (WfpAleFastUdpInspection.c)
 *     IpNlpFastSendDatagram @ 0x1C0037180 (IpNlpFastSendDatagram.c)
 *     UdpSegmentMessage @ 0x1C00392D0 (UdpSegmentMessage.c)
 *     IppSendDatagramsCommon @ 0x1C003CF90 (IppSendDatagramsCommon.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C004C870 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C004D378 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C004D524 (IppDereferenceLocalMulticastAddress.c)
 *     IppDereferenceInterface @ 0x1C004D644 (IppDereferenceInterface.c)
 *     InetQueryPathInfoAf @ 0x1C005C1B8 (InetQueryPathInfoAf.c)
 *     IppValidatePath @ 0x1C005C304 (IppValidatePath.c)
 *     InetChecksumPseudoHeaderAf @ 0x1C005C69C (InetChecksumPseudoHeaderAf.c)
 *     IppCleanupPathPrimitive @ 0x1C008A0AC (IppCleanupPathPrimitive.c)
 *     IppCleanupNeighbor @ 0x1C008BF08 (IppCleanupNeighbor.c)
 *     IppCleanupLocalAddress @ 0x1C00A018C (IppCleanupLocalAddress.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00CFE28 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00CFE68 (InetFormatSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     McTemplateK0pqqqbr3qbr5qx_EtwWriteTransfer @ 0x1C00D3384 (McTemplateK0pqqqbr3qbr5qx_EtwWriteTransfer.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     NlppNextHopAddressType @ 0x1C00DD234 (NlppNextHopAddressType.c)
 *     InetTraceBasicDataCore @ 0x1C00E1FF6 (InetTraceBasicDataCore.c)
 *     TcpipEtwTransferActivity @ 0x1C013C978 (TcpipEtwTransferActivity.c)
 *     InetCleanupAf @ 0x1C0141774 (InetCleanupAf.c)
 *     McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer @ 0x1C0146738 (McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer.c)
 *     McTemplateK0pqbr1qbr3q_EtwWriteTransfer @ 0x1C01595A4 (McTemplateK0pqbr1qbr3q_EtwWriteTransfer.c)
 *     UdpQueryOffloadSupport @ 0x1C015977C (UdpQueryOffloadSupport.c)
 *     IppDetachNlClientComplete @ 0x1C0199300 (IppDetachNlClientComplete.c)
 */

__int64 __fastcall UdpSendMessagesOnPath(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char *Entry,
        void *a6,
        void *a7,
        unsigned __int16 a8,
        _QWORD *a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        _QWORD *a13,
        unsigned int a14,
        __int64 a15,
        __int64 a16)
{
  __int64 v16; // r12
  __int64 v17; // rdi
  __int16 v18; // r15
  int PathInfoAf; // esi
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rcx
  ADDRESS_FAMILY *v25; // r14
  int v26; // edx
  ADDRESS_FAMILY *v27; // r15
  __int64 v28; // rcx
  UCHAR v29; // al
  int v30; // edx
  int v31; // r10d
  int v32; // eax
  int v33; // ecx
  _QWORD *v34; // r15
  unsigned __int16 *v35; // rbx
  unsigned int v36; // r10d
  int v37; // r11d
  _QWORD *v38; // rcx
  __int64 v39; // rdx
  _DWORD *v40; // r9
  unsigned __int64 v41; // r8
  int v42; // eax
  int v43; // ecx
  int v44; // ecx
  int v45; // ecx
  __int64 (__fastcall *v46)(); // rax
  __int64 v47; // rsi
  KIRQL v48; // al
  unsigned int LockArray_high; // r15d
  volatile signed __int32 *v50; // rbx
  volatile signed __int32 *v51; // rbx
  __int64 v52; // r8
  int v53; // edx
  __int64 v54; // rcx
  ADDRESS_FAMILY *v55; // r15
  ADDRESS_FAMILY v56; // r14
  ADDRESS_FAMILY v57; // cx
  UCHAR v58; // al
  __int64 v59; // rdx
  int v60; // ebx
  UCHAR v61; // al
  __int64 v62; // r8
  bool v63; // al
  __int64 v64; // rcx
  ADDRESS_FAMILY *v65; // rsi
  ADDRESS_FAMILY v66; // r14
  ADDRESS_FAMILY v67; // cx
  UCHAR v68; // al
  __int64 v69; // rdx
  int v70; // ebx
  UCHAR v71; // al
  __int64 v72; // r8
  int v73; // edx
  __int64 v74; // rcx
  ADDRESS_FAMILY *v75; // rsi
  ADDRESS_FAMILY v76; // r14
  ADDRESS_FAMILY v77; // cx
  UCHAR v78; // al
  __int64 v79; // rdx
  int v80; // ebx
  UCHAR v81; // al
  __int64 v82; // r8
  unsigned __int64 v83; // rcx
  unsigned __int64 v84; // rax
  char v85; // cl
  __int64 v86; // rdx
  unsigned int v87; // eax
  unsigned int v88; // eax
  __int64 v89; // rax
  __int64 v90; // r15
  int v91; // r8d
  __int64 v92; // rcx
  __int64 v93; // rax
  __int64 v94; // r12
  __int64 v95; // rdx
  _QWORD *v96; // rax
  _QWORD *v97; // rbx
  __int64 v98; // rcx
  __int64 v99; // rax
  __int64 v100; // rcx
  ADDRESS_FAMILY *v101; // rsi
  unsigned __int16 v102; // bx
  int v103; // edx
  ADDRESS_FAMILY *v104; // r15
  unsigned __int8 ProcessId; // al
  __int64 v106; // rcx
  char v107; // bl
  UCHAR v108; // al
  char v109; // r8
  int v110; // r9d
  __int64 v111; // r9
  unsigned int v112; // ecx
  _QWORD *v113; // rax
  unsigned __int16 v114; // si
  __int64 v115; // r14
  PVOID v116; // r15
  _QWORD *v117; // rbx
  int v118; // r15d
  __int64 v119; // rcx
  _QWORD *v120; // rsi
  int **v121; // rcx
  unsigned __int64 (__fastcall *v122)(int **, char, _QWORD *); // rax
  unsigned __int64 (__fastcall *v123)(int **, char, _QWORD *); // rdx
  int v124; // eax
  __int16 v125; // si
  _QWORD *v126; // rax
  _QWORD *v127; // r8
  __int64 (__fastcall *v128)(__int64 *, _QWORD *); // rax
  __int64 v129; // r9
  __int64 v130; // rcx
  __int64 v131; // r9
  __int64 v132; // rax
  __int64 (__fastcall *v133)(); // rax
  bool v134; // zf
  volatile signed __int32 *v135; // r9
  __int64 (__fastcall *v136)(); // rax
  char v137; // al
  __int64 v138; // r8
  __int64 v139; // r13
  PVOID v140; // r13
  void *v141; // rbx
  __int64 v142; // rax
  _QWORD *v143; // rcx
  __int64 v144; // rax
  __int64 (__fastcall *v145)(); // rax
  __int64 v146; // r8
  __int64 v147; // r8
  __int64 (__fastcall *v149)(); // [rsp+20h] [rbp-E0h]
  int v150; // [rsp+38h] [rbp-C8h]
  int v151; // [rsp+40h] [rbp-C0h]
  char v152; // [rsp+80h] [rbp-80h]
  KIRQL v153; // [rsp+84h] [rbp-7Ch]
  int v154; // [rsp+84h] [rbp-7Ch]
  unsigned __int16 v155; // [rsp+84h] [rbp-7Ch]
  int v156; // [rsp+88h] [rbp-78h] BYREF
  PVOID P; // [rsp+90h] [rbp-70h]
  int v158; // [rsp+98h] [rbp-68h]
  int v159; // [rsp+9Ch] [rbp-64h]
  int v160; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int i; // [rsp+A4h] [rbp-5Ch] BYREF
  int v162; // [rsp+A8h] [rbp-58h]
  unsigned int v163; // [rsp+ACh] [rbp-54h]
  __int64 v164; // [rsp+B0h] [rbp-50h]
  __int64 v165; // [rsp+B8h] [rbp-48h]
  __int64 v166; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD *v167; // [rsp+C8h] [rbp-38h]
  _QWORD v168[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v169; // [rsp+E0h] [rbp-20h] BYREF
  PVOID v170; // [rsp+E8h] [rbp-18h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+F0h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v172; // [rsp+108h] [rbp+8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v173; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v174[6]; // [rsp+140h] [rbp+40h] BYREF
  __int16 v175; // [rsp+170h] [rbp+70h]
  __int16 v176; // [rsp+172h] [rbp+72h]
  int v177; // [rsp+174h] [rbp+74h]
  int v178; // [rsp+178h] [rbp+78h]
  __int64 v179; // [rsp+17Ch] [rbp+7Ch]
  int v180; // [rsp+184h] [rbp+84h]
  __int128 v181; // [rsp+188h] [rbp+88h]
  __int128 v182; // [rsp+198h] [rbp+98h]
  __int128 v183; // [rsp+1A8h] [rbp+A8h]
  __int128 v184; // [rsp+1B8h] [rbp+B8h]
  __int128 v185; // [rsp+1C8h] [rbp+C8h]
  __int128 v186; // [rsp+1D8h] [rbp+D8h]
  __int128 v187; // [rsp+1E8h] [rbp+E8h]
  __int128 v188; // [rsp+1F8h] [rbp+F8h]
  _QWORD *v189; // [rsp+210h] [rbp+110h] BYREF
  __int128 v190; // [rsp+218h] [rbp+118h]
  PVOID v191; // [rsp+228h] [rbp+128h]
  __int128 v192; // [rsp+230h] [rbp+130h]
  _QWORD v193[26]; // [rsp+240h] [rbp+140h] BYREF
  _OWORD v194[7]; // [rsp+310h] [rbp+210h] BYREF
  __int128 v195; // [rsp+380h] [rbp+280h]
  __int64 v196; // [rsp+390h] [rbp+290h]
  _QWORD *v197; // [rsp+3A0h] [rbp+2A0h] BYREF
  __int64 v198; // [rsp+3A8h] [rbp+2A8h]
  _QWORD v199[2]; // [rsp+3B0h] [rbp+2B0h] BYREF
  _QWORD v200[2]; // [rsp+3C0h] [rbp+2C0h] BYREF
  unsigned int v201; // [rsp+488h] [rbp+388h]

  v16 = a4;
  v17 = a3;
  v18 = a8;
  PathInfoAf = a1;
  v170 = a6;
  P = a7;
  v164 = a4;
  v197 = a9;
  v168[0] = a12;
  v199[0] = a3;
  v152 = a2;
  v167 = a13;
  v165 = 0LL;
  v156 = 0;
  v158 = 0;
  v159 = 0;
  if ( (int)a1 < 0 )
    goto LABEL_174;
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2, a3, 0LL) )
  {
    v20 = *(_QWORD *)Entry;
    if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)Entry + 8LL) + 88LL) )
    {
      LODWORD(v20) = HIDWORD(KeGetPcr()[1].LockArray);
      PathInfoAf = -1073741634;
      v21 = 320 * v20;
      ++*((_QWORD *)TcpipGlobalCounters + 40 * v20 + 10);
      if ( (byte_1C0222708 & 0x40) != 0 )
      {
        v22 = *(_QWORD *)(v17 + 32);
        LOBYTE(v21) = v22 != v16;
        v23 = InetFormatLocalSockAddrAtDispatchLevel(v22, v21, *(_QWORD *)(v17 + 96), *(unsigned __int16 *)(v17 + 160));
        v24 = *(_QWORD *)(v17 + 32);
        v25 = (ADDRESS_FAMILY *)v23;
        LOBYTE(v26) = v24 != v16;
        v27 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                  *(unsigned __int16 *)(v24 + 24),
                                  v26,
                                  1,
                                  *((_QWORD *)Entry + 2),
                                  *((_DWORD *)Entry + 2),
                                  a8);
        if ( dword_1C021B774 )
        {
          if ( (byte_1C0222708 & 0x40) != 0 )
          {
            PsGetProcessId(*(PEPROCESS *)(v17 + 40));
            v28 = *(_QWORD *)(v17 + 40);
            v199[0] = v17;
            v199[1] = 0LL;
            PsGetProcessStartKey(v28);
            SOCKADDR_SIZE(*v27);
            v29 = SOCKADDR_SIZE(*v25);
            McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              v30,
              (unsigned int)v199,
              2,
              v17,
              v29,
              (__int64)v25,
              v31,
              (__int64)v27);
          }
        }
      }
      goto LABEL_174;
    }
  }
  if ( a14 )
  {
    i = a14;
    v32 = *(unsigned __int16 *)(v16 + 24);
    v33 = 0;
    v34 = a13;
    PathInfoAf = 0;
    if ( v32 != 2 )
      v33 = 41;
    v160 = v33;
    v35 = (unsigned __int16 *)((char *)&AddressFamilyInformation + 18 * (v32 & 1));
    if ( !(unsigned int)KfdIsLayerEmpty(v35[5])
      || !(unsigned int)KfdIsLayerEmpty(v35[6])
      || !(unsigned int)KfdIsLayerEmpty(v35[7]) )
    {
      *(_BYTE *)(a16 + 29) = 1;
    }
    if ( a14 >= 0x10 )
    {
      v36 = i;
      v37 = v160;
      while ( 1 )
      {
        v38 = v34;
        if ( *v34 < 0x10uLL )
          goto LABEL_27;
        v39 = *v34 - 16LL;
        v40 = v34 + 2;
        v41 = ((v39 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + 16;
        if ( ((v39 + 7) & 0xFFFFFFFFFFFFFFF8uLL) >= 0xFFFFFFFFFFFFFFF0uLL || v36 < v41 )
          goto LABEL_27;
        v34 = (_QWORD *)((char *)v34 + v41);
        v36 -= (v39 + 23) & 0xFFFFFFF8;
        v42 = *((_DWORD *)v38 + 2);
        if ( v42 != v37 )
          break;
        v43 = *((_DWORD *)v38 + 3) - 1;
        if ( !v43 )
          goto LABEL_41;
        v44 = v43 - 18;
        if ( v44 )
        {
          v45 = v44 - 13;
          if ( !v45 )
          {
LABEL_41:
            *(_BYTE *)(a16 + 28) = 1;
            *(_BYTE *)(a16 + 26) = 0;
LABEL_25:
            *(_BYTE *)(a16 + 29) = 1;
            goto LABEL_26;
          }
          if ( v45 != 19 )
            goto LABEL_25;
        }
LABEL_26:
        if ( v36 < 0x10 )
          goto LABEL_27;
      }
      if ( v42 == 0xFFFF )
      {
        if ( *((_DWORD *)v38 + 3) == 12299 )
        {
          if ( v39 == 4 )
          {
            if ( *(_QWORD *)(v17 + 352) )
            {
              *(_DWORD *)a16 = *v40;
              *(_BYTE *)(a16 + 4) = 1;
            }
          }
          else
          {
            PathInfoAf = -1073741811;
          }
        }
        else
        {
          PathInfoAf = -1073741811;
        }
        goto LABEL_26;
      }
      if ( v42 == 17 )
      {
        if ( *((_DWORD *)v38 + 3) == 2 )
        {
          if ( v39 == 4 )
          {
            *(_DWORD *)(a16 + 8) = *v40;
            *(_BYTE *)(a16 + 26) = 0;
          }
          else
          {
            PathInfoAf = -1073741811;
          }
        }
        else
        {
          PathInfoAf = -1073741811;
        }
        goto LABEL_26;
      }
      goto LABEL_25;
    }
LABEL_27:
    if ( PathInfoAf < 0 )
      goto LABEL_174;
    v18 = a8;
  }
  if ( v152 )
  {
    LODWORD(v51) = (_DWORD)P;
    goto LABEL_92;
  }
  if ( (*(_DWORD *)(v17 + 20) & 0x80u) != 0 && !*(_DWORD *)(a16 + 8) )
  {
    v46 = *(__int64 (__fastcall **)())(*(_QWORD *)(v16 + 48) + 288LL);
    if ( v46 == IpNlpGetNextHopFromPath )
    {
      if ( *(_DWORD *)(**(_QWORD **)(*(_QWORD *)Entry + 8LL) + 20LL) != *((_DWORD *)Entry + 6) )
        IppValidatePath(Entry);
      v47 = **(_QWORD **)(*(_QWORD *)Entry + 8LL) + 768LL;
      v48 = KfRaiseIrql(2u);
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v153 = v48;
      v50 = (volatile signed __int32 *)(v47 + (((LockArray_high & *(_DWORD *)(v47 + 8)) + 1LL) << 6));
      memset(&LockHandle, 0, sizeof(LockHandle));
      _InterlockedIncrement(v50);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v47) )
      {
        _InterlockedDecrement(v50);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v47, &LockHandle);
        _InterlockedIncrement(v50);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      v51 = (volatile signed __int32 *)*((_QWORD *)Entry + 21);
      P = (PVOID)v51;
      if ( v51 )
      {
        if ( *v51 == 1634496585 )
        {
          v52 = *((_QWORD *)v51 + 4);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v52
                                            + (unsigned int)(*(_DWORD *)(v52 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v52 + 20)))),
                  2uLL) & 1) != 0 )
            _InterlockedExchangeAdd64((volatile signed __int64 *)(v52 + 24), 2uLL);
        }
        else if ( *v51 == 1701736521 )
        {
          _InterlockedIncrement(v51 + 1);
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v47 + 8)) + 1LL) << 6) + v47));
      KeLowerIrql(v153);
    }
    else
    {
      v51 = (volatile signed __int32 *)((__int64 (__fastcall *)(char *))v46)(Entry);
      P = (PVOID)v51;
    }
LABEL_92:
    v83 = *(unsigned int *)(a16 + 8);
    v84 = 65527LL;
    if ( *(_WORD *)(v16 + 24) != 23 )
      v84 = 65507LL;
    if ( v83 > v84 )
    {
      PathInfoAf = -1073741811;
      goto LABEL_174;
    }
    if ( (_DWORD)v83 && !*(_BYTE *)(a16 + 26) )
    {
      UdpQueryOffloadSupport(
        v17,
        v16,
        (_DWORD)Entry,
        (_DWORD)v51,
        a8,
        *(_BYTE *)(a16 + 27),
        *(_BYTE *)(a16 + 28),
        a16 + 8);
      v85 = v152;
      if ( !*(_DWORD *)(a16 + 16) || v152 )
      {
LABEL_102:
        if ( (*(_DWORD *)(v17 + 20) & 0x40) == 0 || *(_WORD *)(v16 + 24) == 23 )
        {
          v162 = 6;
        }
        else
        {
          LOWORD(v162) = -1;
          *(_WORD *)(a16 + 24) = 0;
        }
        v86 = *(unsigned __int16 *)(v17 + 160);
        LOWORD(v156) = *(_WORD *)(v17 + 160);
        HIWORD(v156) = a8;
        if ( v85 )
        {
          v154 = *(_DWORD *)(v17 + 276);
          if ( *(_WORD *)(v16 + 24) == 23 )
            v159 = *(_DWORD *)(v17 + 312);
        }
        else
        {
          v154 = *((_DWORD *)Entry + 3) ^ (*((__int64 (__fastcall **)(_QWORD, __int64, _QWORD))UdpRssHash + 1))(
                                            *(unsigned __int16 *)(v16 + 24),
                                            v86,
                                            a8);
          if ( *(_WORD *)(v16 + 24) == 23 )
          {
            v87 = RtlCompute37Hash(
                    *(unsigned int *)(v17 + 316),
                    *(_QWORD *)(*(_QWORD *)Entry + 16LL),
                    *(unsigned __int16 *)(v16 + 72));
            v88 = RtlCompute37Hash(v87, Entry + 16, *(unsigned __int16 *)(v16 + 72));
            v159 = RtlCompute37Hash(v88, (char *)&v156 + 2, 2LL);
          }
        }
        v149 = UdpSendMessagesDatagramsComplete;
        v89 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(qword_1C0223168, 80LL, 8LL);
        v166 = v89;
        if ( !v89 )
        {
          PathInfoAf = -1073741670;
          goto LABEL_174;
        }
        v165 = v89;
        v169 = v89 + 8;
        if ( Microsoft_Windows_Networking_CorrelationEnabled )
        {
          v90 = a15;
          if ( a15 )
          {
            if ( Microsoft_Windows_Networking_CorrelationEnabled )
              TcpipEtwTransferActivity(a15, v17, 11LL);
            v91 = 26;
            v158 = 26;
          }
          else
          {
            v91 = 27;
            v90 = v17;
            v158 = 27;
          }
        }
        else
        {
          v90 = 0LL;
          v91 = 0;
        }
        v95 = v166;
        PathInfoAf = 0;
        v92 = *(_QWORD *)(v166 + 16);
        v93 = *(unsigned __int16 *)(v92 + 10);
        v94 = v93 + v92 + 24;
        *(_QWORD *)(v93 + v92 + 16) = v94;
        *(_QWORD *)v94 = a10;
        *(_QWORD *)(v94 + 8) = a11;
        *(_QWORD *)(v94 + 16) = v17;
        *(_QWORD *)(v94 + 24) = 0LL;
        *(_QWORD *)(v94 + 32) = v95;
        *(_QWORD *)(v94 + 40) = 1LL;
        *(_DWORD *)(v94 + 48) = *(_DWORD *)a16;
        LODWORD(v95) = HIDWORD(KeGetPcr()[1].LockArray);
        v96 = v197;
        v163 = v95;
        v97 = v197;
        for ( i = 0; v97; v96 = v197 )
        {
          PathInfoAf = UdpSegmentMessage(
                         (_DWORD)v97,
                         v94,
                         (unsigned int)&v166,
                         (unsigned int)&v169,
                         v17,
                         v164,
                         *(_WORD *)(v17 + 160),
                         a8,
                         v154,
                         a16,
                         v97 == v96,
                         Entry[41] & 1,
                         (__int64)&i,
                         v95,
                         v90,
                         v91);
          if ( PathInfoAf < 0 )
            break;
          v97 = (_QWORD *)*v97;
          v95 = v163;
          v91 = v158;
        }
        if ( v169 == v165 + 8 )
        {
          v16 = v164;
          *(_DWORD *)(v165 + 140) = PathInfoAf;
          goto LABEL_174;
        }
        if ( byte_1C0222702 < 0 )
        {
          v98 = *(_QWORD *)(v17 + 32);
          LOBYTE(v95) = v98 != v164;
          v99 = InetFormatLocalSockAddrAtDispatchLevel(
                  v98,
                  v95,
                  *(_QWORD *)(v17 + 96),
                  *(unsigned __int16 *)(v17 + 160));
          v100 = *(_QWORD *)(v17 + 32);
          v101 = (ADDRESS_FAMILY *)v99;
          v102 = a8;
          LOBYTE(v103) = v100 != v164;
          v104 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                     *(unsigned __int16 *)(v100 + 24),
                                     v103,
                                     1,
                                     *((_QWORD *)Entry + 2),
                                     *((_DWORD *)Entry + 2),
                                     a8);
          if ( !dword_1C021B774 || byte_1C0222702 >= 0 )
          {
LABEL_130:
            if ( qword_1C0221800 )
            {
              v111 = *(unsigned int *)(v94 + 24);
              v16 = v164;
              LOWORD(v151) = v102;
              LOWORD(v150) = *(_WORD *)(v17 + 160);
              LOWORD(v149) = *(_WORD *)(v164 + 24);
              InetTraceBasicDataCore(
                &UdpInetTransport,
                2058LL,
                *(_QWORD *)(v17 + 40),
                v111,
                (_DWORD)v149,
                **(_QWORD **)(*(_QWORD *)Entry + 16LL),
                *((_QWORD *)Entry + 2),
                v150,
                v151);
            }
            else
            {
              v16 = v164;
            }
            if ( *(_BYTE *)(a16 + 4) )
              *(_DWORD *)(v166 + 128) |= 0x10000u;
            v112 = a14;
            v113 = v167;
            v114 = *(_WORD *)(a16 + 24);
            if ( !*(_BYTE *)(a16 + 29) )
              v112 = 0;
            v115 = *(_QWORD *)(v17 + 64);
            if ( !*(_BYTE *)(a16 + 29) )
              v113 = 0LL;
            v116 = P;
            v201 = v112;
            v167 = v113;
            v117 = (_QWORD *)v165;
            v155 = v114;
            if ( Entry && P && !v113 && !*(_QWORD *)(v165 + 168) )
            {
              v118 = EQoSPolicyEpoch;
              v119 = 66LL;
              if ( *(_WORD *)(v16 + 24) != 2 )
                v119 = 67LL;
              if ( (unsigned int)KfdIsLayerEmpty(v119)
                && (v115 == -632
                 || *(_DWORD *)(v115 + 652) == v118 && !*(_QWORD *)(v115 + 656) && (*(_DWORD *)(v115 + 648) & 0x10) != 0) )
              {
                v174[5] = P;
                v120 = 0LL;
                v176 = 0;
                v174[3] = v168[0];
                v174[2] = &v156;
                v177 = v155;
                v175 = v162;
                v180 = v159;
                v178 = 17;
                v179 = 8LL;
                v181 = 0LL;
                v174[0] = v117;
                v182 = 0LL;
                v174[1] = v115;
                v183 = 0LL;
                v174[4] = Entry;
                v184 = 0LL;
                v185 = 0LL;
                v186 = 0LL;
                v187 = 0LL;
                v188 = 0LL;
                do
                {
                  if ( !WfpAleFastUdpInspection(
                          (_DWORD *)v115,
                          *(_WORD *)(v16 + 24),
                          *(_QWORD *)Entry,
                          *((_QWORD *)Entry + 2),
                          v156,
                          SHIWORD(v156),
                          1,
                          v152,
                          (__int64)v117,
                          0) )
                    break;
                  v120 = v117;
                  v117 = (_QWORD *)*v117;
                }
                while ( v117 );
                v116 = P;
                if ( v120 )
                {
                  v123 = IpNlpFastSendDatagram;
                  *v120 = 0LL;
                  v121 = *(int ***)(v16 + 40);
                  v122 = *(unsigned __int64 (__fastcall **)(int **, char, _QWORD *))(*(_QWORD *)(v16 + 48) + 24LL);
                  LOBYTE(v123) = 1;
                  if ( v122 == IpNlpFastSendDatagram )
                    IpNlpFastSendDatagram(v121, 1, v174);
                  else
                    v122(v121, (char)v123, v174);
                }
              }
              else
              {
                v116 = P;
              }
              v114 = v155;
            }
            if ( v117 )
            {
              memset(v193, 0, 0xC8uLL);
              v193[10] = v167;
              LODWORD(v193[9]) = v201;
              v193[3] = v168[0];
              LOWORD(v193[7]) = 17;
              v193[2] = &v156;
              v124 = v114;
              v125 = v162;
              HIDWORD(v193[6]) = v124;
              v193[1] = v115;
              v193[5] = v116;
              HIDWORD(v193[8]) = v159;
              HIDWORD(v193[7]) = 8;
              v193[4] = Entry;
              do
              {
                v193[0] = v117;
                v126 = v117;
                if ( v117[20] || v117[40] )
                {
                  LOWORD(v193[6]) = -1;
                }
                else
                {
                  LOWORD(v193[6]) = v125;
                  LOWORD(v193[8]) = 0;
                }
                v117 = (_QWORD *)*v117;
                *v126 = 0LL;
                v127 = *(_QWORD **)(v16 + 40);
                v128 = *(__int64 (__fastcall **)(__int64 *, _QWORD *))(*(_QWORD *)(v16 + 48) + 16LL);
                if ( v128 == IpNlpSendDatagrams )
                {
                  v129 = *v127 + 72 * (*(unsigned __int16 *)(v127[5] + 4LL) + 7LL);
                  *(_DWORD *)(v193[0] + 136LL) &= ~0x2000000u;
                  v130 = v127[5];
                  if ( (*(_BYTE *)(v130 + 14) & 0x10) != 0 )
                    v131 = *(_QWORD *)(v129 + 64);
                  else
                    LODWORD(v131) = v193[1];
                  IppSendDatagramsCommon(0, *(unsigned __int8 *)(v130 + 14), *v127, v131, (unsigned int)v193);
                }
                else
                {
                  v128(*(__int64 **)(v16 + 40), v193);
                }
              }
              while ( v117 );
              v17 = v199[0];
            }
            PathInfoAf = 259;
            goto LABEL_174;
          }
          ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v17 + 40));
          v106 = *(_QWORD *)(v17 + 40);
          v107 = ProcessId;
          v200[0] = v17;
          v200[1] = 0LL;
          PsGetProcessStartKey(v106);
          SOCKADDR_SIZE(*v104);
          v108 = SOCKADDR_SIZE(*v101);
          McTemplateK0pqqqbr3qbr5qx_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&UDP_ENDPOINT_SEND_MESSAGES_V1,
            (unsigned int)v200,
            v17,
            i,
            *(_DWORD *)(v94 + 24),
            v108,
            (__int64)v101,
            v110,
            (__int64)v104,
            v107,
            v109);
        }
        v102 = a8;
        goto LABEL_130;
      }
      *(_WORD *)(a16 + 24) = InetChecksumPseudoHeaderAf(
                               v16,
                               **(_QWORD **)(*(_QWORD *)Entry + 16LL),
                               *((_QWORD *)Entry + 2),
                               17LL);
    }
    v85 = v152;
    goto LABEL_102;
  }
  v196 = 0LL;
  v160 = 0;
  memset(v194, 0, sizeof(v194));
  v195 = 0LL;
  PathInfoAf = InetQueryPathInfoAf(v16, (_DWORD)Entry, v168[0], (unsigned int)v194, (__int64)&v160);
  if ( PathInfoAf >= 0 )
  {
    *(_BYTE *)(a16 + 27) = BYTE8(v195) != 0;
    v63 = v160 || *(_WORD *)(v16 + 24) == 23 && BYTE9(v195);
    v51 = (volatile signed __int32 *)v195;
    *(_BYTE *)(a16 + 28) = v63;
    P = (PVOID)v51;
    if ( v51 )
    {
      if ( (*(_DWORD *)(v17 + 20) & 0x80u) != 0 || (unsigned int)NlppNextHopAddressType(v51) != 4 )
        goto LABEL_92;
      if ( (byte_1C022270A & 0x40) != 0 )
      {
        v74 = *(_QWORD *)(v17 + 32);
        LOBYTE(v73) = v74 != v16;
        v75 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                  *(unsigned __int16 *)(v74 + 24),
                                  v73,
                                  1,
                                  *((_QWORD *)Entry + 2),
                                  *((_DWORD *)Entry + 2),
                                  v18);
        if ( dword_1C021B774 )
        {
          if ( (byte_1C022270A & 0x40) != 0 )
          {
            if ( (*(_DWORD *)(v17 + 20) & 0x20) != 0 )
              v76 = 23;
            else
              v76 = *(_WORD *)(*(_QWORD *)(v17 + 32) + 24LL);
            v77 = *v75;
            v198 = 0LL;
            v197 = (_QWORD *)v17;
            v78 = SOCKADDR_SIZE(v77);
            LOBYTE(v79) = (_DWORD)v79 != 0;
            v80 = v78;
            InetFormatLocalSockAddrAtDispatchLevel(
              *(_QWORD *)(v17 + 32),
              v79,
              *(_QWORD *)(v17 + 96),
              *(unsigned __int16 *)(v17 + 160));
            v81 = SOCKADDR_SIZE(v76);
            McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&UDP_SEND_MESSAGES_PATH_NEXT_HOP_ADDR_FAILURE,
              (unsigned int)&v197,
              v17,
              v81,
              v82,
              v80,
              (__int64)v75,
              0);
          }
        }
      }
      PathInfoAf = -1073741790;
    }
    else
    {
      if ( (byte_1C022270A & 0x40) != 0 )
      {
        v64 = *(_QWORD *)(v17 + 32);
        LOBYTE(v53) = v64 != v16;
        v65 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                  *(unsigned __int16 *)(v64 + 24),
                                  v53,
                                  1,
                                  *((_QWORD *)Entry + 2),
                                  *((_DWORD *)Entry + 2),
                                  v18);
        if ( dword_1C021B774 )
        {
          if ( (byte_1C022270A & 0x40) != 0 )
          {
            if ( (*(_DWORD *)(v17 + 20) & 0x20) != 0 )
              v66 = 23;
            else
              v66 = *(_WORD *)(*(_QWORD *)(v17 + 32) + 24LL);
            v67 = *v65;
            v198 = 0LL;
            v197 = (_QWORD *)v17;
            v68 = SOCKADDR_SIZE(v67);
            LOBYTE(v69) = (_DWORD)v69 != 0;
            v70 = v68;
            InetFormatLocalSockAddrAtDispatchLevel(
              *(_QWORD *)(v17 + 32),
              v69,
              *(_QWORD *)(v17 + 96),
              *(unsigned __int16 *)(v17 + 160));
            v71 = SOCKADDR_SIZE(v66);
            McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&UDP_SEND_MESSAGES_PATH_NEXT_HOP_MISSING_FAILURE,
              (unsigned int)&v197,
              v17,
              v71,
              v72,
              v70,
              (__int64)v65,
              0);
          }
        }
      }
      PathInfoAf = -1073741251;
    }
  }
  else if ( (byte_1C022270A & 0x40) != 0 )
  {
    v54 = *(_QWORD *)(v17 + 32);
    LOBYTE(v53) = v54 != v16;
    v55 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                              *(unsigned __int16 *)(v54 + 24),
                              v53,
                              1,
                              *((_QWORD *)Entry + 2),
                              *((_DWORD *)Entry + 2),
                              v18);
    if ( dword_1C021B774 )
    {
      if ( (byte_1C022270A & 0x40) != 0 )
      {
        if ( (*(_DWORD *)(v17 + 20) & 0x20) != 0 )
          v56 = 23;
        else
          v56 = *(_WORD *)(*(_QWORD *)(v17 + 32) + 24LL);
        v57 = *v55;
        v198 = 0LL;
        v197 = (_QWORD *)v17;
        v58 = SOCKADDR_SIZE(v57);
        LOBYTE(v59) = (_DWORD)v59 != 0;
        v60 = v58;
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(v17 + 32),
          v59,
          *(_QWORD *)(v17 + 96),
          *(unsigned __int16 *)(v17 + 160));
        v61 = SOCKADDR_SIZE(v56);
        McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&UDP_SEND_MESSAGES_PATH_AF_FAILURE,
          (unsigned int)&v197,
          v17,
          v61,
          v62,
          v60,
          (__int64)v55,
          PathInfoAf);
      }
    }
  }
LABEL_174:
  if ( Entry )
  {
    v132 = *(_QWORD *)(v16 + 48);
    v168[1] = 0LL;
    v168[0] = Entry;
    v133 = *(__int64 (__fastcall **)())(v132 + 72);
    if ( v133 == IpNlpLeavePath )
    {
      v134 = *((_DWORD *)Entry + 20) == 0;
      *((_DWORD *)Entry + 21) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v134 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)Entry + 20, 0xFFFFFFFF) == 1 )
        IppCleanupPathPrimitive(Entry);
    }
    else
    {
      ((void (__fastcall *)(_QWORD *))v133)(v168);
    }
  }
  v135 = (volatile signed __int32 *)P;
  if ( P )
  {
    v136 = *(__int64 (__fastcall **)())(*(_QWORD *)(v16 + 48) + 128LL);
    if ( v136 == IpNlpDereferenceNextHop )
    {
      if ( *(_DWORD *)P == 1634496585 )
      {
        if ( *((_DWORD *)P + 6) == 3 )
        {
          v139 = *((_QWORD *)P + 1);
          memset(&v172, 0, sizeof(v172));
          _InterlockedIncrement((volatile signed __int32 *)(v139 + 152));
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v139 + 392), &v172);
          while ( *(_DWORD *)(v139 + 400) )
            ;
          IppDereferenceLocalMulticastAddressUnderLock(P);
          KeReleaseInStackQueuedSpinLock(&v172);
          IppDereferenceInterface((PVOID)v139);
        }
        else
        {
          v138 = *((_QWORD *)P + 4);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v138
                                            + (unsigned int)(*(_DWORD *)(v138 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v138 + 20)))),
                  0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
            && !_InterlockedAdd64((volatile signed __int64 *)(v138 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
          {
            IppCleanupLocalAddress((PVOID)v135);
          }
        }
      }
      else if ( *(_DWORD *)P == 1701736521 )
      {
        if ( *((_DWORD *)P + 1) == 2 )
        {
          v137 = *((_BYTE *)P + 69);
          if ( (v137 & 1) == 0 && (v137 & 8) != 0 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)P + 1) + 316LL));
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)v135 + 1) + 344LL) + 56LL));
          }
        }
        if ( *((int *)v135 + 1) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd(v135 + 1, 0xFFFFFFFF) == 1 )
          IppCleanupNeighbor(v135);
      }
    }
    else
    {
      ((void (__fastcall *)(PVOID))v136)(P);
    }
  }
  v140 = v170;
  if ( v170 )
  {
    if ( PathInfoAf == 259 && v170 != *(PVOID *)(v17 + 96) )
    {
      memset(&v173, 0, sizeof(v173));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v17, &v173);
      while ( *(_DWORD *)(v17 + 8) )
        ;
      v141 = *(void **)(v17 + 96);
      *(_QWORD *)(v17 + 96) = v140;
      KeReleaseInStackQueuedSpinLock(&v173);
      v140 = v141;
    }
    v142 = *(_QWORD *)(v17 + 104);
    v191 = v140;
    v190 = 0LL;
    v143 = *(_QWORD **)(v142 + 40);
    v144 = *(_QWORD *)(v142 + 48);
    v192 = 0LL;
    v189 = v143;
    v145 = *(__int64 (__fastcall **)())(v144 + 152);
    if ( v145 == IpNlpDereferenceLocalAddress )
    {
      if ( _InterlockedExchangeAdd(
             (volatile signed __int32 *)(*v143 + 72LL * *(unsigned __int16 *)(v143[5] + 4LL) + 556),
             0xFFFFFFFE) == 3 )
        IppDetachNlClientComplete(v143);
      if ( *((_DWORD *)v140 + 6) == 3 )
      {
        IppDereferenceLocalMulticastAddress(v140);
      }
      else
      {
        v146 = *((_QWORD *)v140 + 4);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v146
                                          + (unsigned int)(*(_DWORD *)(v146 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v146 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && !_InterlockedAdd64((volatile signed __int64 *)(v146 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
        {
          IppCleanupLocalAddress(v140);
        }
      }
    }
    else
    {
      ((void (__fastcall *)(_QWORD **))v145)(&v189);
    }
  }
  if ( v16 != *(_QWORD *)(v17 + 104) )
  {
    if ( v16 )
    {
      v147 = *(_QWORD *)(v16 + 16);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v147
                                        + (unsigned int)(*(_DWORD *)(v147 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v147 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && _InterlockedExchangeAdd64((volatile signed __int64 *)(v147 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
      {
        InetCleanupAf(v16);
      }
    }
  }
  if ( PathInfoAf != 259 )
  {
    if ( v165 )
    {
      NetioDereferenceNetBufferListChain(v165, 0LL);
      return 259;
    }
    else if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v17 + 16), 0xFFFFFFFF) == 1 )
    {
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v17 + 200);
      }
      else
      {
        *(_QWORD *)(v17 + 200) = 0LL;
        UdpCleanupEndpointWorkQueueRoutine(v17 + 200);
      }
    }
  }
  return (unsigned int)PathInfoAf;
}
