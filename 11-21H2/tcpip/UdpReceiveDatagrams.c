/*
 * XREFs of UdpReceiveDatagrams @ 0x1C0017620
 * Callers:
 *     UdpNlClientReceivePreValidatedDatagrams @ 0x1C0017600 (UdpNlClientReceivePreValidatedDatagrams.c)
 * Callees:
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0002968 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     WfpInTransportShimV4Discard @ 0x1C0018C00 (WfpInTransportShimV4Discard.c)
 *     UdpDeliverDatagrams @ 0x1C001A340 (UdpDeliverDatagrams.c)
 *     UdpDiscardDatagrams @ 0x1C001C404 (UdpDiscardDatagrams.c)
 *     NetioRetreatNetBuffer @ 0x1C0041520 (NetioRetreatNetBuffer.c)
 *     RtlReleaseScalableReadLock @ 0x1C0041FD8 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C0042168 (RtlAcquireScalableReadLock.c)
 *     UdpBeginDelivery @ 0x1C0044EC8 (UdpBeginDelivery.c)
 *     NetioAdvanceNetBuffer @ 0x1C0045004 (NetioAdvanceNetBuffer.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0089750 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     WfpInTransportShimV6Discard @ 0x1C008B178 (WfpInTransportShimV6Discard.c)
 *     ReferenceEndpointInAssignmentIfMatched @ 0x1C00B42D8 (ReferenceEndpointInAssignmentIfMatched.c)
 *     InetGetCompartmentUnderLock @ 0x1C00C15E8 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     InetReleasePktMonContext @ 0x1C00C707C (InetReleasePktMonContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     InetLogPacketDrop @ 0x1C00CC83A (InetLogPacketDrop.c)
 *     InetGetPktMonContext @ 0x1C00CCA60 (InetGetPktMonContext.c)
 *     InetToPktMonDropReason @ 0x1C0129DD4 (InetToPktMonDropReason.c)
 *     LookupEndpointFromPerProcEndpointTable @ 0x1C012BC28 (LookupEndpointFromPerProcEndpointTable.c)
 *     UdpInspectReceiveDiscard @ 0x1C0146A40 (UdpInspectReceiveDiscard.c)
 *     PktMonClientNblDrop @ 0x1C01C3684 (PktMonClientNblDrop.c)
 */

void __fastcall UdpReceiveDatagrams(__int64 a1, char **a2)
{
  __int64 v2; // r13
  char **v3; // rsi
  char *v4; // rdi
  int v5; // r15d
  int v6; // r14d
  char *v7; // rbx
  char *v8; // rax
  bool v9; // zf
  int v10; // eax
  struct _NET_BUFFER *v11; // rbx
  char *DataBuffer; // rax
  unsigned int v13; // esi
  char **v14; // r14
  char *v15; // rcx
  _QWORD *v16; // rax
  _DWORD *v17; // rcx
  __int64 v18; // rdx
  char *v19; // rax
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  __int64 v23; // r8
  __int64 v24; // r14
  char *v25; // r10
  char *v26; // rax
  __int64 *v27; // rcx
  __int64 v28; // rax
  __int64 v29; // r11
  UINT v30; // ecx
  __int64 (__fastcall *v31)(); // rax
  unsigned int v32; // eax
  int v33; // eax
  unsigned int v34; // ecx
  unsigned __int64 v35; // rcx
  char **v36; // r14
  char *v37; // r12
  unsigned int **v38; // rax
  unsigned int v39; // esi
  PVOID v40; // rbx
  unsigned int v41; // edi
  __int64 v42; // rdi
  __int64 *v43; // rax
  char **Pool2; // rdi
  __int64 v45; // r14
  unsigned __int64 v46; // rbx
  __int64 v47; // r15
  __int64 *v48; // rbx
  __int64 v49; // rcx
  __int64 v50; // rdx
  char **v51; // r14
  unsigned int v52; // r15d
  bool v53; // r12
  void *v54; // rsi
  __int16 *v55; // rdi
  __int16 v56; // ax
  unsigned __int16 v57; // cx
  unsigned int v58; // ecx
  char **v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // rcx
  __int64 v62; // rdx
  __int64 PktMonContext; // rax
  __int64 v64; // rbx
  char *v65; // rax
  __int16 v66; // dx
  __int128 *v67; // rax
  __int128 v68; // xmm0
  char *v69; // rax
  int v70; // eax
  __int16 v71; // ax
  int v72; // edx
  unsigned __int16 v73; // bx
  __int16 v74; // si
  char *i; // rdi
  _WORD *v76; // r15
  int v77; // r12d
  int v78; // r14d
  __int64 v79; // rsi
  const IN6_ADDR *v80; // rcx
  struct _NET_BUFFER *v81; // rsi
  _WORD *v82; // rax
  unsigned int v83; // r13d
  __int64 v84; // rcx
  _QWORD *v85; // rax
  _DWORD *v86; // rcx
  __int64 v87; // rcx
  __int64 v88; // r9
  int v89; // eax
  int v90; // eax
  bool v91; // zf
  int v92; // eax
  __int64 v93; // r8
  __int64 v94; // rax
  __int64 v95; // r10
  __int64 v96; // r14
  __int64 *v97; // rcx
  __int64 v98; // rax
  __int64 v99; // rdx
  UINT v100; // ecx
  __int64 (__fastcall *v101)(); // rax
  unsigned int v102; // eax
  int v103; // eax
  unsigned int v104; // ecx
  __int64 v105; // rax
  __int16 *v106; // r14
  __int16 v107; // ax
  unsigned __int16 v108; // cx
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
  int v119; // eax
  __int64 v120; // rax
  unsigned __int64 v121; // rcx
  __int64 v122; // rcx
  unsigned int v123; // edi
  _QWORD *v124; // rsi
  unsigned __int64 v125; // rbx
  unsigned int v126; // esi
  PVOID v127; // rbx
  unsigned int *v128; // rcx
  unsigned int v129; // edi
  __int64 CompartmentUnderLock; // rdi
  __int64 *v131; // rax
  __int64 v132; // r13
  unsigned __int64 v133; // rbx
  char *v134; // r15
  __int64 v135; // rbx
  __int64 v136; // r14
  __int64 v137; // rax
  __int64 v138; // rdi
  __int64 v139; // rax
  __int64 v140; // rax
  __int64 v141; // r15
  unsigned __int8 v142; // r14
  __int64 *v143; // rsi
  __int64 v144; // rax
  unsigned __int64 v145; // rdi
  unsigned __int64 v146; // rdi
  int v147; // ecx
  struct _NET_BUFFER *v148; // rcx
  unsigned int CurrentMdlOffset; // eax
  UINT AlignOffset[2]; // [rsp+20h] [rbp-E0h]
  int v151; // [rsp+28h] [rbp-D8h]
  int v152; // [rsp+28h] [rbp-D8h]
  char v153; // [rsp+60h] [rbp-A0h]
  bool v154; // [rsp+61h] [rbp-9Fh]
  unsigned int v155; // [rsp+64h] [rbp-9Ch]
  char **v156; // [rsp+70h] [rbp-90h]
  char **v157; // [rsp+78h] [rbp-88h] BYREF
  __int64 v158; // [rsp+80h] [rbp-80h]
  __int16 v159[4]; // [rsp+88h] [rbp-78h] BYREF
  void *Src; // [rsp+90h] [rbp-70h]
  PVOID P; // [rsp+98h] [rbp-68h]
  __int16 v162[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int16 v163; // [rsp+A4h] [rbp-5Ch] BYREF
  __int16 v164; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD *v165; // [rsp+B0h] [rbp-50h] BYREF
  int v166; // [rsp+B8h] [rbp-48h]
  unsigned int v167; // [rsp+BCh] [rbp-44h]
  unsigned int v168; // [rsp+C0h] [rbp-40h]
  unsigned int LockArray_high; // [rsp+C4h] [rbp-3Ch]
  ULONG ActiveProcessorCount; // [rsp+C8h] [rbp-38h]
  char *v171; // [rsp+D0h] [rbp-30h]
  __int128 v172; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v173; // [rsp+E8h] [rbp-18h]
  __int128 v174; // [rsp+F8h] [rbp-8h]
  __int128 v175; // [rsp+108h] [rbp+8h] BYREF
  __int128 v176; // [rsp+118h] [rbp+18h]
  __int128 v177; // [rsp+128h] [rbp+28h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+138h] [rbp+38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v179; // [rsp+150h] [rbp+50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v180; // [rsp+168h] [rbp+68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v181; // [rsp+180h] [rbp+80h] BYREF
  _OWORD v182[3]; // [rsp+198h] [rbp+98h] BYREF
  _OWORD v183[3]; // [rsp+1C8h] [rbp+C8h] BYREF
  _OWORD v184[2]; // [rsp+1F8h] [rbp+F8h] BYREF
  __int64 v185; // [rsp+218h] [rbp+118h]

  v158 = a1;
  v185 = 0LL;
  v156 = a2;
  P = v184;
  v2 = a1;
  memset(v184, 0, sizeof(v184));
  v3 = a2;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v155 = 5;
  v153 = 1;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  while ( 1 )
  {
    v4 = v3[9];
    v5 = -1073741811;
    v6 = 2;
    if ( v4 )
      break;
    v7 = v3[1];
    if ( *((int *)v7 + 35) < 0 )
    {
      v14 = v156;
      goto LABEL_56;
    }
    v8 = v3[3];
    if ( *(_WORD *)(v2 + 24) == 23 )
    {
      if ( *(_WORD *)v8
        || *((_WORD *)v8 + 1)
        || *((_WORD *)v8 + 2)
        || *((_WORD *)v8 + 3)
        || *((_WORD *)v8 + 4)
        || *((_WORD *)v8 + 5)
        || *((_WORD *)v8 + 6) )
      {
        goto LABEL_17;
      }
      v9 = *((_WORD *)v8 + 7) == 0;
    }
    else
    {
      v9 = *(_DWORD *)v8 == 0;
    }
    if ( v9 && *((_DWORD *)v3[4] + 6) != 4 )
    {
      v6 = 0;
      v10 = -536852987;
LABEL_54:
      v152 = v6;
      v14 = v156;
      UdpInspectReceiveDiscard(v2, 0, 0, (_DWORD)v156, 0, v152, v10);
      *((_DWORD *)v156[1] + 35) = v5;
      v35 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
      ++*(_DWORD *)(v35 + *(_QWORD *)(v2 + 128) + 12);
      goto LABEL_56;
    }
LABEL_17:
    v11 = (struct _NET_BUFFER *)*((_QWORD *)v7 + 1);
    if ( v11->DataLength < 8 )
    {
      v10 = -536852986;
      goto LABEL_54;
    }
    DataBuffer = (char *)NdisGetDataBuffer(v11, 8u, v3 + 11, 1u, 0);
    v4 = DataBuffer;
    v13 = (unsigned __int16)__ROR2__(*((_WORD *)DataBuffer + 2), 8);
    if ( v13 < 8 || v13 > v11->DataLength )
    {
      v10 = -536852985;
      goto LABEL_54;
    }
    v14 = v156;
    v15 = v156[1];
    if ( *((_WORD *)v15 + 140) )
      goto LABEL_48;
    if ( *((_WORD *)DataBuffer + 3) )
    {
      v172 = 0LL;
      v173 = 0LL;
      v174 = 0LL;
      v16 = (_QWORD *)WfpNblInfoGet(v15);
      if ( !v16 || v16 == MmBadPointer || (v17 = (_DWORD *)v16[3]) == 0LL || (*v17 & 0x100000) == 0 )
      {
        v18 = *(_QWORD *)(v2 + 32);
        v19 = v156[1];
        v20 = *(_DWORD *)(v18 + 16);
        if ( v20 == 6 )
        {
          v21 = *((_DWORD *)v19 + 36);
          if ( (v21 & 8) == 0 )
          {
            if ( (v21 & 1) != 0 )
              goto LABEL_46;
LABEL_36:
            v23 = *(_QWORD *)(v2 + 40);
            *(_QWORD *)&v172 = v23;
            v24 = *((_QWORD *)v19 + 1);
            *((_QWORD *)&v172 + 1) = v24;
            v25 = v156[3];
            v26 = v156[4];
            *(_QWORD *)&v173 = v25;
            v27 = (__int64 *)*((_QWORD *)v26 + 2);
            v28 = *(_QWORD *)(v2 + 48);
            v29 = *v27;
            *((_QWORD *)&v173 + 1) = *v27;
            v30 = *(_DWORD *)(v18 + 16);
            *(_QWORD *)&v174 = v30;
            DWORD2(v174) = v13;
            v31 = *(__int64 (__fastcall **)())(v28 + 8);
            if ( v31 == IpNlpChecksumDatagram )
            {
              if ( !v25 || v30 == 1 )
              {
                v32 = 0;
              }
              else
              {
                AlignOffset[0] = v30;
                v32 = NetioPhComputePseudoHeaderChecksum(
                        v25,
                        v29,
                        *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v23 + 16LL) + 6LL),
                        v13,
                        *(_QWORD *)AlignOffset);
              }
              if ( v24 )
                v33 = (unsigned __int16)NetioPhChecksumIpDatagramWithInitialChecksum(v24, v13, v32);
              else
                v33 = (unsigned __int16)(v32 + HIWORD(v32) + ((unsigned int)((unsigned __int16)v32 + HIWORD(v32)) >> 16));
            }
            else
            {
              v33 = ((__int64 (__fastcall *)(__int128 *))v31)(&v172);
            }
            if ( v33 != 0xFFFF )
            {
LABEL_46:
              v10 = -536852984;
              v6 = 3;
              v5 = -1073741761;
              goto LABEL_54;
            }
            v14 = v156;
          }
        }
        else
        {
          if ( v20 != 17 )
            goto LABEL_36;
          v22 = *((_DWORD *)v19 + 36);
          if ( (v22 & 0x10) == 0 )
          {
            if ( (v22 & 2) != 0 )
              goto LABEL_46;
            goto LABEL_36;
          }
        }
      }
    }
    else if ( *(_WORD *)(v2 + 24) == 23 )
    {
      goto LABEL_46;
    }
LABEL_48:
    v34 = v11->CurrentMdlOffset + 8;
    if ( v34 >= *(_DWORD *)(v11->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(v11, 8u, 0, 0LL);
    }
    else
    {
      v11->DataOffset += 8;
      v11->DataLength -= 8;
      v11->CurrentMdlOffset = v34;
    }
    *((_DWORD *)v14 + 12) += 8;
    v14[9] = v4;
    if ( v4 )
      goto LABEL_59;
LABEL_56:
    v36 = (char **)*v14;
    v156 = v36;
    if ( !v36 )
      return;
    v3 = v36;
  }
  v14 = v156;
LABEL_59:
  *(_QWORD *)v159 = *(_QWORD *)v4;
  while ( 2 )
  {
    v157 = 0LL;
    v165 = 0LL;
    v37 = v14[4];
    if ( (unsigned int)(*((_DWORD *)v37 + 6) - 1) <= 1 )
    {
      if ( ((_BYTE)v14[2] & 1) != 0 )
        v126 = *((_DWORD *)v14[1] + 52) % ActiveProcessorCount;
      else
        v126 = LockArray_high;
      v127 = UdpCompartmentSet;
      v128 = (unsigned int *)**((_QWORD **)v37 + 1);
      v168 = 0;
      v129 = *v128;
      if ( *v128 == 1 )
      {
        CompartmentUnderLock = *((_QWORD *)UdpCompartmentSet + 41);
      }
      else
      {
        RtlAcquireScalableReadLock((PKSPIN_LOCK)UdpCompartmentSet);
        CompartmentUnderLock = InetGetCompartmentUnderLock(v127, v129, 0LL);
        RtlReleaseScalableReadLock(v127, v168, 0LL);
      }
      v131 = *(__int64 **)(CompartmentUnderLock + 32);
      memset(&v180, 0, sizeof(v180));
      v132 = *v131;
      v133 = (unsigned __int16)__ROR2__(v159[1], 8);
      v134 = *(char **)(*v131 + 8 * (v133 >> 8) + 224);
      v171 = v134;
      _InterlockedIncrement((volatile signed __int32 *)v134 + 2);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v134) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v134 + 2);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v134, &v180);
        _InterlockedIncrement((volatile signed __int32 *)v134 + 2);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v180);
      }
      if ( *((_WORD *)v134 + 8) )
      {
        v135 = *((_QWORD *)v134 + 3) + 32LL * (unsigned __int8)v133;
        if ( !*(_QWORD *)(v135 + 16)
          || (*(_DWORD *)v135 & 2) == 0
          || !*(_QWORD *)(v135 + 24)
          || ((v136 = v158,
               v137 = LookupEndpointFromPerProcEndpointTable(
                        v135,
                        *(unsigned __int16 *)(v158 + 24),
                        *((_QWORD *)v37 + 2),
                        v126),
               (v138 = v137) == 0)
           || !(unsigned __int8)ReferenceEndpointInAssignmentIfMatched(v132, v137, v136, (_DWORD)v37, 1))
          && ((v139 = LookupEndpointFromPerProcEndpointTable(v135, *(unsigned __int16 *)(v136 + 24), 0LL, v126),
               (v138 = v139) == 0)
           || !(unsigned __int8)ReferenceEndpointInAssignmentIfMatched(v132, v139, v136, (_DWORD)v37, 1))
          && ((v140 = LookupEndpointFromPerProcEndpointTable(v135, 0LL, 0LL, v126), (v138 = v140) == 0)
           || !(unsigned __int8)ReferenceEndpointInAssignmentIfMatched(v132, v140, v136, (_DWORD)v37, 1)) )
        {
          v138 = *(_QWORD *)(v135 + 16);
          if ( v138 )
          {
            v141 = v158;
            while ( 1 )
            {
              v164 = 0;
              v142 = v138 & 3;
              if ( (v138 & 3) != 0 )
              {
                v144 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int16 *))(v132 + 112))(
                         v138 & 0xFFFFFFFFFFFFFFFCuLL,
                         v142,
                         &v164);
                v143 = (__int64 *)(v138 & 0xFFFFFFFFFFFFFFFCuLL);
                if ( v144 != -1 && (!v164 || v164 == *(_WORD *)(v141 + 24)) )
                {
                  if ( !v144 || (v143 = (__int64 *)(v138 & 0xFFFFFFFFFFFFFFFCuLL), v144 == *((_QWORD *)v37 + 2)) )
                  {
                    v143 = (__int64 *)(v138 & 0xFFFFFFFFFFFFFFFCuLL);
                    if ( v142 == 1
                      && (*(_DWORD *)((v138 & 0xFFFFFFFFFFFFFFFCuLL) + 16) & 2) == 0
                      && (*(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, __int64, char *, _QWORD))(v132 + 128))(
                           v138 & 0xFFFFFFFFFFFFFFFCuLL,
                           1LL,
                           v141,
                           v37,
                           0LL) )
                    {
LABEL_258:
                      v134 = v171;
                      break;
                    }
                  }
                }
              }
              else
              {
                v143 = (__int64 *)(v138 & 0xFFFFFFFFFFFFFFFCuLL);
              }
              v138 = *v143;
              if ( !*v143 )
                goto LABEL_258;
            }
          }
        }
        _InterlockedDecrement((volatile signed __int32 *)v134 + 2);
        v145 = v138 & 0xFFFFFFFFFFFFFFFCuLL;
        if ( v145 )
        {
          v146 = v145 - 112;
          memset(&v181, 0, sizeof(v181));
          _InterlockedIncrement((volatile signed __int32 *)(v146 + 8));
          if ( !KeTestSpinLock((PKSPIN_LOCK)v146) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v146 + 8));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v146, &v181);
            _InterlockedIncrement((volatile signed __int32 *)(v146 + 8));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v181);
          }
          v2 = v158;
          v14 = v156;
          v147 = v158;
          if ( (*(_DWORD *)(v146 + 20) & 8) != 0 )
          {
            UdpDeliverDatagrams(v158, v146, (_DWORD)v156, (unsigned int)v159, (__int64)&v157, (__int64)&v165);
          }
          else
          {
            _InterlockedDecrement((volatile signed __int32 *)(v146 + 8));
            UdpDiscardDatagrams(v147, (_DWORD)v156, (unsigned int)v159, (unsigned int)&v157, (__int64)&v165, -536852981);
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v146 + 16), 0xFFFFFFFF) == 1 )
          {
            if ( KeGetCurrentIrql() )
            {
              NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v146 + 200);
            }
            else
            {
              *(_QWORD *)(v146 + 200) = 0LL;
              UdpCleanupEndpointWorkQueueRoutine(v146 + 200);
            }
          }
          goto LABEL_272;
        }
        v14 = v156;
      }
      else
      {
        _InterlockedDecrement((volatile signed __int32 *)v134 + 2);
      }
      v2 = v158;
      UdpDiscardDatagrams(v158, (_DWORD)v14, (unsigned int)v159, (unsigned int)&v157, (__int64)&v165, -536852982);
      goto LABEL_272;
    }
    v38 = (unsigned int **)*((_QWORD *)v37 + 1);
    v39 = 0;
    v40 = UdpCompartmentSet;
    v167 = 0;
    v41 = **v38;
    if ( v41 == 1 )
    {
      v42 = *((_QWORD *)UdpCompartmentSet + 41);
    }
    else
    {
      RtlAcquireScalableReadLock((PKSPIN_LOCK)UdpCompartmentSet);
      v42 = InetGetCompartmentUnderLock(v40, v41, 0LL);
      RtlReleaseScalableReadLock(v40, v167, 0LL);
    }
    v43 = *(__int64 **)(v42 + 32);
    Pool2 = (char **)P;
    Src = P;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v45 = *v43;
    v46 = (unsigned __int16)__ROR2__(v159[1], 8);
    v47 = *(_QWORD *)(*v43 + 8 * (v46 >> 8) + 224);
    _InterlockedIncrement((volatile signed __int32 *)(v47 + 8));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v47) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v47 + 8));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v47, &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(v47 + 8));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    if ( !*(_WORD *)(v47 + 16) || (v48 = (__int64 *)(32LL * (unsigned __int8)v46 + 16 + *(_QWORD *)(v47 + 24)), !*v48) )
    {
LABEL_75:
      v157 = Pool2;
      _InterlockedDecrement((volatile signed __int32 *)(v47 + 8));
      v51 = Pool2;
      v52 = v155;
      if ( v39 < v155 )
        Pool2[v39] = 0LL;
      P = Pool2;
      v53 = v39 != 0;
      v154 = v39 != 0;
      if ( v39 )
      {
        i = 0LL;
        goto LABEL_210;
      }
      goto LABEL_78;
    }
    while ( 1 )
    {
      v162[0] = 0;
      v49 = *v48;
      v50 = (unsigned __int8)*v48;
      if ( !*v48 || (v49 & 3) != 0 )
      {
        LOBYTE(v50) = v50 & 3;
        if ( (*(__int64 (__fastcall **)(unsigned __int64, __int64, __int16 *))(v45 + 112))(
               v49 & 0xFFFFFFFFFFFFFFFCuLL,
               v50,
               v162) != -1
          && (!v162[0] || !v2 || v162[0] == *(_WORD *)(v2 + 24)) )
        {
          break;
        }
      }
      v48 = (__int64 *)(*v48 & 0xFFFFFFFFFFFFFFFCuLL);
      if ( !*v48 )
        goto LABEL_75;
    }
LABEL_82:
    P = Pool2;
    if ( v39 < v155 )
    {
LABEL_89:
      if ( (*(_BYTE *)v48 & 3) == 1 )
      {
        v59 = v156;
        LOBYTE(v59) = 1;
        if ( (*(unsigned __int8 (__fastcall **)(unsigned __int64, char **, __int64, char *, char **))(v45 + 128))(
               *v48 & 0xFFFFFFFFFFFFFFFCuLL,
               v59,
               v2,
               v37,
               v156) )
        {
          v60 = v39++;
          Pool2[v60] = (char *)*v48;
        }
      }
      v48 = (__int64 *)(*v48 & 0xFFFFFFFFFFFFFFFCuLL);
      if ( !*v48 )
        goto LABEL_75;
      while ( 1 )
      {
        v163 = 0;
        v61 = *v48;
        v62 = (unsigned __int8)*v48;
        if ( !*v48 || (v61 & 3) != 0 )
        {
          LOBYTE(v62) = v62 & 3;
          if ( (*(__int64 (__fastcall **)(unsigned __int64, __int64, __int16 *))(v45 + 112))(
                 v61 & 0xFFFFFFFFFFFFFFFCuLL,
                 v62,
                 &v163) != -1
            && (!v163 || !v2 || v163 == *(_WORD *)(v2 + 24)) )
          {
            goto LABEL_82;
          }
        }
        v48 = (__int64 *)(*v48 & 0xFFFFFFFFFFFFFFFCuLL);
        if ( !*v48 )
          goto LABEL_75;
      }
    }
    v58 = 10 * v155 + 1;
    v155 = v58;
    if ( v58 > v39 )
    {
      Pool2 = (char **)ExAllocatePool2(66LL, 8LL * v58, 1128623689LL);
      if ( !Pool2 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v47 + 8));
        v155 = v39;
        v53 = 0;
        v54 = Src;
        v154 = 0;
        v51 = (char **)Src;
        v157 = (char **)Src;
        goto LABEL_79;
      }
      if ( Src )
      {
        memmove(Pool2, Src, 8LL * v39);
        if ( !v153 )
          ExFreePoolWithTag(Src, 0x43456E49u);
      }
      v153 = 0;
      Src = Pool2;
      goto LABEL_89;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v47 + 8));
    v51 = Pool2;
    v53 = 0;
    v155 = v39;
    v154 = 0;
    v157 = Pool2;
    P = Pool2;
LABEL_78:
    v54 = Src;
LABEL_79:
    v166 = 1;
    v171 = v156[4];
    *((_DWORD *)v156[1] + 35) = -1073741249;
    v55 = (__int16 *)v156[9];
    if ( (byte_1C0219086 & 0x20) != 0 )
    {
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
      InetLogPacketDrop((_DWORD)v156, *(unsigned __int16 *)(v2 + 24), 17, v57, v56, 4);
    }
    if ( byte_1C02191B8 )
    {
      if ( v156[1] )
      {
        PktMonContext = InetGetPktMonContext(v2, v156[7]);
        v64 = PktMonContext;
        if ( PktMonContext )
        {
          if ( (*(_DWORD *)(PktMonContext + 52) & 2) != 0 )
          {
            v65 = v156[4];
            v66 = *(_WORD *)(v2 + 24);
            Src = v54;
            v157 = v51;
            v154 = v53;
            memset(v182, 0, sizeof(v182));
            LOWORD(v182[0]) = v66;
            BYTE8(v182[2]) = 17;
            v67 = (__int128 *)**((_QWORD **)v65 + 2);
            if ( v66 == 23 )
            {
              v68 = *v67;
              v69 = v156[3];
              *(_OWORD *)((char *)v182 + 8) = v68;
              *(_OWORD *)((char *)&v182[1] + 8) = *(_OWORD *)v69;
            }
            else
            {
              DWORD2(v182[0]) = *(_DWORD *)v67;
              DWORD2(v182[1]) = *(_DWORD *)v156[3];
            }
            if ( v55 )
              NetioRetreatNetBuffer(*((_QWORD *)v156[1] + 1), 8LL);
            if ( byte_1C02191B8 && (*(_DWORD *)(v64 + 52) & 2) != 0 )
            {
              v70 = InetToPktMonDropReason(4LL);
              PktMonClientNblDrop(v64, (unsigned int)v156[1], 6, (unsigned int)v182, 1, 1, v70, -536852980);
            }
            if ( v55 )
              NetioAdvanceNetBuffer(*((_QWORD *)v156[1] + 1), 8LL);
          }
          InetReleasePktMonContext(v2, v156[7]);
        }
      }
    }
    v71 = *(_WORD *)(v2 + 24);
    v72 = *((_DWORD *)v156 + 12) - 8;
    v73 = v159[0];
    v74 = v159[1];
    if ( v71 == 2 )
    {
      LOBYTE(v151) = (_BYTE)v156[2] & 1;
      LOWORD(AlignOffset[0]) = v159[0];
      WfpInTransportShimV4Discard(
        v156[4],
        v156[3],
        17LL,
        (unsigned __int16)v159[1],
        *(_QWORD *)AlignOffset,
        v151,
        v72,
        8,
        v156[7],
        *((_DWORD *)v156 + 16),
        v156[1],
        4);
    }
    else if ( v71 == 23 )
    {
      WfpInTransportShimV6Discard(
        (int)v156[4],
        (int)v156[3],
        17,
        v159[0],
        (_BYTE)v156[2] & 1,
        v72,
        8,
        (__int64)v156[7],
        *((_DWORD *)v156 + 16),
        (__int64)v156[1],
        4);
    }
    i = *v156;
    if ( !*v156 )
      goto LABEL_208;
    while ( 2 )
    {
      v76 = (_WORD *)*((_QWORD *)i + 9);
      v77 = -1073741811;
      v78 = 2;
      if ( v76 )
      {
        v165 = (_QWORD *)*((_QWORD *)i + 9);
LABEL_168:
        if ( v74 != v76[1] || v171 != *((char **)i + 4) )
          goto LABEL_208;
        v105 = *((_QWORD *)i + 1);
        ++v166;
        *(_DWORD *)(v105 + 140) = -1073741249;
        v106 = (__int16 *)*((_QWORD *)i + 9);
        if ( (byte_1C0219086 & 0x20) != 0 )
        {
          if ( v106 )
          {
            v107 = *v106;
            v108 = v106[1];
          }
          else
          {
            v108 = 0;
            v107 = 0;
          }
          InetLogPacketDrop((_DWORD)i, *(unsigned __int16 *)(v2 + 24), 17, v108, v107, 4);
        }
        if ( byte_1C02191B8 && *((_QWORD *)i + 1) )
        {
          v109 = InetGetPktMonContext(v2, *((_QWORD *)i + 7));
          v110 = v109;
          if ( v109 )
          {
            if ( (*(_DWORD *)(v109 + 52) & 2) != 0 )
            {
              v111 = *((_QWORD *)i + 4);
              v112 = *(_WORD *)(v2 + 24);
              memset(v183, 0, sizeof(v183));
              LOWORD(v183[0]) = v112;
              BYTE8(v183[2]) = 17;
              v113 = **(__int128 ***)(v111 + 16);
              if ( v112 == 23 )
              {
                v114 = *v113;
                v115 = (_OWORD *)*((_QWORD *)i + 3);
                *(_OWORD *)((char *)v183 + 8) = v114;
                *(_OWORD *)((char *)&v183[1] + 8) = *v115;
              }
              else
              {
                DWORD2(v183[0]) = *(_DWORD *)v113;
                DWORD2(v183[1]) = **((_DWORD **)i + 3);
              }
              if ( v106 )
                NetioRetreatNetBuffer(*(_QWORD *)(*((_QWORD *)i + 1) + 8LL), 8LL);
              if ( byte_1C02191B8 && (*(_DWORD *)(v110 + 52) & 2) != 0 )
              {
                v116 = InetToPktMonDropReason(4LL);
                PktMonClientNblDrop(v110, *((_QWORD *)i + 1), 6, (unsigned int)v183, 1, 1, v116, -536852980);
              }
              if ( v106 )
                NetioAdvanceNetBuffer(*(_QWORD *)(*((_QWORD *)i + 1) + 8LL), 8LL);
            }
            InetReleasePktMonContext(v2, *((_QWORD *)i + 7));
          }
          v74 = v159[1];
        }
        v117 = *(_WORD *)(v2 + 24);
        v118 = *((_DWORD *)i + 12) - 8;
        if ( v117 == 2 )
        {
          LOBYTE(v151) = i[16] & 1;
          LOWORD(AlignOffset[0]) = v74;
          WfpInTransportShimV4Discard(
            *((_QWORD *)i + 4),
            *((_QWORD *)i + 3),
            17LL,
            v73,
            *(_QWORD *)AlignOffset,
            v151,
            v118,
            8,
            *((_QWORD *)i + 7),
            *((_DWORD *)i + 16),
            *((_QWORD *)i + 1),
            4);
        }
        else if ( v117 == 23 )
        {
          WfpInTransportShimV6Discard(
            *((_QWORD *)i + 4),
            *((_QWORD *)i + 3),
            17,
            v74,
            i[16] & 1,
            v118,
            8,
            *((_QWORD *)i + 7),
            *((_DWORD *)i + 16),
            *((_QWORD *)i + 1),
            4);
        }
        i = *(char **)i;
        if ( !i )
          goto LABEL_208;
        continue;
      }
      break;
    }
    v79 = *((_QWORD *)i + 1);
    if ( *(int *)(v79 + 140) >= 0 )
    {
      v80 = (const IN6_ADDR *)*((_QWORD *)i + 3);
      if ( *(_WORD *)(v2 + 24) == 23 )
      {
        if ( IN6_IS_ADDR_UNSPECIFIED(v80) )
          goto LABEL_132;
      }
      else if ( !*(_DWORD *)v80->u.Byte )
      {
LABEL_132:
        if ( *(_DWORD *)(*((_QWORD *)i + 4) + 24LL) != 4 )
        {
          v78 = 0;
          v119 = -536852987;
          goto LABEL_203;
        }
      }
      v81 = *(struct _NET_BUFFER **)(v79 + 8);
      if ( v81->DataLength < 8 )
      {
        v119 = -536852986;
        goto LABEL_203;
      }
      v82 = NdisGetDataBuffer(v81, 8u, i + 88, 1u, 0);
      v76 = v82;
      v83 = (unsigned __int16)__ROR2__(v82[2], 8);
      if ( v83 < 8 || v83 > v81->DataLength )
      {
        v2 = v158;
        v119 = -536852985;
        goto LABEL_203;
      }
      v84 = *((_QWORD *)i + 1);
      if ( *(_WORD *)(v84 + 280) )
        goto LABEL_161;
      if ( !v82[3] )
      {
        v2 = v158;
        if ( *(_WORD *)(v158 + 24) == 23 )
          goto LABEL_200;
        goto LABEL_162;
      }
      v175 = 0LL;
      v176 = 0LL;
      v177 = 0LL;
      v85 = (_QWORD *)WfpNblInfoGet(v84);
      if ( v85 )
      {
        if ( v85 != MmBadPointer )
        {
          v86 = (_DWORD *)v85[3];
          if ( v86 )
          {
            if ( (*v86 & 0x100000) != 0 )
              goto LABEL_161;
          }
        }
      }
      v87 = *((_QWORD *)i + 1);
      v88 = *(_QWORD *)(v158 + 32);
      v89 = *(_DWORD *)(v88 + 16);
      if ( v89 == 6 )
      {
        v90 = *(_DWORD *)(v87 + 144);
        if ( (v90 & 8) == 0 )
        {
          v91 = (v90 & 1) == 0;
LABEL_150:
          if ( !v91 )
          {
            v2 = v158;
LABEL_200:
            v119 = -536852984;
            v78 = 3;
            v77 = -1073741761;
LABEL_203:
            UdpInspectReceiveDiscard(v2, 0, 0, (_DWORD)i, 0, v78, v119);
            *(_DWORD *)(*((_QWORD *)i + 1) + 140LL) = v77;
            v120 = *(_QWORD *)(v2 + 128);
            v121 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
            v165 = 0LL;
            ++*(_DWORD *)(v121 + v120 + 12);
            goto LABEL_205;
          }
LABEL_151:
          v93 = *(_QWORD *)(v158 + 40);
          v94 = *((_QWORD *)i + 4);
          v95 = *((_QWORD *)i + 3);
          *(_QWORD *)&v175 = v93;
          v96 = *(_QWORD *)(v87 + 8);
          *((_QWORD *)&v175 + 1) = v96;
          *(_QWORD *)&v176 = v95;
          v97 = *(__int64 **)(v94 + 16);
          v98 = *(_QWORD *)(v158 + 48);
          v99 = *v97;
          *((_QWORD *)&v176 + 1) = *v97;
          v100 = *(_DWORD *)(v88 + 16);
          *(_QWORD *)&v177 = v100;
          DWORD2(v177) = v83;
          v101 = *(__int64 (__fastcall **)())(v98 + 8);
          if ( v101 == IpNlpChecksumDatagram )
          {
            if ( !v95 || v100 == 1 )
            {
              v102 = 0;
            }
            else
            {
              AlignOffset[0] = v100;
              v102 = NetioPhComputePseudoHeaderChecksum(
                       v95,
                       v99,
                       *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v93 + 16LL) + 6LL),
                       v83,
                       *(_QWORD *)AlignOffset);
            }
            if ( v96 )
              v103 = (unsigned __int16)NetioPhChecksumIpDatagramWithInitialChecksum(v96, v83, v102);
            else
              v103 = (unsigned __int16)(v102
                                      + HIWORD(v102)
                                      + ((unsigned int)((unsigned __int16)v102 + HIWORD(v102)) >> 16));
          }
          else
          {
            v103 = ((__int64 (__fastcall *)(__int128 *))v101)(&v175);
          }
          if ( v103 != 0xFFFF )
          {
            v2 = v158;
            goto LABEL_200;
          }
LABEL_161:
          v2 = v158;
LABEL_162:
          v104 = v81->CurrentMdlOffset + 8;
          if ( v104 >= *(_DWORD *)(v81->Link.Region + 40) )
          {
            NdisAdvanceNetBufferDataStart(v81, 8u, 0, 0LL);
          }
          else
          {
            v81->DataOffset += 8;
            v81->DataLength -= 8;
            v81->CurrentMdlOffset = v104;
          }
          *((_DWORD *)i + 12) += 8;
          *((_QWORD *)i + 9) = v76;
          v165 = v76;
          if ( !v76 )
            goto LABEL_205;
          v74 = v159[1];
          goto LABEL_168;
        }
      }
      else
      {
        if ( v89 != 17 )
          goto LABEL_151;
        v92 = *(_DWORD *)(v87 + 144);
        if ( (v92 & 0x10) == 0 )
        {
          v91 = (v92 & 2) == 0;
          goto LABEL_150;
        }
      }
      v2 = v158;
      goto LABEL_162;
    }
    v165 = 0LL;
LABEL_205:
    for ( i = *(char **)i; i; i = *(char **)i )
    {
      v165 = (_QWORD *)UdpBeginDelivery(v2, i);
      if ( v165 )
        break;
    }
LABEL_208:
    v53 = v154;
    v52 = v155;
    v122 = HIDWORD(KeGetPcr()[1].LockArray);
    *(_DWORD *)((v122 << 6) + *(_QWORD *)(v2 + 128) + 8) += v166;
LABEL_210:
    v157 = (char **)i;
    v123 = 0;
    if ( v52 )
    {
      v124 = Src;
      while ( (*v124 & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
      {
        v125 = (*v124 & 0xFFFFFFFFFFFFFFFCuLL) - 112;
        if ( v53 )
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
          v14 = v156;
          if ( (*(_DWORD *)(v125 + 20) & 8) != 0 )
            UdpDeliverDatagrams(v2, v125, (_DWORD)v156, (unsigned int)v159, (__int64)&v157, (__int64)&v165);
          else
            _InterlockedDecrement((volatile signed __int32 *)(v125 + 8));
        }
        else
        {
          v14 = v156;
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
            UdpCleanupEndpointWorkQueueRoutine(v125 + 200);
          }
        }
        ++v123;
        ++v124;
        if ( v123 >= v52 )
          goto LABEL_272;
      }
    }
    v14 = v156;
LABEL_272:
    if ( ((_BYTE)v14[2] & 8) == 0 )
    {
      do
      {
        if ( v14[9] )
        {
          v148 = (struct _NET_BUFFER *)*((_QWORD *)v14[1] + 1);
          CurrentMdlOffset = v148->CurrentMdlOffset;
          if ( CurrentMdlOffset < 8 )
          {
            NdisRetreatNetBufferDataStart(v148, 8u, 0, NetioAllocateMdl);
          }
          else
          {
            v148->DataOffset -= 8;
            v148->DataLength += 8;
            v148->CurrentMdlOffset = CurrentMdlOffset - 8;
          }
          *((_DWORD *)v14 + 12) -= 8;
        }
        v14 = (char **)*v14;
      }
      while ( v14 != v157 );
    }
    v14 = v157;
    v156 = v157;
    if ( !v165 )
    {
LABEL_282:
      if ( !v157 )
        goto LABEL_283;
      continue;
    }
    break;
  }
  if ( v157 )
  {
    *(_QWORD *)v159 = *v165;
    goto LABEL_282;
  }
LABEL_283:
  if ( !v153 )
    ExFreePoolWithTag(P, 0x43456E49u);
}
