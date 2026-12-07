/*
 * XREFs of UdpReceiveDatagrams
 * Callers:
 *     UdpNlClientReceiveDatagrams
 *     UdpNlClientReceivePreValidatedDatagrams
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     IN6_IS_ADDR_UNSPECIFIED
 *     InetGetCompartmentUnderLock
 *     InetGetPktMonContext
 *     InetLogPacketDrop
 *     InetReleasePktMonContext
 *     InetToPktMonDropReason
 *     LookupEndpointFromPerProcEndpointTable
 *     memmove
 *     NetioAdvanceNetBuffer
 *     NetioRetreatNetBuffer
 *     PktMonClientNblDrop
 *     ReferenceEndpointInAssignmentIfMatched
 *     RtlAcquireScalableReadLock
 *     RtlReleaseScalableReadLock
 *     UdpBeginDelivery
 *     UdpCleanupEndpointWorkQueueRoutine
 *     UdpDeliverDatagrams
 *     UdpDiscardDatagrams
 *     UdpInspectReceiveDiscard
 *     WfpInTransportShimV4Discard
 *     WfpInTransportShimV6Discard
 */

void __fastcall UdpReceiveDatagrams(__int64 a1, __int64 *a2)
{
  __int64 v2; // r12
  __int64 *v3; // r13
  __int64 *v4; // rdi
  int v5; // r15d
  int v6; // r14d
  __int64 v7; // rbx
  _WORD *v8; // rax
  bool v9; // zf
  int v10; // eax
  _NET_BUFFER *v11; // rbx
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
  int **v36; // rax
  PVOID v37; // rbx
  int v38; // edi
  volatile signed __int32 *v39; // rdi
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
  __int64 *v53; // rsi
  int v54; // r15d
  USHORT *v55; // rbx
  USHORT v56; // ax
  USHORT v57; // cx
  unsigned int v58; // ecx
  __int64 *v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // rcx
  volatile signed __int32 *PktMonContext; // rax
  __int64 v63; // rdi
  __int64 v64; // rax
  __int16 v65; // dx
  __int128 *v66; // rax
  __int128 v67; // xmm0
  _OWORD *v68; // rax
  int v69; // eax
  __int16 v70; // ax
  unsigned int v71; // edx
  unsigned __int16 v72; // bx
  __int64 j; // rdi
  __int16 *v74; // r13
  int v75; // r15d
  int v76; // r14d
  __int64 v77; // rsi
  __int64 v78; // r11
  const IN6_ADDR *v79; // rcx
  _NET_BUFFER *v80; // rsi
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
  USHORT *v105; // r14
  USHORT v106; // ax
  USHORT v107; // cx
  __int64 v108; // r15
  volatile signed __int32 *v109; // rax
  __int64 v110; // rsi
  __int64 v111; // rax
  __int16 v112; // dx
  __int128 *v113; // rax
  __int128 v114; // xmm0
  _OWORD *v115; // rax
  int v116; // eax
  __int16 v117; // ax
  unsigned int v118; // edx
  unsigned __int64 v119; // rcx
  int v120; // eax
  __int64 v121; // rax
  unsigned __int64 v122; // rcx
  unsigned int v123; // edi
  _QWORD *v124; // rsi
  __int64 v125; // rbx
  __int64 v126; // rdx
  __int64 v127; // r8
  int v128; // esi
  int **v129; // rax
  PVOID v130; // rbx
  int v131; // edi
  volatile signed __int32 *CompartmentUnderLock; // rdi
  __int64 *v133; // rax
  __int64 v134; // r15
  unsigned __int64 v135; // rbx
  __int64 v136; // r14
  __int64 v137; // rdi
  __int64 v138; // rax
  __int64 i; // rbx
  __int64 v140; // rax
  __int64 v141; // rax
  __int64 v142; // rax
  unsigned __int64 v143; // rbx
  __int64 v144; // rbx
  __int64 v145; // rdx
  __int64 v146; // r8
  __int64 *v147; // rdx
  _NET_BUFFER *v148; // rcx
  unsigned int CurrentMdlOffset; // eax
  __int64 AlignOffset; // [rsp+20h] [rbp-E0h]
  __int64 AlignOffseta; // [rsp+20h] [rbp-E0h]
  char v152; // [rsp+60h] [rbp-A0h]
  unsigned int v153; // [rsp+64h] [rbp-9Ch]
  bool v154; // [rsp+68h] [rbp-98h]
  KIRQL v155; // [rsp+6Ch] [rbp-94h] BYREF
  KIRQL v156[3]; // [rsp+6Dh] [rbp-93h] BYREF
  void *Src; // [rsp+70h] [rbp-90h]
  PVOID P; // [rsp+78h] [rbp-88h]
  __int64 *v159; // [rsp+80h] [rbp-80h] BYREF
  __int64 v160; // [rsp+88h] [rbp-78h]
  __int16 v161[4]; // [rsp+90h] [rbp-70h] BYREF
  __int16 *v162; // [rsp+98h] [rbp-68h] BYREF
  __int64 *v163; // [rsp+A0h] [rbp-60h]
  __int16 v164[2]; // [rsp+A8h] [rbp-58h] BYREF
  __int16 v165; // [rsp+ACh] [rbp-54h] BYREF
  __int16 v166[2]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v167; // [rsp+B4h] [rbp-4Ch] BYREF
  unsigned int v168; // [rsp+B8h] [rbp-48h] BYREF
  int LockArray_high; // [rsp+BCh] [rbp-44h]
  ULONG ActiveProcessorCount; // [rsp+C0h] [rbp-40h]
  __int64 v171; // [rsp+C8h] [rbp-38h]
  __int128 v172; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v173; // [rsp+E0h] [rbp-20h]
  __int128 v174; // [rsp+F0h] [rbp-10h]
  __int128 v175; // [rsp+100h] [rbp+0h] BYREF
  __int128 v176; // [rsp+110h] [rbp+10h]
  __int128 v177; // [rsp+120h] [rbp+20h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+130h] [rbp+30h] BYREF
  _KLOCK_QUEUE_HANDLE v179; // [rsp+148h] [rbp+48h] BYREF
  _KLOCK_QUEUE_HANDLE v180; // [rsp+160h] [rbp+60h] BYREF
  _KLOCK_QUEUE_HANDLE v181; // [rsp+178h] [rbp+78h] BYREF
  _OWORD v182[3]; // [rsp+190h] [rbp+90h] BYREF
  _OWORD v183[3]; // [rsp+1C0h] [rbp+C0h] BYREF
  _OWORD v184[2]; // [rsp+1F0h] [rbp+F0h] BYREF
  __int64 v185; // [rsp+210h] [rbp+110h]

  v2 = a1;
  v160 = a1;
  v163 = a2;
  P = v184;
  v153 = 5;
  memset(v184, 0, sizeof(v184));
  v185 = 0LL;
  v3 = a2;
  v152 = 1;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  while ( 1 )
  {
    v4 = (__int64 *)v3[9];
    v5 = -1073741811;
    v6 = 2;
    if ( v4 )
    {
      break;
    }
    v7 = v3[1];
    if ( *(int *)(v7 + 140) < 0 )
    {
      goto LABEL_57;
    }
    v8 = (_WORD *)v3[3];
    if ( *(_WORD *)(v2 + 24) == 23 )
    {
      if ( *v8 || v8[1] || v8[2] || v8[3] || v8[4] || v8[5] || v8[6] )
      {
        goto LABEL_17;
      }
      v9 = v8[7] == 0;
    }
    else
    {
      v9 = *(_DWORD *)v8 == 0;
    }
    if ( v9 && *(_DWORD *)(v3[4] + 24) != 4 )
    {
      v6 = 0;
      v10 = -536852987;
LABEL_56:
      UdpInspectReceiveDiscard(v2, 0, 0, v3, 0, v6, v10);
      *(_DWORD *)(v3[1] + 140) = v5;
      v40 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
      ++*(_DWORD *)(v40 + *(_QWORD *)(v2 + 128) + 12);
      goto LABEL_57;
    }
LABEL_17:
    v11 = *(_NET_BUFFER **)(v7 + 8);
    if ( v11->DataLength < 8 )
    {
      v10 = -536852986;
      goto LABEL_56;
    }
    DataBuffer = (__int64 *)NdisGetDataBuffer(v11, 8u, v3 + 11, 1u, 0);
    v4 = DataBuffer;
    v13 = (unsigned __int16)__ROR2__(*((_WORD *)DataBuffer + 2), 8);
    if ( v13 < 8 || v13 > v11->DataLength )
    {
      v10 = -536852985;
      goto LABEL_56;
    }
    v14 = v3[1];
    if ( *(_WORD *)(v14 + 280) )
    {
      goto LABEL_24;
    }
    if ( *((_WORD *)DataBuffer + 3) )
    {
      v172 = 0LL;
      v173 = 0LL;
      v174 = 0LL;
      v16 = (_QWORD *)WfpNblInfoGet(v14);
      if ( !v16 || v16 == MmBadPointer || (v17 = (_DWORD *)v16[3]) == 0LL || (*v17 & 0x100000) == 0 )
      {
        v18 = *(_QWORD *)(v2 + 32);
        v19 = v3[1];
        v20 = *(_DWORD *)(v18 + 16);
        if ( v20 == 6 )
        {
          v21 = *(_DWORD *)(v19 + 144);
          if ( (v21 & 8) == 0 )
          {
            if ( (v21 & 1) != 0 )
            {
              goto LABEL_47;
            }
            goto LABEL_37;
          }
        }
        else
        {
          if ( v20 != 17 )
          {
            goto LABEL_37;
          }
          v22 = *(_DWORD *)(v19 + 144);
          if ( (v22 & 0x10) == 0 )
          {
            if ( (v22 & 2) != 0 )
            {
              goto LABEL_47;
            }
LABEL_37:
            v23 = *(_QWORD *)(v2 + 40);
            v24 = v3[3];
            *(_QWORD *)&v172 = v23;
            v25 = *(_QWORD *)(v19 + 8);
            v26 = v3[4];
            *((_QWORD *)&v172 + 1) = v25;
            *(_QWORD *)&v173 = v24;
            v27 = *(__int64 **)(v26 + 16);
            v28 = *(_QWORD *)(v2 + 48);
            v29 = *v27;
            *((_QWORD *)&v173 + 1) = *v27;
            v30 = *(_DWORD *)(v18 + 16);
            *(_QWORD *)&v174 = v30;
            DWORD2(v174) = v13;
            v31 = *(__int64 (__fastcall **)(__int64))(v28 + 8);
            if ( v31 == IpNlpChecksumDatagram )
            {
              if ( !v24 || v30 == 1 )
              {
                v32 = 0;
              }
              else
              {
                LODWORD(AlignOffset) = v30;
                v32 = NetioPhComputePseudoHeaderChecksum(
                        v24,
                        v29,
                        *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v23 + 16LL) + 6LL),
                        v13,
                        AlignOffset);
              }
              if ( v25 )
              {
                v33 = (unsigned __int16)NetioPhChecksumIpDatagramWithInitialChecksum(v25, v13, v32);
              }
              else
              {
                v33 = (unsigned __int16)(v32 + HIWORD(v32) + ((unsigned int)((unsigned __int16)v32 + HIWORD(v32)) >> 16));
              }
            }
            else
            {
              v33 = v31((__int64)&v172);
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
    *((_DWORD *)v3 + 12) += 8;
    v3[9] = (__int64)v4;
    if ( v4 )
    {
      break;
    }
LABEL_57:
    v3 = (__int64 *)*v3;
    v163 = v3;
    if ( !v3 )
    {
      return;
    }
  }
  v34 = *v4;
  while ( 2 )
  {
    *(_QWORD *)v161 = v34;
    while ( 2 )
    {
      v35 = v3[4];
      v159 = 0LL;
      v162 = 0LL;
      if ( (unsigned int)(*(_DWORD *)(v35 + 24) - 1) <= 1 )
      {
        if ( (v163[2] & 1) != 0 )
        {
          v128 = *(_DWORD *)(v163[1] + 208) % ActiveProcessorCount;
        }
        else
        {
          v128 = LockArray_high;
        }
        v129 = *(int ***)(v35 + 8);
        v130 = UdpCompartmentSet;
        v156[0] = 0;
        v168 = 0;
        v131 = **v129;
        if ( v131 == 1 )
        {
          CompartmentUnderLock = (volatile signed __int32 *)*((_QWORD *)UdpCompartmentSet + 41);
        }
        else
        {
          RtlAcquireScalableReadLock((PKSPIN_LOCK)UdpCompartmentSet, &v168, v156);
          CompartmentUnderLock = InetGetCompartmentUnderLock((__int64)v130, v131, 0);
          RtlReleaseScalableReadLock((__int64)v130, v168, v156[0]);
        }
        v133 = (__int64 *)*((_QWORD *)CompartmentUnderLock + 4);
        memset(&v180, 0, sizeof(v180));
        v134 = *v133;
        v135 = (unsigned __int16)__ROR2__(v161[1], 8);
        v136 = *(_QWORD *)(*v133 + 8 * (v135 >> 8) + 224);
        _InterlockedIncrement((volatile signed __int32 *)(v136 + 8));
        if ( !KeTestSpinLock((PKSPIN_LOCK)v136) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v136 + 8));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v136, &v180);
          _InterlockedIncrement((volatile signed __int32 *)(v136 + 8));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v180);
        }
        if ( *(_WORD *)(v136 + 16) )
        {
          v137 = *(_QWORD *)(v136 + 24) + 32LL * (unsigned __int8)v135;
          if ( !*(_QWORD *)(v137 + 16)
            || (*(_DWORD *)v137 & 2) == 0
            || !*(_QWORD *)(v137 + 24)
            || ((v138 = LookupEndpointFromPerProcEndpointTable(
                          *(_QWORD *)(v136 + 24) + 32LL * (unsigned __int8)v135,
                          *(_WORD *)(v2 + 24),
                          *(_QWORD *)(v35 + 16),
                          v128),
                 (i = v138) == 0)
             || !ReferenceEndpointInAssignmentIfMatched(v134, v138, v2, v35, 1))
            && ((v140 = LookupEndpointFromPerProcEndpointTable(v137, *(_WORD *)(v2 + 24), 0LL, v128), (i = v140) == 0)
             || !ReferenceEndpointInAssignmentIfMatched(v134, v140, v2, v35, 1))
            && ((v141 = LookupEndpointFromPerProcEndpointTable(v137, 0, 0LL, v128), (i = v141) == 0)
             || !ReferenceEndpointInAssignmentIfMatched(v134, v141, v2, v35, 1)) )
          {
            for ( i = *(_QWORD *)(v137 + 16); i; i = *(_QWORD *)(i & 0xFFFFFFFFFFFFFFFCuLL) )
            {
              v166[0] = 0;
              if ( (i & 3) != 0 )
              {
                v142 = (*(__int64 (__fastcall **)(unsigned __int64, __int64, __int16 *))(v134 + 112))(
                         i & 0xFFFFFFFFFFFFFFFCuLL,
                         i & 3,
                         v166);
                if ( v142 != -1
                  && (!v166[0] || v166[0] == *(_WORD *)(v2 + 24))
                  && (!v142 || v142 == *(_QWORD *)(v35 + 16))
                  && (i & 3) == 1
                  && (*(_DWORD *)((i & 0xFFFFFFFFFFFFFFFCuLL) + 16) & 2) == 0
                  && (*(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, __int64, __int64, _QWORD))(v134 + 128))(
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
          _InterlockedDecrement((volatile signed __int32 *)(v136 + 8));
          v143 = i & 0xFFFFFFFFFFFFFFFCuLL;
          if ( v143 )
          {
            v144 = v143 - 112;
            memset(&v181, 0, sizeof(v181));
            _InterlockedIncrement((volatile signed __int32 *)(v144 + 8));
            if ( !KeTestSpinLock((PKSPIN_LOCK)v144) )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v144 + 8));
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v144, &v181);
              _InterlockedIncrement((volatile signed __int32 *)(v144 + 8));
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v181);
            }
            if ( (*(_DWORD *)(v144 + 20) & 8) != 0 )
            {
              UdpDeliverDatagrams(v2, v144, (__int64)v163, v161, (__int64 *)&v159, &v162);
            }
            else
            {
              _InterlockedDecrement((volatile signed __int32 *)(v144 + 8));
              UdpDiscardDatagrams(v2, v163, (unsigned __int16 *)v161, &v159, &v162, -536852981);
            }
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v144 + 16), 0xFFFFFFFF) == 1 )
            {
              if ( KeGetCurrentIrql() )
              {
                NetioInsertWorkQueue((__int64)&UdpCleanupEndpointWorkQueue, v144 + 200);
              }
              else
              {
                *(_QWORD *)(v144 + 200) = 0LL;
                UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(v144 + 200), v145, v146);
              }
            }
            goto LABEL_266;
          }
        }
        else
        {
          _InterlockedDecrement((volatile signed __int32 *)(v136 + 8));
        }
        UdpDiscardDatagrams(v2, v163, (unsigned __int16 *)v161, &v159, &v162, -536852982);
        goto LABEL_266;
      }
      v36 = *(int ***)(v35 + 8);
      v37 = UdpCompartmentSet;
      v155 = 0;
      v167 = 0;
      v38 = **v36;
      if ( v38 == 1 )
      {
        v39 = (volatile signed __int32 *)*((_QWORD *)UdpCompartmentSet + 41);
      }
      else
      {
        RtlAcquireScalableReadLock((PKSPIN_LOCK)UdpCompartmentSet, &v167, &v155);
        v39 = InetGetCompartmentUnderLock((__int64)v37, v38, 0);
        RtlReleaseScalableReadLock((__int64)v37, v167, v155);
      }
      v41 = (__int64 *)*((_QWORD *)v39 + 4);
      v42 = 0;
      Pool2 = P;
      Src = P;
      memset(&LockHandle, 0, sizeof(LockHandle));
      v44 = *v41;
      v45 = (unsigned __int16)__ROR2__(v161[1], 8);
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
      {
        goto LABEL_73;
      }
      v48 = (__int64 *)(32LL * (unsigned __int8)v45 + 16 + *(_QWORD *)(v46 + 24));
      if ( !*v48 )
      {
        goto LABEL_73;
      }
      while ( 2 )
      {
        v164[0] = 0;
        v49 = *v48;
        if ( *v48 )
        {
          v47 = (unsigned __int8)v49;
          if ( (v49 & 3) == 0 )
          {
            goto LABEL_72;
          }
        }
        else
        {
          LOBYTE(v47) = 0;
        }
        LOBYTE(v47) = v47 & 3;
        if ( (*(__int64 (__fastcall **)(unsigned __int64, __int64, __int16 *))(v44 + 112))(
               v49 & 0xFFFFFFFFFFFFFFFCuLL,
               v47,
               v164) == -1
          || v164[0] && v2 && v164[0] != *(_WORD *)(v2 + 24) )
        {
LABEL_72:
          v48 = (__int64 *)(*v48 & 0xFFFFFFFFFFFFFFFCuLL);
          if ( !*v48 )
          {
            goto LABEL_73;
          }
          continue;
        }
        break;
      }
      while ( 2 )
      {
        P = Pool2;
        if ( v42 < v153 )
        {
          goto LABEL_86;
        }
        v58 = 10 * v153 + 1;
        v153 = v58;
        if ( v58 <= v42 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v46 + 8));
          v50 = v42;
          v52 = 0;
          v153 = v42;
          v154 = 0;
          v51 = Pool2;
          P = Pool2;
        }
        else
        {
          Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 8LL * v58, 'CEnI');
          if ( Pool2 )
          {
            if ( Src )
            {
              memmove(Pool2, Src, 8LL * v42);
              if ( !v152 )
              {
                ExFreePoolWithTag(Src, 'CEnI');
              }
            }
            v152 = 0;
            Src = Pool2;
LABEL_86:
            if ( (*(_BYTE *)v48 & 3) == 1 )
            {
              v59 = v163;
              LOBYTE(v59) = 1;
              if ( (*(unsigned __int8 (__fastcall **)(unsigned __int64, __int64 *, __int64, __int64, __int64 *))(v44 + 128))(
                     *v48 & 0xFFFFFFFFFFFFFFFCuLL,
                     v59,
                     v2,
                     v35,
                     v163) )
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
                v165 = 0;
                v61 = *v48;
                if ( *v48 )
                {
                  v47 = (unsigned __int8)v61;
                  if ( (v61 & 3) == 0 )
                  {
LABEL_98:
                    v48 = (__int64 *)(*v48 & 0xFFFFFFFFFFFFFFFCuLL);
                    if ( !*v48 )
                    {
                      goto LABEL_73;
                    }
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
                     &v165) != -1
                && (!v165 || !v2 || v165 == *(_WORD *)(v2 + 24)) )
              {
                continue;
              }
              goto LABEL_98;
            }
LABEL_73:
            _InterlockedDecrement((volatile signed __int32 *)(v46 + 8));
            v50 = v153;
            if ( v42 < v153 )
            {
              *((_QWORD *)Pool2 + v42) = 0LL;
            }
            P = Pool2;
            v51 = Pool2;
            v52 = v42 != 0;
            v154 = v42 != 0;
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
            v154 = 0;
            v153 = v42;
          }
        }
        break;
      }
      v53 = v163;
      v54 = 1;
      LODWORD(v159) = 1;
      v171 = v163[4];
      *(_DWORD *)(v163[1] + 140) = -1073741249;
      v55 = (USHORT *)v53[9];
      if ( (unk_1C0222706 & 0x20) != 0 )
      {
        v153 = v50;
        Src = Pool2;
        P = v51;
        v154 = v52;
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
        InetLogPacketDrop((__int64)v53, *(_WORD *)(v2 + 24), 17, v57, v56, 4);
      }
      if ( byte_1C0222880 )
      {
        if ( v53[1] )
        {
          PktMonContext = InetGetPktMonContext(v2, v53[7]);
          v63 = (__int64)PktMonContext;
          if ( PktMonContext )
          {
            if ( (PktMonContext[14] & 2) != 0 )
            {
              v64 = v53[4];
              v65 = *(_WORD *)(v2 + 24);
              P = v51;
              v154 = v52;
              memset(v182, 0, sizeof(v182));
              LOWORD(v182[0]) = v65;
              BYTE8(v182[2]) = 17;
              v66 = **(__int128 ***)(v64 + 16);
              if ( v65 == 23 )
              {
                v67 = *v66;
                v68 = (_OWORD *)v53[3];
                *(_OWORD *)((char *)v182 + 8) = v67;
                *(_OWORD *)((char *)&v182[1] + 8) = *v68;
              }
              else
              {
                DWORD2(v182[0]) = *(_DWORD *)v66;
                DWORD2(v182[1]) = *(_DWORD *)v53[3];
              }
              if ( v55 )
              {
                NetioRetreatNetBuffer(*(_NET_BUFFER **)(v53[1] + 8), 8u, 0);
              }
              if ( byte_1C0222880 && (*(_DWORD *)(v63 + 56) & 2) != 0 )
              {
                v69 = InetToPktMonDropReason(4);
                PktMonClientNblDrop(v63, v53[1], 6, (__int64)v182, 1, 1, v69, -536852980);
              }
              if ( v55 )
              {
                NetioAdvanceNetBuffer(*(_NET_BUFFER **)(v53[1] + 8), 8u);
              }
            }
            InetReleasePktMonContext(v2, (void *)v53[7]);
          }
        }
      }
      v70 = *(_WORD *)(v2 + 24);
      v71 = *((_DWORD *)v53 + 12) - 8;
      v72 = v161[0];
      if ( v70 == 2 )
      {
        WfpInTransportShimV4Discard(
          v53[4],
          v53[3],
          17,
          v161[1],
          v161[0],
          v53[2] & 1,
          v71,
          8u,
          v53[7],
          *((_DWORD *)v53 + 16),
          v53[1],
          4);
      }
      else if ( v70 == 23 )
      {
        WfpInTransportShimV6Discard(
          v53[4],
          (_DWORD *)v53[3],
          17,
          v161[1],
          v161[0],
          v53[2] & 1,
          v71,
          8u,
          v53[7],
          *((_DWORD *)v53 + 16),
          v53[1],
          4);
      }
      j = *v53;
      if ( !*v53 )
      {
        goto LABEL_194;
      }
      while ( 2 )
      {
        v74 = *(__int16 **)(j + 72);
        v75 = -1073741811;
        v76 = 2;
        if ( v74 )
        {
          v162 = *(__int16 **)(j + 72);
LABEL_164:
          if ( v161[1] != v74[1] || v171 != *(_QWORD *)(j + 32) )
          {
            goto LABEL_192;
          }
          v104 = *(_QWORD *)(j + 8);
          LODWORD(v159) = (_DWORD)v159 + 1;
          *(_DWORD *)(v104 + 140) = -1073741249;
          v105 = *(USHORT **)(j + 72);
          if ( (unk_1C0222706 & 0x20) != 0 )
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
            v108 = v160;
            InetLogPacketDrop(j, *(_WORD *)(v160 + 24), 17, v107, v106, 4);
          }
          else
          {
            v108 = v160;
          }
          if ( byte_1C0222880 )
          {
            if ( *(_QWORD *)(j + 8) )
            {
              v109 = InetGetPktMonContext(v108, *(_QWORD *)(j + 56));
              v110 = (__int64)v109;
              if ( v109 )
              {
                if ( (v109[14] & 2) != 0 )
                {
                  v111 = *(_QWORD *)(j + 32);
                  v112 = *(_WORD *)(v108 + 24);
                  memset(v183, 0, sizeof(v183));
                  LOWORD(v183[0]) = v112;
                  BYTE8(v183[2]) = 17;
                  v113 = **(__int128 ***)(v111 + 16);
                  if ( v112 == 23 )
                  {
                    v114 = *v113;
                    v115 = *(_OWORD **)(j + 24);
                    *(_OWORD *)((char *)v183 + 8) = v114;
                    *(_OWORD *)((char *)&v183[1] + 8) = *v115;
                  }
                  else
                  {
                    DWORD2(v183[0]) = *(_DWORD *)v113;
                    DWORD2(v183[1]) = **(_DWORD **)(j + 24);
                  }
                  if ( v105 )
                  {
                    NetioRetreatNetBuffer(*(_NET_BUFFER **)(*(_QWORD *)(j + 8) + 8LL), 8u, 0);
                  }
                  if ( byte_1C0222880 && (*(_DWORD *)(v110 + 56) & 2) != 0 )
                  {
                    v116 = InetToPktMonDropReason(4);
                    PktMonClientNblDrop(v110, *(_QWORD *)(j + 8), 6, (__int64)v183, 1, 1, v116, -536852980);
                  }
                  if ( v105 )
                  {
                    NetioAdvanceNetBuffer(*(_NET_BUFFER **)(*(_QWORD *)(j + 8) + 8LL), 8u);
                  }
                }
                InetReleasePktMonContext(v108, *(void **)(j + 56));
              }
            }
          }
          v117 = *(_WORD *)(v108 + 24);
          v118 = *(_DWORD *)(j + 48) - 8;
          if ( v117 == 2 )
          {
            WfpInTransportShimV4Discard(
              *(_QWORD *)(j + 32),
              *(_QWORD *)(j + 24),
              17,
              v72,
              v161[1],
              *(_BYTE *)(j + 16) & 1,
              v118,
              8u,
              *(_QWORD *)(j + 56),
              *(_DWORD *)(j + 64),
              *(_QWORD *)(j + 8),
              4);
          }
          else if ( v117 == 23 )
          {
            WfpInTransportShimV6Discard(
              *(_QWORD *)(j + 32),
              *(_DWORD **)(j + 24),
              17,
              v72,
              v161[1],
              *(_BYTE *)(j + 16) & 1,
              v118,
              8u,
              *(_QWORD *)(j + 56),
              *(_DWORD *)(j + 64),
              *(_QWORD *)(j + 8),
              4);
          }
          j = *(_QWORD *)j;
          if ( !j )
          {
LABEL_192:
            v2 = v160;
            goto LABEL_193;
          }
          continue;
        }
        break;
      }
      v77 = *(_QWORD *)(j + 8);
      if ( *(int *)(v77 + 140) >= 0 )
      {
        v78 = v160;
        v79 = *(const IN6_ADDR **)(j + 24);
        if ( *(_WORD *)(v160 + 24) == 23 )
        {
          if ( IN6_IS_ADDR_UNSPECIFIED(v79) )
          {
            goto LABEL_131;
          }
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
        v80 = *(_NET_BUFFER **)(v77 + 8);
        if ( v80->DataLength < 8 )
        {
          v120 = -536852986;
          goto LABEL_200;
        }
        v74 = (__int16 *)NdisGetDataBuffer(v80, 8u, (PVOID)(j + 88), 1u, 0);
        v81 = (unsigned __int16)__ROR2__(v74[2], 8);
        LODWORD(v162) = v81;
        if ( v81 < 8 || v81 > v80->DataLength )
        {
          v78 = v160;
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
          v162 = v74;
          if ( !v74 )
          {
            goto LABEL_202;
          }
          goto LABEL_164;
        }
        if ( !v74[3] )
        {
          v78 = v160;
          if ( *(_WORD *)(v160 + 24) == 23 )
          {
            goto LABEL_197;
          }
          goto LABEL_160;
        }
        v175 = 0LL;
        v176 = 0LL;
        v177 = 0LL;
        v83 = (_QWORD *)WfpNblInfoGet(v82);
        if ( v83 )
        {
          if ( v83 != MmBadPointer )
          {
            v84 = (_DWORD *)v83[3];
            if ( v84 )
            {
              if ( (*v84 & 0x100000) != 0 )
              {
                goto LABEL_160;
              }
            }
          }
        }
        v78 = v160;
        v85 = *(_QWORD *)(j + 8);
        v86 = *(_QWORD *)(v160 + 32);
        v87 = *(_DWORD *)(v86 + 16);
        if ( v87 == 6 )
        {
          v88 = *(_DWORD *)(v85 + 144);
          if ( (v88 & 8) != 0 )
          {
            goto LABEL_160;
          }
          v89 = (v88 & 1) == 0;
          goto LABEL_149;
        }
        if ( v87 == 17 )
        {
          v90 = *(_DWORD *)(v85 + 144);
          if ( (v90 & 0x10) != 0 )
          {
            goto LABEL_160;
          }
          v89 = (v90 & 2) == 0;
LABEL_149:
          if ( !v89 )
          {
            goto LABEL_197;
          }
        }
        v91 = *(_QWORD *)(v160 + 40);
        v92 = *(_QWORD *)(j + 32);
        v93 = *(_QWORD *)(j + 24);
        v94 = (unsigned int)v162;
        *(_QWORD *)&v175 = v91;
        v95 = *(_QWORD *)(v85 + 8);
        *((_QWORD *)&v175 + 1) = v95;
        *(_QWORD *)&v176 = v93;
        v96 = *(__int64 **)(v92 + 16);
        v97 = *(_QWORD *)(v160 + 48);
        v98 = *v96;
        *((_QWORD *)&v176 + 1) = *v96;
        v99 = *(_DWORD *)(v86 + 16);
        *(_QWORD *)&v177 = v99;
        DWORD2(v177) = (_DWORD)v162;
        v100 = *(__int64 (__fastcall **)(__int64))(v97 + 8);
        if ( v100 == IpNlpChecksumDatagram )
        {
          if ( !v93 || v99 == 1 )
          {
            v101 = 0;
          }
          else
          {
            LODWORD(AlignOffseta) = v99;
            v101 = NetioPhComputePseudoHeaderChecksum(
                     v93,
                     v98,
                     *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v91 + 16LL) + 6LL),
                     (unsigned int)v162,
                     AlignOffseta);
          }
          if ( v95 )
          {
            v102 = (unsigned __int16)NetioPhChecksumIpDatagramWithInitialChecksum(v95, v94, v101);
          }
          else
          {
            v102 = (unsigned __int16)(v101 + HIWORD(v101) + ((unsigned int)((unsigned __int16)v101 + HIWORD(v101)) >> 16));
          }
        }
        else
        {
          v102 = v100((__int64)&v175);
        }
        if ( v102 != 0xFFFF )
        {
          v78 = v160;
LABEL_197:
          v120 = -536852984;
          v76 = 3;
          v75 = -1073741761;
LABEL_200:
          UdpInspectReceiveDiscard(v78, 0, 0, (__int64 *)j, 0, v76, v120);
          v2 = v160;
          *(_DWORD *)(*(_QWORD *)(j + 8) + 140LL) = v75;
          v121 = *(_QWORD *)(v2 + 128);
          v122 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
          v162 = 0LL;
          ++*(_DWORD *)(v122 + v121 + 12);
          goto LABEL_203;
        }
        goto LABEL_160;
      }
      v162 = 0LL;
LABEL_202:
      v2 = v160;
LABEL_203:
      for ( j = *(_QWORD *)j; j; j = *(_QWORD *)j )
      {
        v162 = UdpBeginDelivery(v2, j);
        if ( v162 )
        {
          break;
        }
      }
LABEL_193:
      v54 = (int)v159;
LABEL_194:
      v52 = v154;
      v50 = v153;
      v119 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
      *(_DWORD *)(v119 + *(_QWORD *)(v2 + 128) + 8) += v54;
LABEL_208:
      v159 = (__int64 *)j;
      v123 = 0;
      if ( v50 )
      {
        v124 = Src;
        do
        {
          if ( (*v124 & 0xFFFFFFFFFFFFFFFCuLL) == 0 )
          {
            break;
          }
          v125 = (*v124 & 0xFFFFFFFFFFFFFFFCuLL) - 112;
          if ( v52 )
          {
            memset(&v179, 0, sizeof(v179));
            _InterlockedIncrement((volatile signed __int32 *)(v125 + 8));
            if ( !KeTestSpinLock((PKSPIN_LOCK)v125) )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v125 + 8));
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v125, &v179);
              _InterlockedIncrement((volatile signed __int32 *)(v125 + 8));
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v179);
            }
            if ( (*(_DWORD *)(v125 + 20) & 8) != 0 )
            {
              UdpDeliverDatagrams(v2, v125, (__int64)v163, v161, (__int64 *)&v159, &v162);
            }
            else
            {
              _InterlockedDecrement((volatile signed __int32 *)(v125 + 8));
            }
            v50 = v153;
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v125 + 16), 0xFFFFFFFF) == 1 )
          {
            if ( KeGetCurrentIrql() )
            {
              NetioInsertWorkQueue((__int64)&UdpCleanupEndpointWorkQueue, v125 + 200);
            }
            else
            {
              *(_QWORD *)(v125 + 200) = 0LL;
              UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(v125 + 200), v126, v127);
            }
            v50 = v153;
          }
          ++v123;
          ++v124;
        }
        while ( v123 < v50 );
      }
LABEL_266:
      v147 = v163;
      if ( (v163[2] & 8) == 0 )
      {
        do
        {
          if ( v147[9] )
          {
            v148 = *(_NET_BUFFER **)(v147[1] + 8);
            CurrentMdlOffset = v148->CurrentMdlOffset;
            if ( CurrentMdlOffset < 8 )
            {
              NdisRetreatNetBufferDataStart(v148, 8u, 0, NetioAllocateMdl);
              v147 = v163;
            }
            else
            {
              v148->DataOffset -= 8;
              v148->DataLength += 8;
              v148->CurrentMdlOffset = CurrentMdlOffset - 8;
            }
            *((_DWORD *)v147 + 12) -= 8;
          }
          v147 = (__int64 *)*v147;
          v163 = v147;
        }
        while ( v147 != v159 );
      }
      v3 = v159;
      v163 = v159;
      if ( !v162 )
      {
        if ( !v159 )
        {
          goto LABEL_277;
        }
        continue;
      }
      break;
    }
    if ( v159 )
    {
      v34 = *(_QWORD *)v162;
      continue;
    }
    break;
  }
LABEL_277:
  if ( !v152 )
  {
    ExFreePoolWithTag(P, 'CEnI');
  }
}
