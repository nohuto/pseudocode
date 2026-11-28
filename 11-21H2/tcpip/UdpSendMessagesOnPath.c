/*
 * XREFs of UdpSendMessagesOnPath @ 0x1C002CED0
 * Callers:
 *     UdpSendMessages @ 0x1C002C6F0 (UdpSendMessages.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0001E50 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0001E90 (InetFormatSockAddrAtDispatchLevel.c)
 *     WfpAleFastUdpInspection @ 0x1C000CF70 (WfpAleFastUdpInspection.c)
 *     IpNlpFastSendDatagram @ 0x1C002B380 (IpNlpFastSendDatagram.c)
 *     UdpSegmentMessage @ 0x1C002E630 (UdpSegmentMessage.c)
 *     IppSendDatagramsCommon @ 0x1C0031AE0 (IppSendDatagramsCommon.c)
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     InetQueryPathInfoAf @ 0x1C0046354 (InetQueryPathInfoAf.c)
 *     InetChecksumPseudoHeaderAf @ 0x1C0046CE4 (InetChecksumPseudoHeaderAf.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C00705A4 (IppDereferenceLocalMulticastAddress.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0089750 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     InetTraceBasicDataCore @ 0x1C0090238 (InetTraceBasicDataCore.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C00916F4 (IppDeleteAdaptiveTableEntry.c)
 *     IppCleanupPathPrimitive @ 0x1C0091C10 (IppCleanupPathPrimitive.c)
 *     IppLeaveGroupAtFl @ 0x1C0092EAC (IppLeaveGroupAtFl.c)
 *     IppCleanupNeighbor @ 0x1C0093E70 (IppCleanupNeighbor.c)
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer @ 0x1C009B9EC (McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer.c)
 *     IppCleanupLocalAddress @ 0x1C00A6F70 (IppCleanupLocalAddress.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0pqqqbr3qbr5qx_EtwWriteTransfer @ 0x1C00C7304 (McTemplateK0pqqqbr3qbr5qx_EtwWriteTransfer.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C01281AC (TcpipEtwTransferActivity.c)
 *     InetCleanupAf @ 0x1C012D314 (InetCleanupAf.c)
 *     McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer @ 0x1C0133C3C (McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer.c)
 *     NlppNextHopAddressType @ 0x1C01357E0 (NlppNextHopAddressType.c)
 *     McTemplateK0pqbr1qbr3q_EtwWriteTransfer @ 0x1C0146314 (McTemplateK0pqbr1qbr3q_EtwWriteTransfer.c)
 *     UdpQueryOffloadSupport @ 0x1C01465C4 (UdpQueryOffloadSupport.c)
 *     IppValidatePath @ 0x1C0178A2C (IppValidatePath.c)
 *     IppDetachNlClientComplete @ 0x1C018B230 (IppDetachNlClientComplete.c)
 */

__int64 __fastcall UdpSendMessagesOnPath(
        int a1,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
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
  PSLIST_ENTRY v16; // r12
  __int64 v17; // rbx
  volatile signed __int32 *v18; // r13
  __int64 v19; // rdi
  __int16 v20; // r15
  int PathInfoAf; // r14d
  __int64 v22; // rax
  __int64 v23; // r13
  int v24; // edx
  __int64 v25; // rcx
  ADDRESS_FAMILY *v26; // rsi
  char *v27; // r15
  __int64 v28; // rcx
  UCHAR v29; // al
  int v30; // edx
  int v31; // r10d
  PSLIST_ENTRY v32; // r8
  __int64 v33; // rax
  __int64 (__fastcall *v34)(); // rax
  bool v35; // zf
  _QWORD *v36; // r15
  int v37; // ecx
  int v38; // eax
  unsigned __int16 *v39; // rbx
  unsigned int v40; // r10d
  int v41; // r11d
  _QWORD *v42; // rcx
  __int64 v43; // r8
  _DWORD *v44; // r9
  unsigned __int64 v45; // rdx
  int v46; // eax
  int v47; // ecx
  int v48; // ecx
  int v49; // ecx
  char v50; // r14
  __int64 (__fastcall *v51)(); // rax
  __int64 v52; // rdx
  __int64 v53; // r14
  KIRQL v54; // r12
  unsigned int LockArray_high; // r15d
  volatile signed __int32 *v56; // rbx
  __int64 v57; // r8
  unsigned __int64 v58; // rcx
  unsigned __int64 v59; // rax
  void *v60; // rax
  char *v61; // rax
  __int64 v62; // r15
  ADDRESS_FAMILY v63; // si
  ADDRESS_FAMILY v64; // cx
  UCHAR v65; // al
  int v66; // edx
  int v67; // ebx
  __int64 v68; // r10
  UCHAR v69; // al
  __int64 v70; // r8
  bool v71; // al
  char *v72; // rax
  __int64 v73; // r14
  ADDRESS_FAMILY v74; // si
  ADDRESS_FAMILY v75; // cx
  UCHAR v76; // al
  int v77; // edx
  int v78; // ebx
  __int64 v79; // r10
  UCHAR v80; // al
  __int64 v81; // r8
  char *v82; // rax
  __int64 v83; // r14
  ADDRESS_FAMILY v84; // si
  ADDRESS_FAMILY v85; // cx
  UCHAR v86; // al
  int v87; // edx
  int v88; // ebx
  __int64 v89; // r10
  UCHAR v90; // al
  __int64 v91; // r8
  int v92; // r9d
  __int64 v93; // rdx
  int v94; // eax
  unsigned int v95; // eax
  unsigned int v96; // eax
  __int64 v97; // rax
  __int64 v98; // r15
  int v99; // r8d
  __int64 v100; // rdx
  char v101; // r13
  __int64 v102; // rcx
  __int64 v103; // rax
  __int64 v104; // r12
  int v105; // edx
  _QWORD *v106; // r9
  _QWORD *v107; // rbx
  int v108; // r13d
  __int64 v109; // rbx
  __int64 v110; // rcx
  ADDRESS_FAMILY *v111; // r14
  char *v112; // r15
  unsigned __int8 ProcessId; // al
  __int64 v114; // rcx
  char v115; // bl
  UCHAR v116; // al
  char v117; // r8
  int v118; // r9d
  PSLIST_ENTRY v119; // r15
  unsigned int v120; // ecx
  int v121; // r12d
  _QWORD *v122; // rax
  __int64 v123; // r14
  PVOID v124; // r13
  _QWORD *v125; // rbx
  int v126; // r15d
  __int16 v127; // si
  _QWORD *v128; // rax
  _QWORD *v129; // rsi
  int **v130; // rcx
  unsigned __int64 (__fastcall *v131)(int **, char, _QWORD *); // rax
  unsigned __int64 (__fastcall *v132)(int **, char, _QWORD *); // rdx
  _QWORD *v133; // r8
  __int64 (__fastcall *v134)(); // rax
  __int64 v135; // r9
  __int64 v136; // rcx
  __int64 v137; // r9
  volatile signed __int32 *v138; // r12
  void (__fastcall *v139)(PVOID); // rax
  int v140; // eax
  char v141; // al
  __int64 v142; // r8
  __int64 v143; // rbx
  _QWORD *v144; // r13
  __int64 v145; // r12
  __int64 v146; // r8
  __int64 v147; // r8
  PVOID v148; // r13
  void *v149; // rbx
  __int64 v150; // rax
  _QWORD *v151; // rcx
  __int64 v152; // rax
  __int64 (__fastcall *v153)(); // rax
  __int64 v154; // r8
  __int64 v155; // r8
  int v157; // [rsp+20h] [rbp-E0h]
  int v158; // [rsp+38h] [rbp-C8h]
  int v159; // [rsp+40h] [rbp-C0h]
  int v162; // [rsp+90h] [rbp-70h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+98h] [rbp-68h]
  int v164; // [rsp+A0h] [rbp-60h]
  int v165; // [rsp+A4h] [rbp-5Ch]
  int v166; // [rsp+A8h] [rbp-58h]
  unsigned int v167; // [rsp+ACh] [rbp-54h] BYREF
  int v168; // [rsp+B0h] [rbp-50h]
  PVOID P; // [rsp+B8h] [rbp-48h]
  int v170; // [rsp+C0h] [rbp-40h]
  int v171; // [rsp+C4h] [rbp-3Ch] BYREF
  __int64 v172; // [rsp+C8h] [rbp-38h]
  _QWORD *v173; // [rsp+D0h] [rbp-30h]
  __int64 v174; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v175[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v176; // [rsp+F0h] [rbp-10h] BYREF
  PVOID v177; // [rsp+F8h] [rbp-8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+100h] [rbp+0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v179; // [rsp+118h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v180; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v181[6]; // [rsp+150h] [rbp+50h] BYREF
  __int16 v182; // [rsp+180h] [rbp+80h]
  __int16 v183; // [rsp+182h] [rbp+82h]
  int v184; // [rsp+184h] [rbp+84h]
  int v185; // [rsp+188h] [rbp+88h]
  __int64 v186; // [rsp+18Ch] [rbp+8Ch]
  int v187; // [rsp+194h] [rbp+94h]
  __int128 v188; // [rsp+198h] [rbp+98h]
  __int128 v189; // [rsp+1A8h] [rbp+A8h]
  __int128 v190; // [rsp+1B8h] [rbp+B8h]
  __int128 v191; // [rsp+1C8h] [rbp+C8h]
  __int128 v192; // [rsp+1D8h] [rbp+D8h]
  __int128 v193; // [rsp+1E8h] [rbp+E8h]
  __int128 v194; // [rsp+1F8h] [rbp+F8h]
  __int128 v195; // [rsp+208h] [rbp+108h]
  _QWORD *v196; // [rsp+220h] [rbp+120h] BYREF
  __int128 v197; // [rsp+228h] [rbp+128h]
  PVOID v198; // [rsp+238h] [rbp+138h]
  __int128 v199; // [rsp+240h] [rbp+140h]
  _QWORD v200[26]; // [rsp+250h] [rbp+150h] BYREF
  _OWORD v201[7]; // [rsp+320h] [rbp+220h] BYREF
  __int128 v202; // [rsp+390h] [rbp+290h]
  __int64 v203; // [rsp+3A0h] [rbp+2A0h]
  _QWORD *v204; // [rsp+3B0h] [rbp+2B0h] BYREF
  __int64 v205; // [rsp+3B8h] [rbp+2B8h]
  _QWORD v206[2]; // [rsp+3C0h] [rbp+2C0h] BYREF
  _QWORD v207[2]; // [rsp+3D0h] [rbp+2D0h] BYREF
  unsigned int v208; // [rsp+498h] [rbp+398h]

  v16 = (PSLIST_ENTRY)a5;
  v17 = a4;
  LODWORD(v18) = (_DWORD)a7;
  v19 = a3;
  v20 = a8;
  PathInfoAf = a1;
  v173 = a13;
  v177 = a6;
  v204 = a9;
  v175[0] = a12;
  v206[0] = a3;
  ListEntry = (PSLIST_ENTRY)a5;
  P = a7;
  v172 = 0LL;
  v162 = 0;
  v164 = 0;
  v165 = 0;
  if ( a1 < 0 )
  {
    v23 = a4;
    goto LABEL_8;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable() )
  {
    v22 = *a5;
    if ( *(_BYTE *)(*(_QWORD *)(*a5 + 8) + 88LL) )
    {
      LODWORD(v22) = HIDWORD(KeGetPcr()[1].LockArray);
      PathInfoAf = -1073741634;
      v23 = v17;
      v24 = 320 * v22;
      ++*((_QWORD *)TcpipGlobalCounters + 40 * v22 + 10);
      if ( (byte_1C0219088 & 0x40) != 0 )
      {
        v25 = *(_QWORD *)(v19 + 32);
        LOBYTE(v24) = v25 != v17;
        v26 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(
                                  v25,
                                  v24,
                                  *(_QWORD *)(v19 + 96),
                                  *(_WORD *)(v19 + 160));
        v27 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(*(_QWORD *)(v19 + 32) + 24LL),
                *(_QWORD *)(v19 + 32) != v17,
                1,
                a5[2],
                *((_DWORD *)a5 + 2),
                a8);
        if ( dword_1C02117B4 )
        {
          if ( (byte_1C0219088 & 0x40) != 0 )
          {
            PsGetProcessId(*(PEPROCESS *)(v19 + 40));
            v28 = *(_QWORD *)(v19 + 40);
            v206[0] = v19;
            v206[1] = 0LL;
            PsGetProcessStartKey(v28);
            SOCKADDR_SIZE(*(_WORD *)v27);
            v29 = SOCKADDR_SIZE(*v26);
            McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              v30,
              (unsigned int)v206,
              2,
              v19,
              v29,
              (__int64)v26,
              v31,
              (__int64)v27);
          }
        }
      }
      goto LABEL_8;
    }
  }
  if ( a14 )
  {
    v36 = v173;
    v167 = a14;
    v37 = 0;
    v38 = *(unsigned __int16 *)(v17 + 24);
    PathInfoAf = 0;
    if ( v38 != 2 )
      v37 = 41;
    v166 = v37;
    v39 = (unsigned __int16 *)((char *)&AddressFamilyInformation + 18 * (v38 & 1));
    if ( !(unsigned int)KfdIsLayerEmpty(v39[5])
      || !(unsigned int)KfdIsLayerEmpty(v39[6])
      || !(unsigned int)KfdIsLayerEmpty(v39[7]) )
    {
      *(_BYTE *)(a16 + 29) = 1;
    }
    if ( a14 >= 0x10 )
    {
      v40 = v167;
      v41 = v166;
      while ( 1 )
      {
        v42 = v36;
        if ( *v36 < 0x10uLL )
          goto LABEL_31;
        v43 = *v36 - 16LL;
        v44 = v36 + 2;
        v45 = (v43 + 23) & 0xFFFFFFFFFFFFFFF8uLL;
        if ( v45 < 0x10 || v40 < v45 )
          goto LABEL_31;
        v36 = (_QWORD *)((char *)v36 + ((v43 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + 16);
        v40 -= (v43 + 23) & 0xFFFFFFF8;
        v46 = *((_DWORD *)v42 + 2);
        if ( v46 != v41 )
          break;
        v47 = *((_DWORD *)v42 + 3) - 1;
        if ( !v47 )
          goto LABEL_45;
        v48 = v47 - 18;
        if ( v48 )
        {
          v49 = v48 - 13;
          if ( !v49 )
          {
LABEL_45:
            *(_BYTE *)(a16 + 28) = 1;
            *(_BYTE *)(a16 + 26) = 0;
LABEL_29:
            *(_BYTE *)(a16 + 29) = 1;
            goto LABEL_30;
          }
          if ( v49 != 19 )
            goto LABEL_29;
        }
LABEL_30:
        if ( v40 < 0x10 )
          goto LABEL_31;
      }
      if ( v46 == 0xFFFF )
      {
        if ( *((_DWORD *)v42 + 3) == 12299 )
        {
          if ( v43 == 4 )
          {
            if ( *(_QWORD *)(v19 + 352) )
            {
              *(_DWORD *)a16 = *v44;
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
        goto LABEL_30;
      }
      if ( v46 == 17 )
      {
        if ( *((_DWORD *)v42 + 3) == 2 )
        {
          if ( v43 == 4 )
          {
            *(_DWORD *)(a16 + 8) = *v44;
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
        goto LABEL_30;
      }
      goto LABEL_29;
    }
LABEL_31:
    if ( PathInfoAf < 0 )
    {
      v23 = a4;
      goto LABEL_8;
    }
    v17 = a4;
    v20 = a8;
  }
  v50 = a2;
  if ( a2 )
    goto LABEL_63;
  if ( (*(_DWORD *)(v19 + 20) & 0x80u) != 0 && !*(_DWORD *)(a16 + 8) )
  {
    v51 = *(__int64 (__fastcall **)())(*(_QWORD *)(v17 + 48) + 288LL);
    if ( v51 == IpNlpGetNextHopFromPath )
    {
      v52 = *a5;
      if ( *(_DWORD *)(**(_QWORD **)(*a5 + 8) + 20LL) != *((_DWORD *)a5 + 6) )
      {
        IppValidatePath(a5);
        v52 = *a5;
      }
      v53 = **(_QWORD **)(v52 + 8) + 768LL;
      v54 = KfRaiseIrql(2u);
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v56 = (volatile signed __int32 *)(v53 + (((LockArray_high & *(_DWORD *)(v53 + 8)) + 1LL) << 6));
      memset(&LockHandle, 0, sizeof(LockHandle));
      _InterlockedIncrement(v56);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v53) )
      {
        _InterlockedDecrement(v56);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v53, &LockHandle);
        _InterlockedIncrement(v56);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      v18 = (volatile signed __int32 *)*((_QWORD *)&ListEntry[10].Next + 1);
      P = (PVOID)v18;
      if ( v18 )
      {
        if ( *v18 == 1634496585 )
        {
          v57 = *((_QWORD *)v18 + 4);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v57
                                            + (unsigned int)(*(_DWORD *)(v57 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v57 + 20)))),
                  2uLL) & 1) != 0 )
            _InterlockedExchangeAdd64((volatile signed __int64 *)(v57 + 24), 2uLL);
        }
        else if ( *v18 == 1701736521 )
        {
          _InterlockedIncrement(v18 + 1);
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v53 + 8)) + 1LL) << 6) + v53));
      KeLowerIrql(v54);
      v16 = ListEntry;
      goto LABEL_62;
    }
    v60 = (void *)((__int64 (__fastcall *)(__int64 *))v51)(a5);
    LODWORD(v18) = (_DWORD)v60;
    P = v60;
LABEL_63:
    v58 = *(unsigned int *)(a16 + 8);
    v59 = 65527LL;
    if ( *(_WORD *)(a4 + 24) != 23 )
      v59 = 65507LL;
    if ( v58 > v59 )
    {
      PathInfoAf = -1073741811;
      v23 = a4;
      goto LABEL_8;
    }
    if ( !(_DWORD)v58 || *(_BYTE *)(a16 + 26) )
    {
      v23 = a4;
    }
    else
    {
      v92 = (int)v18;
      v23 = a4;
      UdpQueryOffloadSupport(v19, a4, (_DWORD)v16, v92, a8, *(_BYTE *)(a16 + 27), *(_BYTE *)(a16 + 28), a16 + 8);
      if ( *(_DWORD *)(a16 + 16) && !v50 )
        *(_WORD *)(a16 + 24) = InetChecksumPseudoHeaderAf(a4, v16->Next[1].Next->Next, v16[1].Next, 17LL);
    }
    if ( (*(_DWORD *)(v19 + 20) & 0x40) == 0 || *(_WORD *)(v23 + 24) == 23 )
    {
      v170 = 6;
    }
    else
    {
      LOWORD(v170) = -1;
      *(_WORD *)(a16 + 24) = 0;
    }
    v93 = *(unsigned __int16 *)(v19 + 160);
    LOWORD(v162) = *(_WORD *)(v19 + 160);
    HIWORD(v162) = a8;
    if ( v50 )
    {
      v35 = *(_WORD *)(v23 + 24) == 23;
      v166 = *(_DWORD *)(v19 + 276);
      if ( v35 )
        v165 = *(_DWORD *)(v19 + 312);
    }
    else
    {
      v94 = (*((__int64 (__fastcall **)(_QWORD, __int64, _QWORD))UdpRssHash + 1))(
              *(unsigned __int16 *)(v23 + 24),
              v93,
              a8);
      v35 = *(_WORD *)(v23 + 24) == 23;
      v166 = v94 ^ *((_DWORD *)&v16->Next + 3);
      if ( v35 )
      {
        v95 = RtlCompute37Hash(*(unsigned int *)(v19 + 316), v16->Next[1].Next, *(unsigned __int16 *)(v23 + 72));
        v96 = RtlCompute37Hash(v95, &v16[1], *(unsigned __int16 *)(v23 + 72));
        v165 = RtlCompute37Hash(v96, (char *)&v162 + 2, 2LL);
      }
    }
    v97 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
            qword_1C0219AE8,
            80LL,
            8LL,
            64LL,
            UdpSendMessagesDatagramsComplete,
            0LL);
    v174 = v97;
    if ( !v97 )
    {
      PathInfoAf = -1073741670;
      goto LABEL_8;
    }
    v172 = v97;
    v176 = v97 + 8;
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v98 = a15;
      if ( a15 )
      {
        if ( Microsoft_Windows_Networking_CorrelationEnabled )
          TcpipEtwTransferActivity(a15, v19, 11LL);
        v99 = 26;
        v164 = 26;
      }
      else
      {
        v99 = 27;
        v98 = v19;
        v164 = 27;
      }
    }
    else
    {
      v98 = 0LL;
      v99 = 0;
    }
    v100 = v174;
    PathInfoAf = 0;
    v101 = 0;
    v102 = *(_QWORD *)(v174 + 16);
    v103 = *(unsigned __int16 *)(v102 + 10);
    v104 = v103 + v102 + 24;
    *(_QWORD *)(v103 + v102 + 16) = v104;
    *(_QWORD *)v104 = a10;
    *(_QWORD *)(v104 + 8) = a11;
    *(_QWORD *)(v104 + 16) = v19;
    *(_QWORD *)(v104 + 24) = 0LL;
    *(_QWORD *)(v104 + 32) = v100;
    *(_QWORD *)(v104 + 40) = 1LL;
    *(_DWORD *)(v104 + 48) = *(_DWORD *)a16;
    v105 = HIDWORD(KeGetPcr()[1].LockArray);
    v106 = v204;
    v168 = v105;
    v107 = v204;
    v167 = 0;
    if ( v204 )
    {
      v108 = v166;
      do
      {
        PathInfoAf = UdpSegmentMessage(
                       (_DWORD)v107,
                       v104,
                       (unsigned int)&v174,
                       (unsigned int)&v176,
                       v19,
                       a4,
                       *(_WORD *)(v19 + 160),
                       a8,
                       v108,
                       a16,
                       v107 == v106,
                       *((_BYTE *)&ListEntry[2].Next + 9) & 1,
                       (__int64)&v167,
                       v105,
                       v98,
                       v99);
        if ( PathInfoAf < 0 )
          break;
        v107 = (_QWORD *)*v107;
        v105 = v168;
        v99 = v164;
        v106 = v204;
      }
      while ( v107 );
      v101 = v167;
    }
    if ( v176 == v172 + 8 )
    {
      v23 = a4;
      *(_DWORD *)(v172 + 140) = PathInfoAf;
      goto LABEL_8;
    }
    v109 = a4;
    if ( byte_1C0219082 < 0 )
    {
      v110 = *(_QWORD *)(v19 + 32);
      LOBYTE(v105) = v110 != a4;
      v111 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(
                                 v110,
                                 v105,
                                 *(_QWORD *)(v19 + 96),
                                 *(_WORD *)(v19 + 160));
      v112 = InetFormatSockAddrAtDispatchLevel(
               *(_WORD *)(*(_QWORD *)(v19 + 32) + 24LL),
               *(_QWORD *)(v19 + 32) != a4,
               1,
               (int)ListEntry[1].Next,
               *((_DWORD *)&ListEntry->Next + 2),
               a8);
      if ( dword_1C02117B4 )
      {
        if ( byte_1C0219082 < 0 )
        {
          ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v19 + 40));
          v114 = *(_QWORD *)(v19 + 40);
          v115 = ProcessId;
          v207[0] = v19;
          v207[1] = 0LL;
          PsGetProcessStartKey(v114);
          SOCKADDR_SIZE(*(_WORD *)v112);
          v116 = SOCKADDR_SIZE(*v111);
          McTemplateK0pqqqbr3qbr5qx_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&UDP_ENDPOINT_SEND_MESSAGES_V1,
            (unsigned int)v207,
            v19,
            v101,
            *(_DWORD *)(v104 + 24),
            v116,
            (__int64)v111,
            v118,
            (__int64)v112,
            v115,
            v117);
          v109 = a4;
        }
      }
    }
    v119 = ListEntry;
    if ( qword_1C0218160 )
    {
      LOWORD(v159) = a8;
      LOWORD(v158) = *(_WORD *)(v19 + 160);
      LOWORD(v157) = *(_WORD *)(v109 + 24);
      InetTraceBasicDataCore(
        &UdpInetTransport,
        2058LL,
        *(_QWORD *)(v19 + 40),
        *(unsigned int *)(v104 + 24),
        v157,
        ListEntry->Next[1].Next->Next,
        ListEntry[1].Next,
        v158,
        v159);
    }
    if ( *(_BYTE *)(a16 + 4) )
      *(_DWORD *)(v174 + 128) |= 0x10000u;
    v120 = a14;
    v121 = *(unsigned __int16 *)(a16 + 24);
    v122 = v173;
    v123 = *(_QWORD *)(v19 + 64);
    if ( !*(_BYTE *)(a16 + 29) )
      v120 = 0;
    v124 = P;
    if ( !*(_BYTE *)(a16 + 29) )
      v122 = 0LL;
    v208 = v120;
    v173 = v122;
    v125 = (_QWORD *)v172;
    if ( !v119 || !P || v122 || *(_QWORD *)(v172 + 168) )
      goto LABEL_150;
    v126 = EQoSPolicyEpoch;
    if ( *(_WORD *)(a4 + 24) == 2 )
    {
      if ( !(unsigned int)KfdIsLayerEmpty(66LL) )
        goto LABEL_149;
    }
    else if ( !(unsigned int)KfdIsLayerEmpty(67LL) )
    {
      goto LABEL_149;
    }
    if ( v123 == -632
      || *(_DWORD *)(v123 + 652) == v126 && !*(_QWORD *)(v123 + 656) && (*(_DWORD *)(v123 + 648) & 0x10) != 0 )
    {
      v119 = ListEntry;
      v129 = 0LL;
      v183 = 0;
      v181[3] = v175[0];
      v181[2] = &v162;
      v182 = v170;
      v181[5] = v124;
      v187 = v165;
      v185 = 17;
      v186 = 8LL;
      v188 = 0LL;
      v181[0] = v125;
      v189 = 0LL;
      v181[1] = v123;
      v190 = 0LL;
      v181[4] = ListEntry;
      v191 = 0LL;
      v184 = v121;
      v192 = 0LL;
      v193 = 0LL;
      v194 = 0LL;
      v195 = 0LL;
      do
      {
        if ( !WfpAleFastUdpInspection(
                (_DWORD *)v123,
                *(_WORD *)(a4 + 24),
                (__int64)v119->Next,
                (volatile signed __int32 *)v119[1].Next,
                v162,
                SHIWORD(v162),
                1,
                a2,
                (__int64)v125,
                0) )
          break;
        v129 = v125;
        v125 = (_QWORD *)*v125;
      }
      while ( v125 );
      v19 = v206[0];
      v124 = P;
      if ( v129 )
      {
        v132 = IpNlpFastSendDatagram;
        *v129 = 0LL;
        v130 = *(int ***)(a4 + 40);
        v131 = *(unsigned __int64 (__fastcall **)(int **, char, _QWORD *))(*(_QWORD *)(a4 + 48) + 24LL);
        LOBYTE(v132) = 1;
        if ( v131 == IpNlpFastSendDatagram )
          IpNlpFastSendDatagram(v130, 1, v181);
        else
          v131(v130, (char)v132, v181);
      }
      goto LABEL_150;
    }
LABEL_149:
    v119 = ListEntry;
LABEL_150:
    if ( v125 )
    {
      memset(v200, 0, 0xC8uLL);
      v127 = v170;
      v200[10] = v173;
      LODWORD(v200[9]) = v208;
      v200[3] = v175[0];
      LOWORD(v200[7]) = 17;
      v200[2] = &v162;
      v200[1] = v123;
      v200[4] = v119;
      v200[5] = v124;
      v23 = a4;
      HIDWORD(v200[8]) = v165;
      HIDWORD(v200[7]) = 8;
      HIDWORD(v200[6]) = v121;
      do
      {
        v200[0] = v125;
        v128 = v125;
        if ( v125[20] || v125[40] )
        {
          LOWORD(v200[6]) = -1;
        }
        else
        {
          LOWORD(v200[6]) = v127;
          LOWORD(v200[8]) = 0;
        }
        v125 = (_QWORD *)*v125;
        *v128 = 0LL;
        v133 = *(_QWORD **)(a4 + 40);
        v134 = *(__int64 (__fastcall **)())(*(_QWORD *)(a4 + 48) + 16LL);
        if ( v134 == IpNlpSendDatagrams )
        {
          v135 = *v133 + 72 * (*(unsigned __int16 *)(v133[5] + 4LL) + 7LL);
          *(_DWORD *)(v200[0] + 136LL) &= ~0x2000000u;
          v136 = v133[5];
          if ( (*(_BYTE *)(v136 + 14) & 0x10) != 0 )
            v137 = *(_QWORD *)(v135 + 64);
          else
            LODWORD(v137) = v200[1];
          IppSendDatagramsCommon(0, *(unsigned __int8 *)(v136 + 14), *v133, v137, (unsigned int)v200);
        }
        else
        {
          ((void (__fastcall *)(_QWORD, _QWORD *))v134)(*(_QWORD *)(a4 + 40), v200);
        }
      }
      while ( v125 );
      v19 = v206[0];
      PathInfoAf = 259;
    }
    else
    {
      v23 = a4;
      PathInfoAf = 259;
    }
    goto LABEL_8;
  }
  v23 = a4;
  v203 = 0LL;
  v171 = 0;
  memset(v201, 0, sizeof(v201));
  v202 = 0LL;
  PathInfoAf = InetQueryPathInfoAf(a4, (_DWORD)a5, v175[0], (unsigned int)v201, (__int64)&v171);
  if ( PathInfoAf >= 0 )
  {
    *(_BYTE *)(a16 + 27) = BYTE8(v202) != 0;
    v71 = v171 || *(_WORD *)(a4 + 24) == 23 && BYTE9(v202);
    v18 = (volatile signed __int32 *)v202;
    *(_BYTE *)(a16 + 28) = v71;
    P = (PVOID)v18;
    if ( v18 )
    {
      if ( (*(_DWORD *)(v19 + 20) & 0x80u) != 0 || (unsigned int)NlppNextHopAddressType(v18) != 4 )
      {
LABEL_62:
        v50 = 0;
        goto LABEL_63;
      }
      v23 = a4;
      if ( (byte_1C021908A & 0x40) != 0 )
      {
        v82 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(*(_QWORD *)(v19 + 32) + 24LL),
                *(_QWORD *)(v19 + 32) != a4,
                1,
                a5[2],
                *((_DWORD *)a5 + 2),
                v20);
        v83 = (__int64)v82;
        if ( dword_1C02117B4 )
        {
          if ( (byte_1C021908A & 0x40) != 0 )
          {
            if ( (*(_DWORD *)(v19 + 20) & 0x20) != 0 )
              v84 = 23;
            else
              v84 = *(_WORD *)(*(_QWORD *)(v19 + 32) + 24LL);
            v85 = *(_WORD *)v82;
            v205 = 0LL;
            v204 = (_QWORD *)v19;
            v86 = SOCKADDR_SIZE(v85);
            LOBYTE(v87) = v87 != 0;
            v88 = v86;
            InetFormatLocalSockAddrAtDispatchLevel(v89, v87, *(_QWORD *)(v19 + 96), *(_WORD *)(v19 + 160));
            v90 = SOCKADDR_SIZE(v84);
            McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&UDP_SEND_MESSAGES_PATH_NEXT_HOP_ADDR_FAILURE,
              (unsigned int)&v204,
              v19,
              v90,
              v91,
              v88,
              v83,
              0);
          }
        }
      }
      PathInfoAf = -1073741790;
    }
    else
    {
      v23 = a4;
      if ( (byte_1C021908A & 0x40) != 0 )
      {
        v72 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(*(_QWORD *)(v19 + 32) + 24LL),
                *(_QWORD *)(v19 + 32) != a4,
                1,
                a5[2],
                *((_DWORD *)a5 + 2),
                v20);
        v73 = (__int64)v72;
        if ( dword_1C02117B4 )
        {
          if ( (byte_1C021908A & 0x40) != 0 )
          {
            if ( (*(_DWORD *)(v19 + 20) & 0x20) != 0 )
              v74 = 23;
            else
              v74 = *(_WORD *)(*(_QWORD *)(v19 + 32) + 24LL);
            v75 = *(_WORD *)v72;
            v205 = 0LL;
            v204 = (_QWORD *)v19;
            v76 = SOCKADDR_SIZE(v75);
            LOBYTE(v77) = v77 != 0;
            v78 = v76;
            InetFormatLocalSockAddrAtDispatchLevel(v79, v77, *(_QWORD *)(v19 + 96), *(_WORD *)(v19 + 160));
            v80 = SOCKADDR_SIZE(v74);
            McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&UDP_SEND_MESSAGES_PATH_NEXT_HOP_MISSING_FAILURE,
              (unsigned int)&v204,
              v19,
              v80,
              v81,
              v78,
              v73,
              0);
          }
        }
      }
      PathInfoAf = -1073741251;
    }
  }
  else if ( (byte_1C021908A & 0x40) != 0 )
  {
    v61 = InetFormatSockAddrAtDispatchLevel(
            *(_WORD *)(*(_QWORD *)(v19 + 32) + 24LL),
            *(_QWORD *)(v19 + 32) != a4,
            1,
            a5[2],
            *((_DWORD *)a5 + 2),
            v20);
    v62 = (__int64)v61;
    if ( dword_1C02117B4 )
    {
      if ( (byte_1C021908A & 0x40) != 0 )
      {
        if ( (*(_DWORD *)(v19 + 20) & 0x20) != 0 )
          v63 = 23;
        else
          v63 = *(_WORD *)(*(_QWORD *)(v19 + 32) + 24LL);
        v64 = *(_WORD *)v61;
        v205 = 0LL;
        v204 = (_QWORD *)v19;
        v65 = SOCKADDR_SIZE(v64);
        LOBYTE(v66) = v66 != 0;
        v67 = v65;
        InetFormatLocalSockAddrAtDispatchLevel(v68, v66, *(_QWORD *)(v19 + 96), *(_WORD *)(v19 + 160));
        v69 = SOCKADDR_SIZE(v63);
        McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&UDP_SEND_MESSAGES_PATH_AF_FAILURE,
          (unsigned int)&v204,
          v19,
          v69,
          v70,
          v67,
          v62,
          PathInfoAf);
      }
    }
  }
LABEL_8:
  v32 = ListEntry;
  if ( ListEntry )
  {
    v33 = *(_QWORD *)(v23 + 48);
    v175[1] = 0LL;
    v175[0] = ListEntry;
    v34 = *(__int64 (__fastcall **)())(v33 + 72);
    if ( v34 == IpNlpLeavePath )
    {
      v35 = LODWORD(ListEntry[5].Next) == 0;
      HIDWORD(ListEntry[5].Next) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v35 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v32[5], 0xFFFFFFFF) == 1 )
        IppCleanupPathPrimitive(v32);
    }
    else
    {
      ((void (__fastcall *)(_QWORD *))v34)(v175);
    }
  }
  v138 = (volatile signed __int32 *)P;
  if ( P )
  {
    v139 = *(void (__fastcall **)(PVOID))(*(_QWORD *)(v23 + 48) + 128LL);
    if ( (char *)v139 != (char *)IpNlpDereferenceNextHop )
    {
      v139(P);
      goto LABEL_220;
    }
    if ( *(_DWORD *)P != 1634496585 )
    {
      if ( *(_DWORD *)P != 1701736521 )
        goto LABEL_220;
      v140 = *((_DWORD *)P + 1);
      if ( v140 == 2 )
      {
        v141 = *((_BYTE *)P + 69);
        if ( (v141 & 1) != 0 || (v141 & 8) == 0 )
        {
LABEL_192:
          if ( _InterlockedExchangeAdd(v138 + 1, 0xFFFFFFFF) == 1 )
            IppCleanupNeighbor(v138);
          goto LABEL_220;
        }
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)P + 1) + 316LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)v138 + 1) + 344LL) + 56LL));
        v140 = *((_DWORD *)v138 + 1);
      }
      if ( v140 <= 0 )
        KeBugCheck(0x1Cu);
      goto LABEL_192;
    }
    if ( *((_DWORD *)P + 6) != 3 )
    {
      v142 = *((_QWORD *)P + 4);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v142
                                        + (unsigned int)(*(_DWORD *)(v142 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v142 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && !_InterlockedAdd64((volatile signed __int64 *)(v142 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
      {
        IppCleanupLocalAddress((PVOID)v138);
      }
      goto LABEL_220;
    }
    v143 = *((_QWORD *)P + 1);
    memset(&v179, 0, sizeof(v179));
    _InterlockedIncrement((volatile signed __int32 *)(v143 + 152));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v143 + 392), &v179);
    while ( *(_DWORD *)(v143 + 400) )
      ;
    v144 = P;
    v145 = *((_QWORD *)v138 + 1);
    v146 = *((_QWORD *)P + 4);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v146
                                      + (unsigned int)(*(_DWORD *)(v146 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v146 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) == 0
      || _InterlockedAdd64((volatile signed __int64 *)(v146 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
    {
      goto LABEL_215;
    }
    if ( (_QWORD *)v144[9] != v144 + 9 )
    {
      IppDeleteAdaptiveTableEntry(v145 + 680);
      IppLeaveGroupAtFl(v144);
    }
    if ( (byte_1C0219085 & 1) != 0 )
    {
      v147 = *(_QWORD *)(*(_QWORD *)v145 + 40LL);
      if ( (int *)v147 == &Ipv4Global )
      {
        if ( !dword_1C02117B4 || TcpipTraceFiltersExist && (*(_BYTE *)(v145 + 412) & 2) == 0 )
          goto LABEL_214;
      }
      else if ( !dword_1C02117B4 || TcpipTraceFiltersExist && (*(_BYTE *)(v145 + 412) & 2) == 0 )
      {
        goto LABEL_214;
      }
      McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&IP_ADDRESS_DELETED,
        v147,
        *(_DWORD *)(v145 + 8),
        *(_QWORD *)(v147 + 8));
    }
LABEL_214:
    IppCleanupLocalAddress(v144);
LABEL_215:
    KeReleaseInStackQueuedSpinLock(&v179);
    if ( *(int *)(v143 + 152) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v143 + 152), 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*(PIO_WORKITEM *)(v143 + 144), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v143);
  }
LABEL_220:
  v148 = v177;
  if ( v177 )
  {
    if ( PathInfoAf == 259 && v177 != *(PVOID *)(v19 + 96) )
    {
      memset(&v180, 0, sizeof(v180));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v19, &v180);
      while ( *(_DWORD *)(v19 + 8) )
        ;
      v149 = *(void **)(v19 + 96);
      *(_QWORD *)(v19 + 96) = v148;
      KeReleaseInStackQueuedSpinLock(&v180);
      v148 = v149;
    }
    v150 = *(_QWORD *)(v19 + 104);
    v198 = v148;
    v197 = 0LL;
    v151 = *(_QWORD **)(v150 + 40);
    v152 = *(_QWORD *)(v150 + 48);
    v199 = 0LL;
    v196 = v151;
    v153 = *(__int64 (__fastcall **)())(v152 + 152);
    if ( v153 == IpNlpDereferenceLocalAddress )
    {
      if ( _InterlockedExchangeAdd(
             (volatile signed __int32 *)(*v151 + 72LL * *(unsigned __int16 *)(v151[5] + 4LL) + 556),
             0xFFFFFFFE) == 3 )
        IppDetachNlClientComplete(v151);
      if ( *((_DWORD *)v148 + 6) == 3 )
      {
        IppDereferenceLocalMulticastAddress(v148);
      }
      else
      {
        v154 = *((_QWORD *)v148 + 4);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v154
                                          + (unsigned int)(*(_DWORD *)(v154 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v154 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && !_InterlockedAdd64((volatile signed __int64 *)(v154 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
        {
          IppCleanupLocalAddress(v148);
        }
      }
    }
    else
    {
      ((void (__fastcall *)(_QWORD **))v153)(&v196);
    }
  }
  if ( a4 != *(_QWORD *)(v19 + 104) )
  {
    if ( a4 )
    {
      v155 = *(_QWORD *)(a4 + 16);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v155
                                        + (unsigned int)(*(_DWORD *)(v155 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v155 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && _InterlockedExchangeAdd64((volatile signed __int64 *)(v155 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
      {
        InetCleanupAf();
      }
    }
  }
  if ( PathInfoAf != 259 )
  {
    if ( v172 )
    {
      NetioDereferenceNetBufferListChain(v172, 0LL);
      return 259;
    }
    else if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v19 + 16), 0xFFFFFFFF) == 1 )
    {
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v19 + 200);
      }
      else
      {
        *(_QWORD *)(v19 + 200) = 0LL;
        UdpCleanupEndpointWorkQueueRoutine(v19 + 200);
      }
    }
  }
  return (unsigned int)PathInfoAf;
}
