/*
 * XREFs of UdpSendMessagesOnPath
 * Callers:
 *     UdpSendMessages
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     InetChecksumPseudoHeaderAf
 *     InetCleanupAf
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     InetQueryPathInfoAf
 *     InetTraceBasicDataCore
 *     IpNlpFastSendDatagram
 *     IppCleanupLocalAddress
 *     IppCleanupNeighbor
 *     IppCleanupPathPrimitive
 *     IppDereferenceInterface
 *     IppDereferenceLocalMulticastAddress
 *     IppDereferenceLocalMulticastAddressUnderLock
 *     IppDetachNlClientComplete
 *     IppSendDatagramsCommon
 *     IppValidatePath
 *     McTemplateK0pqbr1qbr3q_EtwWriteTransfer
 *     McTemplateK0pqqqbr3qbr5qx_EtwWriteTransfer
 *     McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer
 *     memset
 *     NlppNextHopAddressType
 *     SOCKADDR_SIZE
 *     TcpipEtwTransferActivity
 *     UdpCleanupEndpointWorkQueueRoutine
 *     UdpQueryOffloadSupport
 *     UdpSegmentMessage
 *     WfpAleFastUdpInspection
 */

__int64 __fastcall UdpSendMessagesOnPath(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char *Entry,
        void *a6,
        void *a7,
        USHORT a8,
        __int64 a9,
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
  USHORT v18; // r15
  int v19; // esi
  const IN_ADDR *v20; // rax
  char *v21; // r14
  char *v22; // r15
  unsigned __int8 ProcessId; // al
  _KPROCESS *v24; // rcx
  char v25; // bl
  UCHAR v26; // al
  __int64 v27; // rdx
  char v28; // r9
  int v29; // r10d
  int v30; // eax
  int v31; // ecx
  _QWORD *v32; // r15
  unsigned __int16 *v33; // rbx
  unsigned int v34; // r10d
  int v35; // r11d
  _QWORD *v36; // rcx
  __int64 v37; // rdx
  _DWORD *v38; // r9
  unsigned __int64 v39; // r8
  int v40; // eax
  int v41; // ecx
  int v42; // ecx
  int v43; // ecx
  __int64 (__fastcall *v44)(char *); // rax
  __int64 v45; // rsi
  KIRQL v46; // al
  unsigned int LockArray_high; // r15d
  volatile signed __int32 *v48; // rbx
  volatile signed __int32 *v49; // rbx
  __int64 v50; // r8
  char *v51; // r15
  ADDRESS_FAMILY v52; // r14
  ADDRESS_FAMILY v53; // cx
  int v54; // edx
  int v55; // ebx
  __int64 v56; // r8
  bool v57; // al
  char *v58; // rsi
  ADDRESS_FAMILY v59; // r14
  ADDRESS_FAMILY v60; // cx
  int v61; // edx
  int v62; // ebx
  __int64 v63; // r8
  char *v64; // rsi
  ADDRESS_FAMILY v65; // r14
  ADDRESS_FAMILY v66; // cx
  int v67; // edx
  int v68; // ebx
  __int64 v69; // r8
  unsigned __int64 v70; // rcx
  unsigned __int64 v71; // rax
  char v72; // cl
  __int64 v73; // rdx
  unsigned int v74; // eax
  unsigned int v75; // eax
  _QWORD *v76; // rax
  __int64 v77; // r15
  int v78; // r8d
  _QWORD *v79; // rdx
  __int64 v80; // rcx
  __int64 v81; // rax
  __int64 v82; // r12
  unsigned int v83; // edx
  _QWORD *v84; // rax
  _QWORD *v85; // rbx
  char *v86; // rsi
  __int16 v87; // bx
  char *v88; // r15
  unsigned int v89; // eax
  _KPROCESS *v90; // rcx
  unsigned int v91; // ebx
  UCHAR v92; // al
  int v93; // r9d
  __int64 v94; // r8
  int v95; // r9d
  unsigned int v96; // ecx
  _QWORD *v97; // rax
  unsigned __int16 v98; // si
  __int64 v99; // r14
  PVOID v100; // r15
  _QWORD *v101; // rbx
  int v102; // r15d
  __int64 v103; // rcx
  _QWORD *v104; // rsi
  __int64 *v105; // rcx
  void (__fastcall *v106)(__int64 *, unsigned __int8, _QWORD **); // rax
  void (__fastcall *v107)(__int64 *, unsigned __int8, _QWORD **); // rdx
  int v108; // eax
  __int16 v109; // si
  _QWORD *v110; // rax
  __int64 *v111; // r8
  __int64 (__fastcall *v112)(__int64 *, _QWORD *); // rax
  __int64 v113; // r9
  __int64 v114; // rcx
  __int64 v115; // rax
  __int64 (__fastcall *v116)(); // rax
  bool v117; // zf
  volatile signed __int32 *v118; // r9
  void (__fastcall *v119)(PVOID); // rax
  char v120; // al
  __int64 v121; // r8
  __int64 v122; // r13
  char *v123; // r13
  char *v124; // rbx
  __int64 v125; // rax
  __int64 v126; // rcx
  __int64 v127; // rax
  __int64 (__fastcall *v128)(); // rax
  __int64 v129; // r8
  __int64 v130; // r8
  __int64 v131; // rdx
  __int64 v132; // r8
  __int16 v134[4]; // [rsp+20h] [rbp-E0h]
  __int16 v135[4]; // [rsp+20h] [rbp-E0h]
  __int16 v136[4]; // [rsp+20h] [rbp-E0h]
  __int16 v137[4]; // [rsp+20h] [rbp-E0h]
  __int16 v138[4]; // [rsp+28h] [rbp-D8h]
  char v139[8]; // [rsp+30h] [rbp-D0h]
  __int64 v140; // [rsp+40h] [rbp-C0h]
  int v141; // [rsp+48h] [rbp-B8h]
  __int64 v142; // [rsp+50h] [rbp-B0h]
  char v143; // [rsp+80h] [rbp-80h]
  KIRQL v144; // [rsp+84h] [rbp-7Ch]
  unsigned int v145; // [rsp+84h] [rbp-7Ch]
  unsigned __int16 v146; // [rsp+84h] [rbp-7Ch]
  int v147; // [rsp+88h] [rbp-78h] BYREF
  PVOID P; // [rsp+90h] [rbp-70h]
  int v149; // [rsp+98h] [rbp-68h]
  int v150; // [rsp+9Ch] [rbp-64h]
  int v151; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v152; // [rsp+A4h] [rbp-5Ch] BYREF
  int v153; // [rsp+A8h] [rbp-58h]
  unsigned int v154; // [rsp+ACh] [rbp-54h]
  __int64 v155; // [rsp+B0h] [rbp-50h]
  __int64 v156; // [rsp+B8h] [rbp-48h]
  _QWORD *v157; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD *v158; // [rsp+C8h] [rbp-38h]
  __int64 v159[2]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD *v160; // [rsp+E0h] [rbp-20h] BYREF
  PVOID v161; // [rsp+E8h] [rbp-18h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+F0h] [rbp-10h] BYREF
  _KLOCK_QUEUE_HANDLE v163; // [rsp+108h] [rbp+8h] BYREF
  _KLOCK_QUEUE_HANDLE v164; // [rsp+120h] [rbp+20h] BYREF
  _QWORD *v165[6]; // [rsp+140h] [rbp+40h] BYREF
  __int16 v166; // [rsp+170h] [rbp+70h]
  __int16 v167; // [rsp+172h] [rbp+72h]
  int v168; // [rsp+174h] [rbp+74h]
  int v169; // [rsp+178h] [rbp+78h]
  __int64 v170; // [rsp+17Ch] [rbp+7Ch]
  int v171; // [rsp+184h] [rbp+84h]
  __int128 v172; // [rsp+188h] [rbp+88h]
  __int128 v173; // [rsp+198h] [rbp+98h]
  __int128 v174; // [rsp+1A8h] [rbp+A8h]
  __int128 v175; // [rsp+1B8h] [rbp+B8h]
  __int128 v176; // [rsp+1C8h] [rbp+C8h]
  __int128 v177; // [rsp+1D8h] [rbp+D8h]
  __int128 v178; // [rsp+1E8h] [rbp+E8h]
  __int128 v179; // [rsp+1F8h] [rbp+F8h]
  __int64 v180; // [rsp+210h] [rbp+110h] BYREF
  __int128 v181; // [rsp+218h] [rbp+118h]
  char *v182; // [rsp+228h] [rbp+128h]
  __int128 v183; // [rsp+230h] [rbp+130h]
  _QWORD v184[26]; // [rsp+240h] [rbp+140h] BYREF
  _OWORD v185[7]; // [rsp+310h] [rbp+210h] BYREF
  __int128 v186; // [rsp+380h] [rbp+280h]
  __int64 v187; // [rsp+390h] [rbp+290h]
  GUID v188; // [rsp+3A0h] [rbp+2A0h] BYREF
  GUID v189; // [rsp+3B0h] [rbp+2B0h] BYREF
  GUID v190; // [rsp+3C0h] [rbp+2C0h] BYREF
  unsigned int v191; // [rsp+488h] [rbp+388h]

  v16 = a4;
  v17 = a3;
  v18 = a8;
  v19 = a1;
  v161 = a6;
  P = a7;
  v155 = a4;
  *(_QWORD *)&v188.Data1 = a9;
  v159[0] = a12;
  *(_QWORD *)&v189.Data1 = a3;
  v143 = a2;
  v158 = a13;
  v156 = 0LL;
  v147 = 0;
  v149 = 0;
  v150 = 0;
  if ( (int)a1 < 0 )
  {
    goto LABEL_173;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2, a3, 0LL) )
  {
    v20 = *(const IN_ADDR **)Entry;
    if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)Entry + 8LL) + 88LL) )
    {
      LODWORD(v20) = HIDWORD(KeGetPcr()[1].LockArray);
      v19 = -1073741634;
      ++*((_QWORD *)TcpipGlobalCounters + 40 * (_QWORD)v20 + 10);
      if ( (unk_1C0222708 & 0x40) != 0 )
      {
        v21 = InetFormatLocalSockAddrAtDispatchLevel(
                *(_QWORD *)(v17 + 32),
                *(_QWORD *)(v17 + 32) != v16,
                *(_QWORD *)(v17 + 96),
                *(_WORD *)(v17 + 160));
        v22 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(*(_QWORD *)(v17 + 32) + 24LL),
                *(_QWORD *)(v17 + 32) != v16,
                1,
                *((const IN_ADDR **)Entry + 2),
                *(SCOPE_ID *)(Entry + 8),
                a8);
        if ( dword_1C021B774 )
        {
          if ( (unk_1C0222708 & 0x40) != 0 )
          {
            ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v17 + 40));
            v24 = *(_KPROCESS **)(v17 + 40);
            v25 = ProcessId;
            *(_QWORD *)&v189.Data1 = v17;
            *(_QWORD *)v189.Data4 = 0LL;
            PsGetProcessStartKey(v24);
            SOCKADDR_SIZE(*(_WORD *)v22);
            v26 = SOCKADDR_SIZE(*(_WORD *)v21);
            McTemplateK0qpqbr2qbr4qqqx_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              v27,
              &v189,
              2,
              v17,
              v26,
              (__int64)v21,
              v29,
              (__int64)v22,
              v141,
              v25,
              *(_DWORD *)(v27 + 8),
              v28);
          }
        }
      }
      goto LABEL_173;
    }
  }
  if ( a14 )
  {
    v152 = a14;
    v30 = *(unsigned __int16 *)(v16 + 24);
    v31 = 0;
    v32 = a13;
    v19 = 0;
    if ( v30 != 2 )
    {
      v31 = 41;
    }
    v151 = v31;
    v33 = &AddressFamilyInformation[9 * (v30 & 1)];
    if ( !(unsigned int)KfdIsLayerEmpty(v33[5])
      || !(unsigned int)KfdIsLayerEmpty(v33[6])
      || !(unsigned int)KfdIsLayerEmpty(v33[7]) )
    {
      *(_BYTE *)(a16 + 29) = 1;
    }
    if ( a14 >= 0x10 )
    {
      v34 = v152;
      v35 = v151;
      while ( 1 )
      {
        v36 = v32;
        if ( *v32 < 0x10uLL )
        {
          goto LABEL_27;
        }
        v37 = *v32 - 16LL;
        v38 = v32 + 2;
        v39 = ((v37 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + 16;
        if ( ((v37 + 7) & 0xFFFFFFFFFFFFFFF8uLL) >= 0xFFFFFFFFFFFFFFF0uLL || v34 < v39 )
        {
          goto LABEL_27;
        }
        v32 = (_QWORD *)((char *)v32 + v39);
        v34 -= (v37 + 23) & 0xFFFFFFF8;
        v40 = *((_DWORD *)v36 + 2);
        if ( v40 != v35 )
        {
          break;
        }
        v41 = *((_DWORD *)v36 + 3) - 1;
        if ( !v41 )
        {
          goto LABEL_41;
        }
        v42 = v41 - 18;
        if ( v42 )
        {
          v43 = v42 - 13;
          if ( !v43 )
          {
LABEL_41:
            *(_BYTE *)(a16 + 28) = 1;
            *(_BYTE *)(a16 + 26) = 0;
LABEL_25:
            *(_BYTE *)(a16 + 29) = 1;
            goto LABEL_26;
          }
          if ( v43 != 19 )
          {
            goto LABEL_25;
          }
        }
LABEL_26:
        if ( v34 < 0x10 )
        {
          goto LABEL_27;
        }
      }
      if ( v40 == 0xFFFF )
      {
        if ( *((_DWORD *)v36 + 3) == 12299 )
        {
          if ( v37 == 4 )
          {
            if ( *(_QWORD *)(v17 + 352) )
            {
              *(_DWORD *)a16 = *v38;
              *(_BYTE *)(a16 + 4) = 1;
            }
          }
          else
          {
            v19 = -1073741811;
          }
        }
        else
        {
          v19 = -1073741811;
        }
        goto LABEL_26;
      }
      if ( v40 == 17 )
      {
        if ( *((_DWORD *)v36 + 3) == 2 )
        {
          if ( v37 == 4 )
          {
            *(_DWORD *)(a16 + 8) = *v38;
            *(_BYTE *)(a16 + 26) = 0;
          }
          else
          {
            v19 = -1073741811;
          }
        }
        else
        {
          v19 = -1073741811;
        }
        goto LABEL_26;
      }
      goto LABEL_25;
    }
LABEL_27:
    if ( v19 < 0 )
    {
      goto LABEL_173;
    }
    v18 = a8;
  }
  if ( v143 )
  {
    v49 = (volatile signed __int32 *)P;
    goto LABEL_92;
  }
  if ( (*(_DWORD *)(v17 + 20) & 0x80u) != 0 && !*(_DWORD *)(a16 + 8) )
  {
    v44 = *(__int64 (__fastcall **)(char *))(*(_QWORD *)(v16 + 48) + 288LL);
    if ( (char *)v44 == (char *)IpNlpGetNextHopFromPath )
    {
      if ( *(_DWORD *)(**(_QWORD **)(*(_QWORD *)Entry + 8LL) + 20LL) != *((_DWORD *)Entry + 6) )
      {
        IppValidatePath((__int64)Entry);
      }
      v45 = **(_QWORD **)(*(_QWORD *)Entry + 8LL) + 768LL;
      v46 = KfRaiseIrql(2u);
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v144 = v46;
      v48 = (volatile signed __int32 *)(v45 + (((LockArray_high & *(_DWORD *)(v45 + 8)) + 1LL) << 6));
      memset(&LockHandle, 0, sizeof(LockHandle));
      _InterlockedIncrement(v48);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v45) )
      {
        _InterlockedDecrement(v48);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v45, &LockHandle);
        _InterlockedIncrement(v48);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      v49 = (volatile signed __int32 *)*((_QWORD *)Entry + 21);
      P = (PVOID)v49;
      if ( v49 )
      {
        if ( *v49 == 1634496585 )
        {
          v50 = *((_QWORD *)v49 + 4);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v50
                                            + (unsigned int)(*(_DWORD *)(v50 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v50 + 20)))),
                  2uLL) & 1) != 0 )
          {
            _InterlockedExchangeAdd64((volatile signed __int64 *)(v50 + 24), 2uLL);
          }
        }
        else if ( *v49 == 1701736521 )
        {
          _InterlockedIncrement(v49 + 1);
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v45 + 8)) + 1LL) << 6) + v45));
      KeLowerIrql(v144);
    }
    else
    {
      v49 = (volatile signed __int32 *)v44(Entry);
      P = (PVOID)v49;
    }
LABEL_92:
    v70 = *(unsigned int *)(a16 + 8);
    v71 = 65527LL;
    if ( *(_WORD *)(v16 + 24) != 23 )
    {
      v71 = 65507LL;
    }
    if ( v70 > v71 )
    {
      v19 = -1073741811;
      goto LABEL_173;
    }
    if ( (_DWORD)v70 && !*(_BYTE *)(a16 + 26) )
    {
      UdpQueryOffloadSupport(
        v17,
        v16,
        (__int64)Entry,
        v49,
        a8,
        *(_BYTE *)(a16 + 27),
        *(_BYTE *)(a16 + 28),
        (unsigned int *)(a16 + 8));
      v72 = v143;
      if ( !*(_DWORD *)(a16 + 16) || v143 )
      {
LABEL_102:
        if ( (*(_DWORD *)(v17 + 20) & 0x40) == 0 || *(_WORD *)(v16 + 24) == 23 )
        {
          v153 = 6;
        }
        else
        {
          LOWORD(v153) = -1;
          *(_WORD *)(a16 + 24) = 0;
        }
        v73 = *(unsigned __int16 *)(v17 + 160);
        LOWORD(v147) = *(_WORD *)(v17 + 160);
        HIWORD(v147) = a8;
        if ( v72 )
        {
          v145 = *(_DWORD *)(v17 + 276);
          if ( *(_WORD *)(v16 + 24) == 23 )
          {
            v150 = *(_DWORD *)(v17 + 312);
          }
        }
        else
        {
          v145 = *((_DWORD *)Entry + 3) ^ (*((__int64 (__fastcall **)(_QWORD, __int64, _QWORD))UdpRssHash + 1))(
                                            *(unsigned __int16 *)(v16 + 24),
                                            v73,
                                            a8);
          if ( *(_WORD *)(v16 + 24) == 23 )
          {
            v74 = RtlCompute37Hash(
                    *(unsigned int *)(v17 + 316),
                    *(_QWORD *)(*(_QWORD *)Entry + 16LL),
                    *(unsigned __int16 *)(v16 + 72));
            v75 = RtlCompute37Hash(v74, (__int64)(Entry + 16), *(unsigned __int16 *)(v16 + 72));
            v150 = RtlCompute37Hash(v75, (__int64)&v147 + 2, 2LL);
          }
        }
        v76 = (_QWORD *)NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
                          qword_1C0223168,
                          80LL,
                          8LL,
                          64LL,
                          (__int64)UdpSendMessagesDatagramsComplete,
                          0LL);
        v157 = v76;
        if ( !v76 )
        {
          v19 = -1073741670;
          goto LABEL_173;
        }
        v156 = (__int64)v76;
        v160 = v76 + 1;
        if ( Microsoft_Windows_Networking_CorrelationEnabled )
        {
          v77 = a15;
          if ( a15 )
          {
            if ( Microsoft_Windows_Networking_CorrelationEnabled )
            {
              TcpipEtwTransferActivity(a15, v17, 11);
            }
            v78 = 26;
            v149 = 26;
          }
          else
          {
            v78 = 27;
            v77 = v17;
            v149 = 27;
          }
        }
        else
        {
          v77 = 0LL;
          v78 = 0;
        }
        v79 = v157;
        v19 = 0;
        v80 = v157[2];
        v81 = *(unsigned __int16 *)(v80 + 10);
        v82 = v81 + v80 + 24;
        *(_QWORD *)(v81 + v80 + 16) = v82;
        *(_QWORD *)v82 = a10;
        *(_QWORD *)(v82 + 8) = a11;
        *(_QWORD *)(v82 + 16) = v17;
        *(_QWORD *)(v82 + 24) = 0LL;
        *(_QWORD *)(v82 + 32) = v79;
        *(_QWORD *)(v82 + 40) = 1LL;
        *(_DWORD *)(v82 + 48) = *(_DWORD *)a16;
        v83 = HIDWORD(KeGetPcr()[1].LockArray);
        v84 = *(_QWORD **)&v188.Data1;
        v154 = v83;
        v85 = *(_QWORD **)&v188.Data1;
        v152 = 0;
        if ( *(_QWORD *)&v188.Data1 )
        {
          do
          {
            v19 = UdpSegmentMessage(
                    (__int64)v85,
                    v82,
                    &v157,
                    (__int64 *)&v160,
                    v17,
                    v155,
                    *(_WORD *)(v17 + 160),
                    a8,
                    v145,
                    a16,
                    v85 == v84,
                    Entry[41] & 1,
                    &v152,
                    v83,
                    v77,
                    v78);
            if ( v19 < 0 )
            {
              break;
            }
            v85 = (_QWORD *)*v85;
            v83 = v154;
            v78 = v149;
            v84 = *(_QWORD **)&v188.Data1;
          }
          while ( v85 );
        }
        if ( v160 == (_QWORD *)(v156 + 8) )
        {
          v16 = v155;
          *(_DWORD *)(v156 + 140) = v19;
          goto LABEL_173;
        }
        if ( unk_1C0222702 < 0 )
        {
          v86 = InetFormatLocalSockAddrAtDispatchLevel(
                  *(_QWORD *)(v17 + 32),
                  *(_QWORD *)(v17 + 32) != v155,
                  *(_QWORD *)(v17 + 96),
                  *(_WORD *)(v17 + 160));
          v87 = a8;
          v88 = InetFormatSockAddrAtDispatchLevel(
                  *(_WORD *)(*(_QWORD *)(v17 + 32) + 24LL),
                  *(_QWORD *)(v17 + 32) != v155,
                  1,
                  *((const IN_ADDR **)Entry + 2),
                  *(SCOPE_ID *)(Entry + 8),
                  a8);
          if ( !dword_1C021B774 || unk_1C0222702 >= 0 )
          {
LABEL_130:
            if ( qword_1C0221800 )
            {
              v95 = *(_DWORD *)(v82 + 24);
              v16 = v155;
              InetTraceBasicDataCore(
                (__int64)&UdpInetTransport,
                0x80Au,
                *(_KPROCESS **)(v17 + 40),
                v95,
                *(_WORD *)(v155 + 24),
                **(char ***)(*(_QWORD *)Entry + 16LL),
                *((char **)Entry + 2),
                *(_WORD *)(v17 + 160),
                v87);
            }
            else
            {
              v16 = v155;
            }
            if ( *(_BYTE *)(a16 + 4) )
            {
              *((_DWORD *)v157 + 32) |= 0x10000u;
            }
            v96 = a14;
            v97 = v158;
            v98 = *(_WORD *)(a16 + 24);
            if ( !*(_BYTE *)(a16 + 29) )
            {
              v96 = 0;
            }
            v99 = *(_QWORD *)(v17 + 64);
            if ( !*(_BYTE *)(a16 + 29) )
            {
              v97 = 0LL;
            }
            v100 = P;
            v191 = v96;
            v158 = v97;
            v101 = (_QWORD *)v156;
            v146 = v98;
            if ( Entry && P && !v97 && !*(_QWORD *)(v156 + 168) )
            {
              v102 = EQoSPolicyEpoch;
              v103 = 66LL;
              if ( *(_WORD *)(v16 + 24) != 2 )
              {
                v103 = 67LL;
              }
              if ( (unsigned int)KfdIsLayerEmpty(v103)
                && (v99 == -632
                 || *(_DWORD *)(v99 + 652) == v102 && !*(_QWORD *)(v99 + 656) && (*(_DWORD *)(v99 + 648) & 0x10) != 0) )
              {
                v165[5] = P;
                v104 = 0LL;
                v167 = 0;
                v165[3] = (_QWORD *)v159[0];
                v165[2] = &v147;
                v168 = v146;
                v166 = v153;
                v171 = v150;
                v169 = 17;
                v170 = 8LL;
                v172 = 0LL;
                v165[0] = v101;
                v173 = 0LL;
                v165[1] = (_QWORD *)v99;
                v174 = 0LL;
                v165[4] = Entry;
                v175 = 0LL;
                v176 = 0LL;
                v177 = 0LL;
                v178 = 0LL;
                v179 = 0LL;
                do
                {
                  if ( !WfpAleFastUdpInspection(
                          (KSPIN_LOCK *)v99,
                          *(_WORD *)(v16 + 24),
                          *(_QWORD *)Entry,
                          *((_QWORD *)Entry + 2),
                          v147,
                          SHIWORD(v147),
                          1,
                          v143,
                          (__int64)v101,
                          0) )
                  {
                    break;
                  }
                  v104 = v101;
                  v101 = (_QWORD *)*v101;
                }
                while ( v101 );
                v100 = P;
                if ( v104 )
                {
                  v107 = IpNlpFastSendDatagram;
                  *v104 = 0LL;
                  v105 = *(__int64 **)(v16 + 40);
                  v106 = *(void (__fastcall **)(__int64 *, unsigned __int8, _QWORD **))(*(_QWORD *)(v16 + 48) + 24LL);
                  LOBYTE(v107) = 1;
                  if ( v106 == IpNlpFastSendDatagram )
                  {
                    IpNlpFastSendDatagram(v105, 1u, v165);
                  }
                  else
                  {
                    v106(v105, (unsigned __int8)v107, v165);
                  }
                }
              }
              else
              {
                v100 = P;
              }
              v98 = v146;
            }
            if ( v101 )
            {
              memset(v184, 0, 0xC8uLL);
              v184[10] = v158;
              LODWORD(v184[9]) = v191;
              v184[3] = v159[0];
              LOWORD(v184[7]) = 17;
              v184[2] = &v147;
              v108 = v98;
              v109 = v153;
              HIDWORD(v184[6]) = v108;
              v184[1] = v99;
              v184[5] = v100;
              HIDWORD(v184[8]) = v150;
              HIDWORD(v184[7]) = 8;
              v184[4] = Entry;
              do
              {
                v184[0] = v101;
                v110 = v101;
                if ( v101[20] || v101[40] )
                {
                  LOWORD(v184[6]) = -1;
                }
                else
                {
                  LOWORD(v184[6]) = v109;
                  LOWORD(v184[8]) = 0;
                }
                v101 = (_QWORD *)*v101;
                *v110 = 0LL;
                v111 = *(__int64 **)(v16 + 40);
                v112 = *(__int64 (__fastcall **)(__int64 *, _QWORD *))(*(_QWORD *)(v16 + 48) + 16LL);
                if ( v112 == IpNlpSendDatagrams )
                {
                  v113 = *v111 + 72 * (*(unsigned __int16 *)(v111[5] + 4) + 7LL);
                  *(_DWORD *)(v184[0] + 136LL) &= ~0x2000000u;
                  v114 = v111[5];
                  if ( (*(_BYTE *)(v114 + 14) & 0x10) != 0 )
                  {
                    IppSendDatagramsCommon(0LL, *(_BYTE *)(v114 + 14), *v111, *(_QWORD *)(v113 + 64), v184);
                  }
                  else
                  {
                    IppSendDatagramsCommon(0LL, *(_BYTE *)(v114 + 14), *v111, v184[1], v184);
                  }
                }
                else
                {
                  v112(*(__int64 **)(v16 + 40), v184);
                }
              }
              while ( v101 );
              v17 = *(_QWORD *)&v189.Data1;
            }
            v19 = 259;
            goto LABEL_173;
          }
          v89 = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v17 + 40));
          v90 = *(_KPROCESS **)(v17 + 40);
          v91 = v89;
          *(_QWORD *)&v190.Data1 = v17;
          *(_QWORD *)v190.Data4 = 0LL;
          PsGetProcessStartKey(v90);
          SOCKADDR_SIZE(*(_WORD *)v88);
          v92 = SOCKADDR_SIZE(*(_WORD *)v86);
          LODWORD(v142) = v91;
          LODWORD(v140) = v93;
          *(_DWORD *)v139 = v92;
          *(_DWORD *)v138 = *(_DWORD *)(v82 + 24);
          *(_DWORD *)v137 = v152;
          McTemplateK0pqqqbr3qbr5qx_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &UDP_ENDPOINT_SEND_MESSAGES_V1,
            &v190,
            v17,
            *(_QWORD *)v137,
            *(_QWORD *)v138,
            *(_QWORD *)v139,
            v86,
            v140,
            v88,
            v142,
            v94);
        }
        v87 = a8;
        goto LABEL_130;
      }
      *(_WORD *)(a16 + 24) = InetChecksumPseudoHeaderAf(
                               v16,
                               **(_QWORD **)(*(_QWORD *)Entry + 16LL),
                               *((_QWORD *)Entry + 2),
                               17);
    }
    v72 = v143;
    goto LABEL_102;
  }
  v187 = 0LL;
  v151 = 0;
  memset(v185, 0, sizeof(v185));
  v186 = 0LL;
  v19 = InetQueryPathInfoAf(v16, (__int64)Entry, v159[0], (__int64)v185, &v151);
  if ( v19 >= 0 )
  {
    *(_BYTE *)(a16 + 27) = BYTE8(v186) != 0;
    v57 = v151 || *(_WORD *)(v16 + 24) == 23 && BYTE9(v186);
    v49 = (volatile signed __int32 *)v186;
    *(_BYTE *)(a16 + 28) = v57;
    P = (PVOID)v49;
    if ( v49 )
    {
      if ( (*(_DWORD *)(v17 + 20) & 0x80u) != 0 || (unsigned int)NlppNextHopAddressType(v49) != 4 )
      {
        goto LABEL_92;
      }
      if ( (unk_1C022270A & 0x40) != 0 )
      {
        v64 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(*(_QWORD *)(v17 + 32) + 24LL),
                *(_QWORD *)(v17 + 32) != v16,
                1,
                *((const IN_ADDR **)Entry + 2),
                *(SCOPE_ID *)(Entry + 8),
                v18);
        if ( dword_1C021B774 )
        {
          if ( (unk_1C022270A & 0x40) != 0 )
          {
            if ( (*(_DWORD *)(v17 + 20) & 0x20) != 0 )
            {
              v65 = 23;
            }
            else
            {
              v65 = *(_WORD *)(*(_QWORD *)(v17 + 32) + 24LL);
            }
            v66 = *(_WORD *)v64;
            *(_QWORD *)v188.Data4 = 0LL;
            *(_QWORD *)&v188.Data1 = v17;
            v68 = SOCKADDR_SIZE(v66);
            InetFormatLocalSockAddrAtDispatchLevel(
              *(_QWORD *)(v17 + 32),
              v67 != 0,
              *(_QWORD *)(v17 + 96),
              *(_WORD *)(v17 + 160));
            *(_DWORD *)v136 = SOCKADDR_SIZE(v65);
            McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &UDP_SEND_MESSAGES_PATH_NEXT_HOP_ADDR_FAILURE,
              &v188,
              v17,
              *(_QWORD *)v136,
              v69,
              v68,
              v64,
              0);
          }
        }
      }
      v19 = -1073741790;
    }
    else
    {
      if ( (unk_1C022270A & 0x40) != 0 )
      {
        v58 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(*(_QWORD *)(v17 + 32) + 24LL),
                *(_QWORD *)(v17 + 32) != v16,
                1,
                *((const IN_ADDR **)Entry + 2),
                *(SCOPE_ID *)(Entry + 8),
                v18);
        if ( dword_1C021B774 )
        {
          if ( (unk_1C022270A & 0x40) != 0 )
          {
            if ( (*(_DWORD *)(v17 + 20) & 0x20) != 0 )
            {
              v59 = 23;
            }
            else
            {
              v59 = *(_WORD *)(*(_QWORD *)(v17 + 32) + 24LL);
            }
            v60 = *(_WORD *)v58;
            *(_QWORD *)v188.Data4 = 0LL;
            *(_QWORD *)&v188.Data1 = v17;
            v62 = SOCKADDR_SIZE(v60);
            InetFormatLocalSockAddrAtDispatchLevel(
              *(_QWORD *)(v17 + 32),
              v61 != 0,
              *(_QWORD *)(v17 + 96),
              *(_WORD *)(v17 + 160));
            *(_DWORD *)v135 = SOCKADDR_SIZE(v59);
            McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &UDP_SEND_MESSAGES_PATH_NEXT_HOP_MISSING_FAILURE,
              &v188,
              v17,
              *(_QWORD *)v135,
              v63,
              v62,
              v58,
              0);
          }
        }
      }
      v19 = -1073741251;
    }
  }
  else if ( (unk_1C022270A & 0x40) != 0 )
  {
    v51 = InetFormatSockAddrAtDispatchLevel(
            *(_WORD *)(*(_QWORD *)(v17 + 32) + 24LL),
            *(_QWORD *)(v17 + 32) != v16,
            1,
            *((const IN_ADDR **)Entry + 2),
            *(SCOPE_ID *)(Entry + 8),
            v18);
    if ( dword_1C021B774 )
    {
      if ( (unk_1C022270A & 0x40) != 0 )
      {
        if ( (*(_DWORD *)(v17 + 20) & 0x20) != 0 )
        {
          v52 = 23;
        }
        else
        {
          v52 = *(_WORD *)(*(_QWORD *)(v17 + 32) + 24LL);
        }
        v53 = *(_WORD *)v51;
        *(_QWORD *)v188.Data4 = 0LL;
        *(_QWORD *)&v188.Data1 = v17;
        v55 = SOCKADDR_SIZE(v53);
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(v17 + 32),
          v54 != 0,
          *(_QWORD *)(v17 + 96),
          *(_WORD *)(v17 + 160));
        *(_DWORD *)v134 = SOCKADDR_SIZE(v52);
        McTemplateK0pqbr1qbr3q_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &UDP_SEND_MESSAGES_PATH_AF_FAILURE,
          &v188,
          v17,
          *(_QWORD *)v134,
          v56,
          v55,
          v51,
          v19);
      }
    }
  }
LABEL_173:
  if ( Entry )
  {
    v115 = *(_QWORD *)(v16 + 48);
    v159[1] = 0LL;
    v159[0] = (__int64)Entry;
    v116 = *(__int64 (__fastcall **)())(v115 + 72);
    if ( v116 == IpNlpLeavePath )
    {
      v117 = *((_DWORD *)Entry + 20) == 0;
      *((_DWORD *)Entry + 21) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
      if ( v117 )
      {
        KeBugCheck(0x1Cu);
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)Entry + 20, 0xFFFFFFFF) == 1 )
      {
        IppCleanupPathPrimitive((unsigned int *)Entry);
      }
    }
    else
    {
      ((void (__fastcall *)(__int64 *))v116)(v159);
    }
  }
  v118 = (volatile signed __int32 *)P;
  if ( P )
  {
    v119 = *(void (__fastcall **)(PVOID))(*(_QWORD *)(v16 + 48) + 128LL);
    if ( (char *)v119 == (char *)IpNlpDereferenceNextHop )
    {
      if ( *(_DWORD *)P == 1634496585 )
      {
        if ( *((_DWORD *)P + 6) == 3 )
        {
          v122 = *((_QWORD *)P + 1);
          memset(&v163, 0, sizeof(v163));
          _InterlockedIncrement((volatile signed __int32 *)(v122 + 152));
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v122 + 392), &v163);
          while ( *(_DWORD *)(v122 + 400) )
          {
            ;
          }
          IppDereferenceLocalMulticastAddressUnderLock((char *)P);
          KeReleaseInStackQueuedSpinLock(&v163);
          IppDereferenceInterface((PVOID)v122);
        }
        else
        {
          v121 = *((_QWORD *)P + 4);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v121
                                            + (unsigned int)(*(_DWORD *)(v121 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v121 + 20)))),
                  0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
            && !_InterlockedAdd64((volatile signed __int64 *)(v121 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
          {
            IppCleanupLocalAddress((PVOID)v118);
          }
        }
      }
      else if ( *(_DWORD *)P == 1701736521 )
      {
        if ( *((_DWORD *)P + 1) == 2 )
        {
          v120 = *((_BYTE *)P + 69);
          if ( (v120 & 1) == 0 && (v120 & 8) != 0 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)P + 1) + 316LL));
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)v118 + 1) + 344LL) + 56LL));
          }
        }
        if ( *((int *)v118 + 1) <= 0 )
        {
          KeBugCheck(0x1Cu);
        }
        if ( _InterlockedExchangeAdd(v118 + 1, 0xFFFFFFFF) == 1 )
        {
          IppCleanupNeighbor(v118);
        }
      }
    }
    else
    {
      v119(P);
    }
  }
  v123 = (char *)v161;
  if ( v161 )
  {
    if ( v19 == 259 && v161 != *(PVOID *)(v17 + 96) )
    {
      memset(&v164, 0, sizeof(v164));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v17, &v164);
      while ( *(_DWORD *)(v17 + 8) )
      {
        ;
      }
      v124 = *(char **)(v17 + 96);
      *(_QWORD *)(v17 + 96) = v123;
      KeReleaseInStackQueuedSpinLock(&v164);
      v123 = v124;
    }
    v125 = *(_QWORD *)(v17 + 104);
    v182 = v123;
    v181 = 0LL;
    v126 = *(_QWORD *)(v125 + 40);
    v127 = *(_QWORD *)(v125 + 48);
    v183 = 0LL;
    v180 = v126;
    v128 = *(__int64 (__fastcall **)())(v127 + 152);
    if ( v128 == IpNlpDereferenceLocalAddress )
    {
      if ( _InterlockedExchangeAdd(
             (volatile signed __int32 *)(*(_QWORD *)v126
                                       + 72LL * *(unsigned __int16 *)(*(_QWORD *)(v126 + 40) + 4LL)
                                       + 556),
             0xFFFFFFFE) == 3 )
      {
        IppDetachNlClientComplete((PIO_WORKITEM *)v126);
      }
      if ( *((_DWORD *)v123 + 6) == 3 )
      {
        IppDereferenceLocalMulticastAddress(v123);
      }
      else
      {
        v129 = *((_QWORD *)v123 + 4);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v129
                                          + (unsigned int)(*(_DWORD *)(v129 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v129 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && !_InterlockedAdd64((volatile signed __int64 *)(v129 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
        {
          IppCleanupLocalAddress(v123);
        }
      }
    }
    else
    {
      ((void (__fastcall *)(__int64 *))v128)(&v180);
    }
  }
  if ( v16 != *(_QWORD *)(v17 + 104) )
  {
    if ( v16 )
    {
      v130 = *(_QWORD *)(v16 + 16);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v130
                                        + (unsigned int)(*(_DWORD *)(v130 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v130 + 20)))),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && _InterlockedExchangeAdd64((volatile signed __int64 *)(v130 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
      {
        InetCleanupAf(v16);
      }
    }
  }
  if ( v19 != 259 )
  {
    if ( v156 )
    {
      NetioDereferenceNetBufferListChain(v156, 0LL);
      return 259;
    }
    else if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v17 + 16), 0xFFFFFFFF) == 1 )
    {
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue((__int64)&UdpCleanupEndpointWorkQueue, v17 + 200);
      }
      else
      {
        *(_QWORD *)(v17 + 200) = 0LL;
        UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(v17 + 200), v131, v132);
      }
    }
  }
  return (unsigned int)v19;
}
