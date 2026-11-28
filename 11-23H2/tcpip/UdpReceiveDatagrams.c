/*
 * XREFs of UdpReceiveDatagrams @ 0x1C005F730
 * Callers:
 *     UdpNlClientReceiveDatagrams @ 0x1C005F710 (UdpNlClientReceiveDatagrams.c)
 *     UdpNlClientReceivePreValidatedDatagrams @ 0x1C00B5E30 (UdpNlClientReceivePreValidatedDatagrams.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0017A00 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0017D10 (NetioRetreatNetBuffer.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0018448 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C004C870 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     RtlReleaseScalableReadLock @ 0x1C005A124 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C005A158 (RtlAcquireScalableReadLock.c)
 *     WfpInTransportShimV6Discard @ 0x1C005C848 (WfpInTransportShimV6Discard.c)
 *     UdpBeginDelivery @ 0x1C005CB3C (UdpBeginDelivery.c)
 *     UdpDiscardDatagrams @ 0x1C005E2D8 (UdpDiscardDatagrams.c)
 *     UdpInspectReceiveDiscard @ 0x1C005E3C0 (UdpInspectReceiveDiscard.c)
 *     UdpDeliverDatagrams @ 0x1C0060D50 (UdpDeliverDatagrams.c)
 *     WfpInTransportShimV4Discard @ 0x1C00624A0 (WfpInTransportShimV4Discard.c)
 *     InetGetCompartmentUnderLock @ 0x1C00CDD38 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     InetReleasePktMonContext @ 0x1C00D2FD8 (InetReleasePktMonContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4E40 (memmove.c)
 *     InetLogPacketDrop @ 0x1C00DC832 (InetLogPacketDrop.c)
 *     InetGetPktMonContext @ 0x1C00DCC48 (InetGetPktMonContext.c)
 *     InetToPktMonDropReason @ 0x1C013E404 (InetToPktMonDropReason.c)
 *     LookupEndpointFromPerProcEndpointTable @ 0x1C013FFD8 (LookupEndpointFromPerProcEndpointTable.c)
 *     ReferenceEndpointInAssignmentIfMatched @ 0x1C0140304 (ReferenceEndpointInAssignmentIfMatched.c)
 *     PktMonClientNblDrop @ 0x1C01CCD54 (PktMonClientNblDrop.c)
 */

void __fastcall UdpReceiveDatagrams(__int64 a1, __int64 a2)
{
  __int64 v2; // r12
  __int64 v3; // r13
  __int64 *v4; // rdi
  int v5; // r15d
  unsigned int v6; // r14d
  __int64 v7; // rbx
  _WORD *v8; // rax
  bool v9; // zf
  unsigned int v10; // eax
  struct _NET_BUFFER *v11; // rbx
  __int64 *DataBuffer; // rax
  unsigned int v13; // esi
  __int64 v14; // rcx
  unsigned int v15; // ecx
  _QWORD *v16; // rax
  _DWORD *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rax
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  __int64 v23; // r8
  __int64 v24; // r10
  __int64 v25; // r14
  __int64 v26; // rax
  __int64 *v27; // rcx
  __int64 v28; // rax
  __int64 v29; // r11
  unsigned int v30; // ecx
  __int64 (__fastcall *v31)(__int64); // rax
  unsigned int v32; // eax
  int v33; // eax
  __int64 v34; // rax
  __int64 v35; // r13
  unsigned int **v36; // rax
  PVOID v37; // rbx
  unsigned int v38; // edi
  __int64 v39; // rdi
  unsigned __int64 v40; // rcx
  __int64 *v41; // rax
  unsigned int v42; // esi
  PVOID Pool2; // rdi
  __int64 v44; // r14
  unsigned __int64 v45; // rbx
  __int64 v46; // r15
  __int64 v47; // rdx
  __int64 *v48; // rbx
  __int64 v49; // rcx
  unsigned int v50; // edx
  PVOID v51; // r13
  bool v52; // r14
  __int64 v53; // rsi
  int v54; // r15d
  __int16 *v55; // rbx
  __int16 v56; // ax
  unsigned __int16 v57; // cx
  unsigned int v58; // ecx
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // rcx
  __int64 PktMonContext; // rax
  __int64 v63; // rdi
  __int64 v64; // rax
  __int16 v65; // dx
  __int128 *v66; // rax
  __int128 v67; // xmm0
  _OWORD *v68; // rax
  int v69; // eax
  __int16 v70; // ax
  int v71; // edx
  __int16 v72; // bx
  __int64 j; // rdi
  _WORD *v74; // r13
  int v75; // r15d
  unsigned int v76; // r14d
  __int64 v77; // rsi
  __int64 v78; // r11
  const IN6_ADDR *v79; // rcx
  struct _NET_BUFFER *v80; // rsi
  unsigned int v81; // eax
  __int64 v82; // rcx
  _QWORD *v83; // rax
  _DWORD *v84; // rcx
  __int64 v85; // rcx
  __int64 v86; // r9
  int v87; // eax
  int v88; // eax
  bool v89; // zf
  int v90; // eax
  __int64 v91; // r8
  __int64 v92; // rax
  __int64 v93; // r10
  unsigned int v94; // r15d
  __int64 v95; // r14
  __int64 *v96; // rcx
  __int64 v97; // rax
  __int64 v98; // rdx
  unsigned int v99; // ecx
  __int64 (__fastcall *v100)(__int64); // rax
  unsigned int v101; // eax
  int v102; // eax
  unsigned int v103; // ecx
  __int64 v104; // rax
  __int16 *v105; // r14
  __int16 v106; // ax
  unsigned __int16 v107; // cx
  __int64 v108; // r15
  __int64 v109; // rax
  __int64 v110; // rsi
  __int64 v111; // rax
  __int16 v112; // dx
  __int128 *v113; // rax
  __int128 v114; // xmm0
  _OWORD *v115; // rax
  int v116; // eax
  __int16 v117; // ax
  int v118; // edx
  unsigned __int64 v119; // rcx
  unsigned int v120; // eax
  __int64 v121; // rax
  unsigned __int64 v122; // rcx
  unsigned int v123; // edi
  _QWORD *v124; // rsi
  unsigned __int64 v125; // rbx
  __int64 v126; // rdx
  unsigned int v127; // esi
  unsigned int **v128; // rax
  PVOID v129; // rbx
  unsigned int v130; // edi
  __int64 CompartmentUnderLock; // rdi
  __int64 *v132; // rax
  __int64 v133; // r15
  unsigned __int64 v134; // rbx
  __int64 v135; // r14
  __int64 v136; // rdi
  __int64 v137; // rax
  __int64 i; // rbx
  __int64 v139; // rax
  __int64 v140; // rax
  __int64 v141; // rax
  unsigned __int64 v142; // rbx
  unsigned __int64 v143; // rbx
  __int64 v144; // rdx
  __int64 v145; // rdx
  struct _NET_BUFFER *v146; // rcx
  unsigned int CurrentMdlOffset; // eax
  char v148; // [rsp+60h] [rbp-A0h]
  unsigned int v149; // [rsp+64h] [rbp-9Ch]
  bool v150; // [rsp+68h] [rbp-98h]
  KIRQL v151; // [rsp+6Ch] [rbp-94h] BYREF
  KIRQL v152[3]; // [rsp+6Dh] [rbp-93h] BYREF
  void *Src; // [rsp+70h] [rbp-90h]
  PVOID P; // [rsp+78h] [rbp-88h]
  __int64 v155; // [rsp+80h] [rbp-80h] BYREF
  __int64 v156; // [rsp+88h] [rbp-78h]
  __int16 v157[4]; // [rsp+90h] [rbp-70h] BYREF
  _WORD *v158; // [rsp+98h] [rbp-68h] BYREF
  __int64 v159; // [rsp+A0h] [rbp-60h]
  __int16 v160[2]; // [rsp+A8h] [rbp-58h] BYREF
  __int16 v161; // [rsp+ACh] [rbp-54h] BYREF
  __int16 v162[2]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v163; // [rsp+B4h] [rbp-4Ch] BYREF
  unsigned int v164; // [rsp+B8h] [rbp-48h] BYREF
  unsigned int LockArray_high; // [rsp+BCh] [rbp-44h]
  ULONG ActiveProcessorCount; // [rsp+C0h] [rbp-40h]
  __int64 v167; // [rsp+C8h] [rbp-38h]
  __int128 v168; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v169; // [rsp+E0h] [rbp-20h]
  __int128 v170; // [rsp+F0h] [rbp-10h]
  __int128 v171; // [rsp+100h] [rbp+0h] BYREF
  __int128 v172; // [rsp+110h] [rbp+10h]
  __int128 v173; // [rsp+120h] [rbp+20h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+130h] [rbp+30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v175; // [rsp+148h] [rbp+48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v176; // [rsp+160h] [rbp+60h] BYREF
  struct _KLOCK_QUEUE_HANDLE v177; // [rsp+178h] [rbp+78h] BYREF
  _OWORD v178[3]; // [rsp+190h] [rbp+90h] BYREF
  _OWORD v179[3]; // [rsp+1C0h] [rbp+C0h] BYREF
  _OWORD v180[2]; // [rsp+1F0h] [rbp+F0h] BYREF
  __int64 v181; // [rsp+210h] [rbp+110h]

  v2 = a1;
  v156 = a1;
  v159 = a2;
  P = v180;
  v149 = 5;
  memset(v180, 0, sizeof(v180));
  v181 = 0LL;
  v3 = a2;
  v148 = 1;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  while ( 1 )
  {
    v4 = *(__int64 **)(v3 + 72);
    v5 = -1073741811;
    v6 = 2;
    if ( v4 )
      break;
    v7 = *(_QWORD *)(v3 + 8);
    if ( *(int *)(v7 + 140) < 0 )
      goto LABEL_57;
    v8 = *(_WORD **)(v3 + 24);
    if ( *(_WORD *)(v2 + 24) == 23 )
    {
      if ( *v8 || v8[1] || v8[2] || v8[3] || v8[4] || v8[5] || v8[6] )
        goto LABEL_17;
      v9 = v8[7] == 0;
    }
    else
    {
      v9 = *(_DWORD *)v8 == 0;
    }
    if ( v9 && *(_DWORD *)(*(_QWORD *)(v3 + 32) + 24LL) != 4 )
    {
      v6 = 0;
      v10 = -536852987;
LABEL_56:
      UdpInspectReceiveDiscard(v2, 0, 0, v3, 0, v6, v10);
      *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = v5;
      v40 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
      ++*(_DWORD *)(v40 + *(_QWORD *)(v2 + 128) + 12);
      goto LABEL_57;
    }
LABEL_17:
    v11 = *(struct _NET_BUFFER **)(v7 + 8);
    if ( v11->DataLength < 8 )
    {
      v10 = -536852986;
      goto LABEL_56;
    }
    DataBuffer = (__int64 *)NdisGetDataBuffer(v11, 8u, (PVOID)(v3 + 88), 1u, 0);
    v4 = DataBuffer;
    v13 = (unsigned __int16)__ROR2__(*((_WORD *)DataBuffer + 2), 8);
    if ( v13 < 8 || v13 > v11->DataLength )
    {
      v10 = -536852985;
      goto LABEL_56;
    }
    v14 = *(_QWORD *)(v3 + 8);
    if ( *(_WORD *)(v14 + 280) )
      goto LABEL_24;
    if ( *((_WORD *)DataBuffer + 3) )
    {
      v168 = 0LL;
      v169 = 0LL;
      v170 = 0LL;
      v16 = (_QWORD *)WfpNblInfoGet(v14);
      if ( !v16 || v16 == MmBadPointer || (v17 = (_DWORD *)v16[3]) == 0LL || (*v17 & 0x100000) == 0 )
      {
        v18 = *(_QWORD *)(v2 + 32);
        v19 = *(_QWORD *)(v3 + 8);
        v20 = *(_DWORD *)(v18 + 16);
        if ( v20 == 6 )
        {
          v21 = *(_DWORD *)(v19 + 144);
          if ( (v21 & 8) == 0 )
          {
            if ( (v21 & 1) != 0 )
              goto LABEL_47;
            goto LABEL_37;
          }
        }
        else
        {
          if ( v20 != 17 )
            goto LABEL_37;
          v22 = *(_DWORD *)(v19 + 144);
          if ( (v22 & 0x10) == 0 )
          {
            if ( (v22 & 2) != 0 )
              goto LABEL_47;
LABEL_37:
            v23 = *(_QWORD *)(v2 + 40);
            v24 = *(_QWORD *)(v3 + 24);
            *(_QWORD *)&v168 = v23;
            v25 = *(_QWORD *)(v19 + 8);
            v26 = *(_QWORD *)(v3 + 32);
            *((_QWORD *)&v168 + 1) = v25;
            *(_QWORD *)&v169 = v24;
            v27 = *(__int64 **)(v26 + 16);
            v28 = *(_QWORD *)(v2 + 48);
            v29 = *v27;
            *((_QWORD *)&v169 + 1) = *v27;
            v30 = *(_DWORD *)(v18 + 16);
            *(_QWORD *)&v170 = v30;
            DWORD2(v170) = v13;
            v31 = *(__int64 (__fastcall **)(__int64))(v28 + 8);
            if ( v31 == IpNlpChecksumDatagram )
            {
              if ( !v24 || v30 == 1 )
                v32 = 0;
              else
                v32 = NetioPhComputePseudoHeaderChecksum(
                        v24,
                        v29,
                        *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v23 + 16LL) + 6LL),
                        v13,
                        v30);
              if ( v25 )
                v33 = (unsigned __int16)NetioPhChecksumIpDatagramWithInitialChecksum(v25, v13, v32);
              else
                v33 = (unsigned __int16)(v32 + HIWORD(v32) + ((unsigned int)((unsigned __int16)v32 + HIWORD(v32)) >> 16));
            }
            else
            {
              v33 = v31((__int64)&v168);
            }
            if ( v33 != 0xFFFF )
            {
LABEL_47:
              v10 = -536852984;
              v6 = 3;
              v5 = -1073741761;
              goto LABEL_56;
            }
          }
        }
      }
    }
    else if ( *(_WORD *)(v2 + 24) == 23 )
    {
      goto LABEL_47;
    }
LABEL_24:
    v15 = v11->CurrentMdlOffset + 8;
    if ( v15 >= *(_DWORD *)(v11->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(v11, 8u, 0, 0LL);
    }
    else
    {
      v11->DataOffset += 8;
      v11->DataLength -= 8;
      v11->CurrentMdlOffset = v15;
    }
    *(_DWORD *)(v3 + 48) += 8;
    *(_QWORD *)(v3 + 72) = v4;
    if ( v4 )
      break;
LABEL_57:
    v3 = *(_QWORD *)v3;
    v159 = v3;
    if ( !v3 )
      return;
  }
  v34 = *v4;
  while ( 2 )
  {
    *(_QWORD *)v157 = v34;
    while ( 2 )
    {
      v35 = *(_QWORD *)(v3 + 32);
      v155 = 0LL;
      v158 = 0LL;
      if ( (unsigned int)(*(_DWORD *)(v35 + 24) - 1) <= 1 )
      {
        if ( (*(_BYTE *)(v159 + 16) & 1) != 0 )
          v127 = *(_DWORD *)(*(_QWORD *)(v159 + 8) + 208LL) % ActiveProcessorCount;
        else
          v127 = LockArray_high;
        v128 = *(unsigned int ***)(v35 + 8);
        v129 = UdpCompartmentSet;
        v152[0] = 0;
        v164 = 0;
        v130 = **v128;
        if ( v130 == 1 )
        {
          CompartmentUnderLock = *((_QWORD *)UdpCompartmentSet + 41);
        }
        else
        {
          RtlAcquireScalableReadLock((PKSPIN_LOCK)UdpCompartmentSet, &v164, v152);
          CompartmentUnderLock = InetGetCompartmentUnderLock(v129, v130, 0LL);
          RtlReleaseScalableReadLock((__int64)v129, v164, v152[0]);
        }
        v132 = *(__int64 **)(CompartmentUnderLock + 32);
        memset(&v176, 0, sizeof(v176));
        v133 = *v132;
        v134 = (unsigned __int16)__ROR2__(v157[1], 8);
        v135 = *(_QWORD *)(*v132 + 8 * (v134 >> 8) + 224);
        _InterlockedIncrement((volatile signed __int32 *)(v135 + 8));
        if ( !KeTestSpinLock((PKSPIN_LOCK)v135) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v135 + 8));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v135, &v176);
          _InterlockedIncrement((volatile signed __int32 *)(v135 + 8));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v176);
        }
        if ( *(_WORD *)(v135 + 16) )
        {
          v136 = *(_QWORD *)(v135 + 24) + 32LL * (unsigned __int8)v134;
          if ( !*(_QWORD *)(v136 + 16)
            || (*(_DWORD *)v136 & 2) == 0
            || !*(_QWORD *)(v136 + 24)
            || ((v137 = LookupEndpointFromPerProcEndpointTable(
                          *(_QWORD *)(v135 + 24) + 32LL * (unsigned __int8)v134,
                          *(unsigned __int16 *)(v2 + 24),
                          *(_QWORD *)(v35 + 16),
                          v127),
                 (i = v137) == 0)
             || !(unsigned __int8)ReferenceEndpointInAssignmentIfMatched(v133, v137, v2, v35, 1))
            && ((v139 = LookupEndpointFromPerProcEndpointTable(v136, *(unsigned __int16 *)(v2 + 24), 0LL, v127),
                 (i = v139) == 0)
             || !(unsigned __int8)ReferenceEndpointInAssignmentIfMatched(v133, v139, v2, v35, 1))
            && ((v140 = LookupEndpointFromPerProcEndpointTable(v136, 0LL, 0LL, v127), (i = v140) == 0)
             || !(unsigned __int8)ReferenceEndpointInAssignmentIfMatched(v133, v140, v2, v35, 1)) )
          {
            for ( i = *(_QWORD *)(v136 + 16); i; i = *(_QWORD *)(i & 0xFFFFFFFFFFFFFFFCuLL) )
            {
              v162[0] = 0;
              if ( (i & 3) != 0 )
              {
                v141 = (*(__int64 (__fastcall **)(unsigned __int64, __int64, __int16 *))(v133 + 112))(
                         i & 0xFFFFFFFFFFFFFFFCuLL,
                         i & 3,
                         v162);
                if ( v141 != -1
                  && (!v162[0] || v162[0] == *(_WORD *)(v2 + 24))
                  && (!v141 || v141 == *(_QWORD *)(v35 + 16))
                  && (i & 3) == 1
                  && (*(_DWORD *)((i & 0xFFFFFFFFFFFFFFFCuLL) + 16) & 2) == 0
                  && (*(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, __int64, __int64, _QWORD))(v133 + 128))(
                       i & 0xFFFFFFFFFFFFFFFCuLL,
                       1LL,
                       v2,
                       v35,
                       0LL) )
                {
                  break;
                }
              }
            }
          }
          _InterlockedDecrement((volatile signed __int32 *)(v135 + 8));
          v142 = i & 0xFFFFFFFFFFFFFFFCuLL;
          if ( v142 )
          {
            v143 = v142 - 112;
            memset(&v177, 0, sizeof(v177));
            _InterlockedIncrement((volatile signed __int32 *)(v143 + 8));
            if ( !KeTestSpinLock((PKSPIN_LOCK)v143) )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v143 + 8));
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v143, &v177);
              _InterlockedIncrement((volatile signed __int32 *)(v143 + 8));
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v177);
            }
            if ( (*(_DWORD *)(v143 + 20) & 8) != 0 )
            {
              UdpDeliverDatagrams(v2, v143, v159, v157, &v155, &v158);
            }
            else
            {
              _InterlockedDecrement((volatile signed __int32 *)(v143 + 8));
              UdpDiscardDatagrams(v2, v159, (unsigned __int16 *)v157, &v155, &v158, -536852981);
            }
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v143 + 16), 0xFFFFFFFF) == 1 )
            {
              if ( KeGetCurrentIrql() )
              {
                NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v143 + 200);
              }
              else
              {
                *(_QWORD *)(v143 + 200) = 0LL;
                UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(v143 + 200), v144);
              }
            }
            goto LABEL_266;
          }
        }
        else
        {
          _InterlockedDecrement((volatile signed __int32 *)(v135 + 8));
        }
        UdpDiscardDatagrams(v2, v159, (unsigned __int16 *)v157, &v155, &v158, -536852982);
        goto LABEL_266;
      }
      v36 = *(unsigned int ***)(v35 + 8);
      v37 = UdpCompartmentSet;
      v151 = 0;
      v163 = 0;
      v38 = **v36;
      if ( v38 == 1 )
      {
        v39 = *((_QWORD *)UdpCompartmentSet + 41);
      }
      else
      {
        RtlAcquireScalableReadLock((PKSPIN_LOCK)UdpCompartmentSet, &v163, &v151);
        v39 = InetGetCompartmentUnderLock(v37, v38, 0LL);
        RtlReleaseScalableReadLock((__int64)v37, v163, v151);
      }
      v41 = *(__int64 **)(v39 + 32);
      v42 = 0;
      Pool2 = P;
      Src = P;
      memset(&LockHandle, 0, sizeof(LockHandle));
      v44 = *v41;
      v45 = (unsigned __int16)__ROR2__(v157[1], 8);
      v46 = *(_QWORD *)(*v41 + 8 * (v45 >> 8) + 224);
      _InterlockedIncrement((volatile signed __int32 *)(v46 + 8));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v46) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v46 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v46, &LockHandle);
        _InterlockedIncrement((volatile signed __int32 *)(v46 + 8));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      if ( !*(_WORD *)(v46 + 16) )
        goto LABEL_73;
      v48 = (__int64 *)(32LL * (unsigned __int8)v45 + 16 + *(_QWORD *)(v46 + 24));
      if ( !*v48 )
        goto LABEL_73;
      while ( 2 )
      {
        v160[0] = 0;
        v49 = *v48;
        if ( *v48 )
        {
          v47 = (unsigned __int8)v49;
          if ( (v49 & 3) == 0 )
            goto LABEL_72;
        }
        else
        {
          LOBYTE(v47) = 0;
        }
        LOBYTE(v47) = v47 & 3;
        if ( (*(__int64 (__fastcall **)(unsigned __int64, __int64, __int16 *))(v44 + 112))(
               v49 & 0xFFFFFFFFFFFFFFFCuLL,
               v47,
               v160) == -1
          || v160[0] && v2 && v160[0] != *(_WORD *)(v2 + 24) )
        {
LABEL_72:
          v48 = (__int64 *)(*v48 & 0xFFFFFFFFFFFFFFFCuLL);
          if ( !*v48 )
            goto LABEL_73;
          continue;
        }
        break;
      }
      while ( 2 )
      {
        P = Pool2;
        if ( v42 < v149 )
          goto LABEL_86;
        v58 = 10 * v149 + 1;
        v149 = v58;
        if ( v58 <= v42 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v46 + 8));
          v50 = v42;
          v52 = 0;
          v149 = v42;
          v150 = 0;
          v51 = Pool2;
          P = Pool2;
        }
        else
        {
          Pool2 = (PVOID)ExAllocatePool2(66LL, 8LL * v58, 1128623689LL);
          if ( Pool2 )
          {
            if ( Src )
            {
              memmove(Pool2, Src, 8LL * v42);
              if ( !v148 )
                ExFreePoolWithTag(Src, 0x43456E49u);
            }
            v148 = 0;
            Src = Pool2;
LABEL_86:
            if ( (*(_BYTE *)v48 & 3) == 1 )
            {
              v59 = v159;
              LOBYTE(v59) = 1;
              if ( (*(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, __int64, __int64, __int64))(v44 + 128))(
                     *v48 & 0xFFFFFFFFFFFFFFFCuLL,
                     v59,
                     v2,
                     v35,
                     v159) )
              {
                v60 = v42++;
                *((_QWORD *)Pool2 + v60) = *v48;
              }
            }
            v48 = (__int64 *)(*v48 & 0xFFFFFFFFFFFFFFFCuLL);
            if ( *v48 )
            {
              while ( 2 )
              {
                v161 = 0;
                v61 = *v48;
                if ( *v48 )
                {
                  v47 = (unsigned __int8)v61;
                  if ( (v61 & 3) == 0 )
                  {
LABEL_98:
                    v48 = (__int64 *)(*v48 & 0xFFFFFFFFFFFFFFFCuLL);
                    if ( !*v48 )
                      goto LABEL_73;
                    continue;
                  }
                }
                else
                {
                  LOBYTE(v47) = 0;
                }
                break;
              }
              LOBYTE(v47) = v47 & 3;
              if ( (*(__int64 (__fastcall **)(unsigned __int64, __int64, __int16 *))(v44 + 112))(
                     v61 & 0xFFFFFFFFFFFFFFFCuLL,
                     v47,
                     &v161) != -1
                && (!v161 || !v2 || v161 == *(_WORD *)(v2 + 24)) )
              {
                continue;
              }
              goto LABEL_98;
            }
LABEL_73:
            _InterlockedDecrement((volatile signed __int32 *)(v46 + 8));
            v50 = v149;
            if ( v42 < v149 )
              *((_QWORD *)Pool2 + v42) = 0LL;
            P = Pool2;
            v51 = Pool2;
            v52 = v42 != 0;
            v150 = v42 != 0;
            if ( v42 )
            {
              j = 0LL;
              goto LABEL_208;
            }
          }
          else
          {
            _InterlockedDecrement((volatile signed __int32 *)(v46 + 8));
            v50 = v42;
            Pool2 = Src;
            v52 = 0;
            v51 = P;
            v150 = 0;
            v149 = v42;
          }
        }
        break;
      }
      v53 = v159;
      v54 = 1;
      LODWORD(v155) = 1;
      v167 = *(_QWORD *)(v159 + 32);
      *(_DWORD *)(*(_QWORD *)(v159 + 8) + 140LL) = -1073741249;
      v55 = *(__int16 **)(v53 + 72);
      if ( (byte_1C0222706 & 0x20) != 0 )
      {
        v149 = v50;
        Src = Pool2;
        P = v51;
        v150 = v52;
        if ( v55 )
        {
          v56 = *v55;
          v57 = v55[1];
        }
        else
        {
          v57 = 0;
          v56 = 0;
        }
        InetLogPacketDrop(v53, *(unsigned __int16 *)(v2 + 24), 17, v57, v56, 4);
      }
      if ( byte_1C0222880 )
      {
        if ( *(_QWORD *)(v53 + 8) )
        {
          PktMonContext = InetGetPktMonContext(v2, *(_QWORD *)(v53 + 56));
          v63 = PktMonContext;
          if ( PktMonContext )
          {
            if ( (*(_DWORD *)(PktMonContext + 56) & 2) != 0 )
            {
              v64 = *(_QWORD *)(v53 + 32);
              v65 = *(_WORD *)(v2 + 24);
              P = v51;
              v150 = v52;
              memset(v178, 0, sizeof(v178));
              LOWORD(v178[0]) = v65;
              BYTE8(v178[2]) = 17;
              v66 = **(__int128 ***)(v64 + 16);
              if ( v65 == 23 )
              {
                v67 = *v66;
                v68 = *(_OWORD **)(v53 + 24);
                *(_OWORD *)((char *)v178 + 8) = v67;
                *(_OWORD *)((char *)&v178[1] + 8) = *v68;
              }
              else
              {
                DWORD2(v178[0]) = *(_DWORD *)v66;
                DWORD2(v178[1]) = **(_DWORD **)(v53 + 24);
              }
              if ( v55 )
                NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(v53 + 8) + 8LL), 8u, 0);
              if ( byte_1C0222880 && (*(_DWORD *)(v63 + 56) & 2) != 0 )
              {
                v69 = InetToPktMonDropReason(4LL);
                PktMonClientNblDrop(v63, *(_QWORD *)(v53 + 8), 6, (unsigned int)v178, 1, 1, v69, -536852980);
              }
              if ( v55 )
                NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(v53 + 8) + 8LL), 8u);
            }
            InetReleasePktMonContext(v2, *(_QWORD *)(v53 + 56));
          }
        }
      }
      v70 = *(_WORD *)(v2 + 24);
      v71 = *(_DWORD *)(v53 + 48) - 8;
      v72 = v157[0];
      if ( v70 == 2 )
      {
        WfpInTransportShimV4Discard(
          *(_QWORD *)(v53 + 32),
          v157[0],
          *(_BYTE *)(v53 + 16) & 1,
          v71,
          8,
          *(_QWORD *)(v53 + 56),
          *(_DWORD *)(v53 + 64),
          *(_QWORD *)(v53 + 8),
          4);
      }
      else if ( v70 == 23 )
      {
        WfpInTransportShimV6Discard(
          *(_QWORD *)(v53 + 32),
          *(_QWORD *)(v53 + 24),
          17,
          v157[1],
          v157[0],
          *(_BYTE *)(v53 + 16) & 1,
          v71,
          8,
          *(_QWORD *)(v53 + 56),
          *(_DWORD *)(v53 + 64),
          *(_QWORD *)(v53 + 8),
          4);
      }
      j = *(_QWORD *)v53;
      if ( !*(_QWORD *)v53 )
        goto LABEL_194;
      while ( 2 )
      {
        v74 = *(_WORD **)(j + 72);
        v75 = -1073741811;
        v76 = 2;
        if ( v74 )
        {
          v158 = *(_WORD **)(j + 72);
LABEL_164:
          if ( v157[1] != v74[1] || v167 != *(_QWORD *)(j + 32) )
            goto LABEL_192;
          v104 = *(_QWORD *)(j + 8);
          LODWORD(v155) = v155 + 1;
          *(_DWORD *)(v104 + 140) = -1073741249;
          v105 = *(__int16 **)(j + 72);
          if ( (byte_1C0222706 & 0x20) != 0 )
          {
            if ( v105 )
            {
              v106 = *v105;
              v107 = v105[1];
            }
            else
            {
              v107 = 0;
              v106 = 0;
            }
            v108 = v156;
            InetLogPacketDrop(j, *(unsigned __int16 *)(v156 + 24), 17, v107, v106, 4);
          }
          else
          {
            v108 = v156;
          }
          if ( byte_1C0222880 )
          {
            if ( *(_QWORD *)(j + 8) )
            {
              v109 = InetGetPktMonContext(v108, *(_QWORD *)(j + 56));
              v110 = v109;
              if ( v109 )
              {
                if ( (*(_DWORD *)(v109 + 56) & 2) != 0 )
                {
                  v111 = *(_QWORD *)(j + 32);
                  v112 = *(_WORD *)(v108 + 24);
                  memset(v179, 0, sizeof(v179));
                  LOWORD(v179[0]) = v112;
                  BYTE8(v179[2]) = 17;
                  v113 = **(__int128 ***)(v111 + 16);
                  if ( v112 == 23 )
                  {
                    v114 = *v113;
                    v115 = *(_OWORD **)(j + 24);
                    *(_OWORD *)((char *)v179 + 8) = v114;
                    *(_OWORD *)((char *)&v179[1] + 8) = *v115;
                  }
                  else
                  {
                    DWORD2(v179[0]) = *(_DWORD *)v113;
                    DWORD2(v179[1]) = **(_DWORD **)(j + 24);
                  }
                  if ( v105 )
                    NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(j + 8) + 8LL), 8u, 0);
                  if ( byte_1C0222880 && (*(_DWORD *)(v110 + 56) & 2) != 0 )
                  {
                    v116 = InetToPktMonDropReason(4LL);
                    PktMonClientNblDrop(v110, *(_QWORD *)(j + 8), 6, (unsigned int)v179, 1, 1, v116, -536852980);
                  }
                  if ( v105 )
                    NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(j + 8) + 8LL), 8u);
                }
                InetReleasePktMonContext(v108, *(_QWORD *)(j + 56));
              }
            }
          }
          v117 = *(_WORD *)(v108 + 24);
          v118 = *(_DWORD *)(j + 48) - 8;
          if ( v117 == 2 )
          {
            WfpInTransportShimV4Discard(
              *(_QWORD *)(j + 32),
              v157[1],
              *(_BYTE *)(j + 16) & 1,
              v118,
              8,
              *(_QWORD *)(j + 56),
              *(_DWORD *)(j + 64),
              *(_QWORD *)(j + 8),
              4);
          }
          else if ( v117 == 23 )
          {
            WfpInTransportShimV6Discard(
              *(_QWORD *)(j + 32),
              *(_QWORD *)(j + 24),
              17,
              v72,
              v157[1],
              *(_BYTE *)(j + 16) & 1,
              v118,
              8,
              *(_QWORD *)(j + 56),
              *(_DWORD *)(j + 64),
              *(_QWORD *)(j + 8),
              4);
          }
          j = *(_QWORD *)j;
          if ( !j )
          {
LABEL_192:
            v2 = v156;
            goto LABEL_193;
          }
          continue;
        }
        break;
      }
      v77 = *(_QWORD *)(j + 8);
      if ( *(int *)(v77 + 140) >= 0 )
      {
        v78 = v156;
        v79 = *(const IN6_ADDR **)(j + 24);
        if ( *(_WORD *)(v156 + 24) == 23 )
        {
          if ( IN6_IS_ADDR_UNSPECIFIED(v79) )
            goto LABEL_131;
        }
        else if ( !*(_DWORD *)v79->u.Byte )
        {
LABEL_131:
          if ( *(_DWORD *)(*(_QWORD *)(j + 32) + 24LL) != 4 )
          {
            v76 = 0;
            v120 = -536852987;
            goto LABEL_200;
          }
        }
        v80 = *(struct _NET_BUFFER **)(v77 + 8);
        if ( v80->DataLength < 8 )
        {
          v120 = -536852986;
          goto LABEL_200;
        }
        v74 = NdisGetDataBuffer(v80, 8u, (PVOID)(j + 88), 1u, 0);
        v81 = (unsigned __int16)__ROR2__(v74[2], 8);
        LODWORD(v158) = v81;
        if ( v81 < 8 || v81 > v80->DataLength )
        {
          v78 = v156;
          v120 = -536852985;
          goto LABEL_200;
        }
        v82 = *(_QWORD *)(j + 8);
        if ( *(_WORD *)(v82 + 280) )
        {
LABEL_160:
          v103 = v80->CurrentMdlOffset + 8;
          if ( v103 >= *(_DWORD *)(v80->Link.Region + 40) )
          {
            NdisAdvanceNetBufferDataStart(v80, 8u, 0, 0LL);
          }
          else
          {
            v80->DataOffset += 8;
            v80->DataLength -= 8;
            v80->CurrentMdlOffset = v103;
          }
          *(_DWORD *)(j + 48) += 8;
          *(_QWORD *)(j + 72) = v74;
          v158 = v74;
          if ( !v74 )
            goto LABEL_202;
          goto LABEL_164;
        }
        if ( !v74[3] )
        {
          v78 = v156;
          if ( *(_WORD *)(v156 + 24) == 23 )
            goto LABEL_197;
          goto LABEL_160;
        }
        v171 = 0LL;
        v172 = 0LL;
        v173 = 0LL;
        v83 = (_QWORD *)WfpNblInfoGet(v82);
        if ( v83 )
        {
          if ( v83 != MmBadPointer )
          {
            v84 = (_DWORD *)v83[3];
            if ( v84 )
            {
              if ( (*v84 & 0x100000) != 0 )
                goto LABEL_160;
            }
          }
        }
        v78 = v156;
        v85 = *(_QWORD *)(j + 8);
        v86 = *(_QWORD *)(v156 + 32);
        v87 = *(_DWORD *)(v86 + 16);
        if ( v87 == 6 )
        {
          v88 = *(_DWORD *)(v85 + 144);
          if ( (v88 & 8) != 0 )
            goto LABEL_160;
          v89 = (v88 & 1) == 0;
          goto LABEL_149;
        }
        if ( v87 == 17 )
        {
          v90 = *(_DWORD *)(v85 + 144);
          if ( (v90 & 0x10) != 0 )
            goto LABEL_160;
          v89 = (v90 & 2) == 0;
LABEL_149:
          if ( !v89 )
            goto LABEL_197;
        }
        v91 = *(_QWORD *)(v156 + 40);
        v92 = *(_QWORD *)(j + 32);
        v93 = *(_QWORD *)(j + 24);
        v94 = (unsigned int)v158;
        *(_QWORD *)&v171 = v91;
        v95 = *(_QWORD *)(v85 + 8);
        *((_QWORD *)&v171 + 1) = v95;
        *(_QWORD *)&v172 = v93;
        v96 = *(__int64 **)(v92 + 16);
        v97 = *(_QWORD *)(v156 + 48);
        v98 = *v96;
        *((_QWORD *)&v172 + 1) = *v96;
        v99 = *(_DWORD *)(v86 + 16);
        *(_QWORD *)&v173 = v99;
        DWORD2(v173) = (_DWORD)v158;
        v100 = *(__int64 (__fastcall **)(__int64))(v97 + 8);
        if ( v100 == IpNlpChecksumDatagram )
        {
          if ( !v93 || v99 == 1 )
            v101 = 0;
          else
            v101 = NetioPhComputePseudoHeaderChecksum(
                     v93,
                     v98,
                     *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v91 + 16LL) + 6LL),
                     (unsigned int)v158,
                     v99);
          if ( v95 )
            v102 = (unsigned __int16)NetioPhChecksumIpDatagramWithInitialChecksum(v95, v94, v101);
          else
            v102 = (unsigned __int16)(v101 + HIWORD(v101) + ((unsigned int)((unsigned __int16)v101 + HIWORD(v101)) >> 16));
        }
        else
        {
          v102 = v100((__int64)&v171);
        }
        if ( v102 != 0xFFFF )
        {
          v78 = v156;
LABEL_197:
          v120 = -536852984;
          v76 = 3;
          v75 = -1073741761;
LABEL_200:
          UdpInspectReceiveDiscard(v78, 0, 0, j, 0, v76, v120);
          v2 = v156;
          *(_DWORD *)(*(_QWORD *)(j + 8) + 140LL) = v75;
          v121 = *(_QWORD *)(v2 + 128);
          v122 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
          v158 = 0LL;
          ++*(_DWORD *)(v122 + v121 + 12);
          goto LABEL_203;
        }
        goto LABEL_160;
      }
      v158 = 0LL;
LABEL_202:
      v2 = v156;
LABEL_203:
      for ( j = *(_QWORD *)j; j; j = *(_QWORD *)j )
      {
        v158 = UdpBeginDelivery(v2, j);
        if ( v158 )
          break;
      }
LABEL_193:
      v54 = v155;
LABEL_194:
      v52 = v150;
      v50 = v149;
      v119 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
      *(_DWORD *)(v119 + *(_QWORD *)(v2 + 128) + 8) += v54;
LABEL_208:
      v155 = j;
      v123 = 0;
      if ( v50 )
      {
        v124 = Src;
        do
        {
          if ( (*v124 & 0xFFFFFFFFFFFFFFFCuLL) == 0 )
            break;
          v125 = (*v124 & 0xFFFFFFFFFFFFFFFCuLL) - 112;
          if ( v52 )
          {
            memset(&v175, 0, sizeof(v175));
            _InterlockedIncrement((volatile signed __int32 *)(v125 + 8));
            if ( !KeTestSpinLock((PKSPIN_LOCK)v125) )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v125 + 8));
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v125, &v175);
              _InterlockedIncrement((volatile signed __int32 *)(v125 + 8));
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v175);
            }
            if ( (*(_DWORD *)(v125 + 20) & 8) != 0 )
              UdpDeliverDatagrams(v2, v125, v159, v157, &v155, &v158);
            else
              _InterlockedDecrement((volatile signed __int32 *)(v125 + 8));
            v50 = v149;
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v125 + 16), 0xFFFFFFFF) == 1 )
          {
            if ( KeGetCurrentIrql() )
            {
              NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v125 + 200);
            }
            else
            {
              *(_QWORD *)(v125 + 200) = 0LL;
              UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(v125 + 200), v126);
            }
            v50 = v149;
          }
          ++v123;
          ++v124;
        }
        while ( v123 < v50 );
      }
LABEL_266:
      v145 = v159;
      if ( (*(_BYTE *)(v159 + 16) & 8) == 0 )
      {
        do
        {
          if ( *(_QWORD *)(v145 + 72) )
          {
            v146 = *(struct _NET_BUFFER **)(*(_QWORD *)(v145 + 8) + 8LL);
            CurrentMdlOffset = v146->CurrentMdlOffset;
            if ( CurrentMdlOffset < 8 )
            {
              NdisRetreatNetBufferDataStart(v146, 8u, 0, NetioAllocateMdl);
              v145 = v159;
            }
            else
            {
              v146->DataOffset -= 8;
              v146->DataLength += 8;
              v146->CurrentMdlOffset = CurrentMdlOffset - 8;
            }
            *(_DWORD *)(v145 + 48) -= 8;
          }
          v145 = *(_QWORD *)v145;
          v159 = v145;
        }
        while ( v145 != v155 );
      }
      v3 = v155;
      v159 = v155;
      if ( !v158 )
      {
        if ( !v155 )
          goto LABEL_277;
        continue;
      }
      break;
    }
    if ( v155 )
    {
      v34 = *(_QWORD *)v158;
      continue;
    }
    break;
  }
LABEL_277:
  if ( !v148 )
    ExFreePoolWithTag(P, 0x43456E49u);
}
