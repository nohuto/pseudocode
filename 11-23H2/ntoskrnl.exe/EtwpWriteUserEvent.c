/*
 * XREFs of EtwpWriteUserEvent
 * Callers:
 *     NtTraceEvent
 * Callees:
 *     __security_check_cookie
 *     DecodeProviderTraits
 *     EtwEventEnabled
 *     EtwpApplyEventIdPayloadFilterOnUserEvent
 *     EtwpApplyEventNameFilter
 *     EtwpApplyLevelKwFilter
 *     EtwpApplyStackWalkFilterOnUserEvent
 *     EtwpCreateEventKey
 *     EtwpDereferenceStackEntry
 *     EtwpFailLogging
 *     EtwpGetCrimsonStackKey
 *     EtwpGetPsmKeyExtendedHeaderItem
 *     EtwpGetReserveTraceBufferStatus
 *     EtwpGetSidExtendedHeaderItem
 *     EtwpGetStackExtendedHeaderItem
 *     EtwpGetStackLookasideListEntry
 *     EtwpInvokeEventCallback
 *     EtwpIsEventNameFilterEnabled
 *     EtwpReserveTraceBuffer
 *     EtwpSendTraceEvent
 *     EtwpTraceLostEvent
 *     ExAcquireRundownProtectionCacheAwareEx
 *     ExRaiseDatatypeMisalignment
 *     ExReleaseRundownProtectionCacheAwareEx
 *     IoGetStackLimits
 *     KiCheckForKernelApcDelivery
 *     memmove
 *     memset
 *     PsGetCurrentProcessSessionId
 *     PsGetCurrentServerSiloGlobals
 *     PsGetProcessStartKey
 *     RtlpInterlockedPushEntrySList
 */

__int64 __fastcall EtwpWriteUserEvent(
        __int64 a1,
        unsigned __int8 a2,
        unsigned __int16 a3,
        char a4,
        int a5,
        __int64 a6,
        _OWORD *a7,
        unsigned __int8 a8,
        __int64 a9,
        unsigned int a10,
        unsigned __int64 a11,
        __int64 a12,
        __int64 a13,
        __int16 a14,
        void *a15,
        unsigned __int64 *a16)
{
  __int64 v18; // r14
  char v19; // r15
  __int64 v20; // rsi
  unsigned int v21; // r12d
  char *v23; // r11
  __int64 v24; // r10
  unsigned __int8 v25; // bl
  __int64 v26; // r9
  bool v27; // zf
  __int64 v28; // rdx
  char v29; // di
  __int64 v30; // r8
  __int64 v31; // r13
  int v32; // ecx
  unsigned __int8 v33; // al
  int v34; // edx
  _KPROCESS *Process; // rcx
  __int64 v36; // rcx
  int v37; // ecx
  bool v38; // al
  unsigned int v39; // r15d
  __int64 v40; // r9
  unsigned __int64 v41; // r11
  __int64 v42; // rax
  __int64 v43; // rbx
  __int64 v44; // r13
  int v45; // ecx
  int v46; // ebx
  unsigned int v47; // r14d
  int v48; // ecx
  __int64 v49; // rdi
  __int64 v50; // rdx
  int v51; // edx
  bool v52; // al
  ULONG v53; // esi
  void *v54; // rsp
  _SLIST_ENTRY *v55; // rdi
  void *v56; // rsp
  _OWORD *v57; // rdi
  __int64 v58; // rax
  unsigned int v59; // r8d
  unsigned int v60; // r9d
  unsigned int v61; // edx
  unsigned int v62; // edi
  __int64 v63; // r14
  char v64; // al
  unsigned int v65; // eax
  unsigned int v66; // eax
  __int64 v67; // r12
  unsigned int v68; // edi
  __int64 v69; // rsi
  unsigned int v70; // edx
  __int64 v71; // r14
  int ReserveTraceBufferStatus; // ebx
  int v73; // ecx
  __int64 v74; // rsi
  unsigned __int16 *v75; // r15
  _OWORD *v76; // rax
  __int128 v77; // xmm0
  __int64 v78; // rcx
  __int64 v79; // rsi
  __int64 v80; // rsi
  __int64 v81; // rdx
  int v82; // edi
  int v83; // ecx
  int v84; // edi
  __int64 v85; // rsi
  unsigned int v86; // ecx
  __int64 v87; // r8
  ULONGLONG ProcessStartKey; // rax
  unsigned __int16 *v89; // r8
  int v90; // edx
  __int64 v91; // r9
  unsigned __int64 v92; // rax
  unsigned __int16 *v93; // rdi
  unsigned int v94; // ecx
  __int64 v95; // rdx
  unsigned __int16 *v96; // rbx
  unsigned __int16 *v97; // rdi
  unsigned int v98; // ecx
  unsigned __int16 *v99; // r13
  unsigned __int16 v100; // si
  unsigned __int16 v101; // si
  __int64 v102; // rbx
  unsigned __int16 *v103; // rbx
  __int64 v104; // rcx
  unsigned __int16 v105; // dx
  unsigned __int16 *v106; // rdi
  unsigned int v107; // r15d
  size_t v108; // r8
  signed __int64 *v109; // rdx
  unsigned __int8 v110; // cl
  int v111; // ecx
  __int64 v112; // rbx
  void *v113; // r9
  unsigned int v114; // eax
  struct _KTHREAD *v115; // r8
  int v116; // eax
  _QWORD *v117; // rbx
  __int64 v118; // r8
  signed __int64 *v119; // rdx
  signed __int64 v120; // rax
  signed __int64 v121; // rtt
  char v122; // [rsp+220h] [rbp-610h] BYREF
  _BYTE v123[384]; // [rsp+650h] [rbp-1E0h] BYREF
  char v124; // [rsp+830h] [rbp+0h]
  char v125; // [rsp+831h] [rbp+1h]
  unsigned __int8 v126; // [rsp+838h] [rbp+8h]
  int v127; // [rsp+840h] [rbp+10h]
  unsigned int v128; // [rsp+844h] [rbp+14h]
  char v129; // [rsp+848h] [rbp+18h]
  int v130; // [rsp+84Ch] [rbp+1Ch]
  unsigned int i; // [rsp+850h] [rbp+20h]
  unsigned __int64 v132; // [rsp+858h] [rbp+28h]
  int v133; // [rsp+860h] [rbp+30h]
  __int16 v134; // [rsp+864h] [rbp+34h]
  unsigned __int16 v135[2]; // [rsp+868h] [rbp+38h] BYREF
  unsigned int v136; // [rsp+86Ch] [rbp+3Ch]
  __int64 v137; // [rsp+870h] [rbp+40h]
  unsigned __int16 v138; // [rsp+878h] [rbp+48h]
  void *StackLookasideListEntry; // [rsp+880h] [rbp+50h] BYREF
  unsigned __int16 *v140; // [rsp+888h] [rbp+58h]
  unsigned int v141; // [rsp+890h] [rbp+60h]
  __int64 v142; // [rsp+898h] [rbp+68h]
  char PreviousMode; // [rsp+8A1h] [rbp+71h]
  unsigned int v145; // [rsp+8A4h] [rbp+74h]
  __int64 v146; // [rsp+8A8h] [rbp+78h]
  signed __int64 v147; // [rsp+8B0h] [rbp+80h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+8B8h] [rbp+88h] BYREF
  __int64 v149; // [rsp+8C0h] [rbp+90h]
  __int64 v150; // [rsp+8C8h] [rbp+98h]
  unsigned int v151; // [rsp+8D0h] [rbp+A0h]
  unsigned int v152; // [rsp+8D4h] [rbp+A4h]
  int v153; // [rsp+8D8h] [rbp+A8h]
  unsigned __int16 *v154; // [rsp+8E0h] [rbp+B0h]
  unsigned __int64 v155; // [rsp+8E8h] [rbp+B8h] BYREF
  __int64 v156; // [rsp+8F0h] [rbp+C0h]
  __int64 v157; // [rsp+8F8h] [rbp+C8h]
  __int64 v158; // [rsp+900h] [rbp+D0h]
  void *v159; // [rsp+908h] [rbp+D8h]
  struct _KTHREAD *CurrentThread; // [rsp+910h] [rbp+E0h]
  unsigned __int64 HighLimit; // [rsp+918h] [rbp+E8h] BYREF
  unsigned __int64 LowLimit; // [rsp+920h] [rbp+F0h] BYREF
  unsigned __int64 v163; // [rsp+928h] [rbp+F8h] BYREF
  unsigned __int64 v164; // [rsp+930h] [rbp+100h] BYREF
  unsigned __int16 *v165; // [rsp+938h] [rbp+108h] BYREF
  unsigned __int64 *v166; // [rsp+940h] [rbp+110h]
  void *v167; // [rsp+948h] [rbp+118h]
  char *v168; // [rsp+950h] [rbp+120h]
  __int64 v169; // [rsp+958h] [rbp+128h]
  __int64 v170; // [rsp+960h] [rbp+130h]
  unsigned __int64 v171; // [rsp+968h] [rbp+138h]
  __int128 v172; // [rsp+970h] [rbp+140h] BYREF
  __int64 v173; // [rsp+980h] [rbp+150h]
  __int64 v174; // [rsp+988h] [rbp+158h]
  __int64 v175; // [rsp+990h] [rbp+160h]
  __int64 v176; // [rsp+998h] [rbp+168h]
  unsigned __int8 *v177; // [rsp+9A0h] [rbp+170h]
  _OWORD v178[25]; // [rsp+9B0h] [rbp+180h] BYREF
  _OWORD Src[5]; // [rsp+B40h] [rbp+310h] BYREF

  v138 = a3;
  v149 = a1;
  v18 = a13;
  v170 = a1;
  v126 = a2;
  v146 = a6;
  v132 = a11;
  v171 = a11;
  v150 = a12;
  v167 = a15;
  v166 = a16;
  v130 = 0;
  memset(v178, 0, 0x188uLL);
  i = 0;
  memset(Src, 0, sizeof(Src));
  StackLookasideListEntry = 0LL;
  v159 = 0LL;
  v135[0] = 0;
  v165 = 0LL;
  v155 = 0LL;
  v158 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 108);
  v134 = a14 & 0x200;
  v19 = 0;
  v20 = 1LL;
  ListEntry = 0LL;
  v136 = 0;
  v21 = a10;
  if ( a11 )
  {
    if ( a10 )
    {
      goto LABEL_5;
    }
    return 3221225485LL;
  }
  if ( a10 )
  {
    return 3221225485LL;
  }
LABEL_5:
  if ( a10 > 0x80 )
  {
    return 3221225485LL;
  }
  if ( !a13 )
  {
    v18 = a1;
  }
  v156 = v18;
  v125 = 0;
  v137 = *(_QWORD *)(a1 + 392);
  v169 = v137;
  v176 = v137;
  if ( v166 && *v166 )
  {
    v155 = *v166;
    v125 = 16;
  }
  DecodeProviderTraits((unsigned __int16 *)v167, (a14 & 0x400) != 0, v135, &v165);
  CurrentThread = KeGetCurrentThread();
  v177 = &CurrentThread->WaitBlockFill11[164];
  --CurrentThread->KernelApcDisable;
  v126 &= ~a4;
  v24 = v150;
LABEL_15:
  v25 = a8;
LABEL_16:
  while ( 2 )
  {
    v26 = a9;
    while ( 1 )
    {
      while ( 1 )
      {
        v27 = !_BitScanForward((unsigned int *)&v28, v126);
        i = v28;
        if ( v27 )
        {
          goto LABEL_248;
        }
        v172 = 0LL;
        v173 = 0LL;
        v147 = 0LL;
        v127 = 80;
        v145 = 0;
        v141 = 0;
        v133 = 0;
        v154 = 0LL;
        v168 = 0LL;
        v29 = 0;
        v124 = 0;
        v129 = 0;
        v20 = 1LL;
        v142 = 1LL;
        v157 = 1LL;
        ListEntry = 0LL;
        v126 &= v126 - 1;
        v30 = (unsigned int)v28;
        v31 = v18 + 32 * (v28 + 4);
        if ( !v24
          || (v32 = *(_DWORD *)(v24 + 4LL * (*(unsigned __int16 *)(v31 + 6) >> 5)),
              !_bittest(&v32, *(_BYTE *)(v31 + 6) & 0x1F)) )
        {
          if ( *(_DWORD *)v31 )
          {
            v33 = *(_BYTE *)(v31 + 4);
            if ( v25 <= v33 || !v33 )
            {
              if ( (v34 = *(_DWORD *)(v31 + 8), (v34 & 0x40) != 0) && !v26
                || (v26 & *(_QWORD *)(v31 + 16)) != 0 && (v26 & *(_QWORD *)(v31 + 24)) == *(_QWORD *)(v31 + 24) )
              {
                Process = KeGetCurrentThread()->ApcState.Process;
                if ( (a5 & 2) == 0 && SLODWORD(Process[1].DirectoryTableBase) >= 0 )
                {
                  break;
                }
                if ( (v34 & 0x200) == 0 )
                {
                  break;
                }
              }
            }
          }
        }
        v19 = 0;
      }
      v36 = *(_QWORD *)(v18 + 384);
      v38 = 0;
      if ( v36 )
      {
        v37 = *(_DWORD *)(104 * v30 + v36);
        if ( (v37 & 0x80000200) == 0x80000200 || (v37 & 0x80000100) == 0x80000100 )
        {
          v38 = 1;
        }
      }
      v39 = i;
      if ( v38 )
      {
        if ( !EtwpApplyEventIdPayloadFilterOnUserEvent(v18, i, v138, v146, v21, v23) )
        {
          goto LABEL_51;
        }
        v26 = a9;
      }
      if ( v134
        && EtwpIsEventNameFilterEnabled(v18, v39, v25, v26, 0)
        && !EtwpApplyEventNameFilter(v18, v39, v21, v41, 1, 0, v25, v40, 0) )
      {
        goto LABEL_51;
      }
      v42 = *(unsigned __int16 *)(v31 + 6);
      v136 = v42;
      v153 = v42;
      v43 = 8 * v42;
      v174 = 8 * v42;
      if ( ExAcquireRundownProtectionCacheAwareEx(
             *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v137 + 448) + 8 * v42),
             1u) )
      {
        if ( v136 < *(_DWORD *)(v137 + 16) )
        {
          _mm_lfence();
          v20 = *(_QWORD *)(v43 + *(_QWORD *)(v137 + 456));
          v39 = i;
        }
        v157 = v20;
        v142 = v20;
        v29 = 1;
        v124 = 1;
        v129 = 1;
      }
      if ( (v20 & 1) != 0 )
      {
        break;
      }
      v46 = 0;
      if ( a7 )
      {
        v47 = 104;
        v127 = 104;
        v46 = 16;
      }
      else
      {
        v47 = v127;
      }
      v48 = *(_DWORD *)(v31 + 8);
      if ( (v48 & 0xFFFFFF9F) != 0 )
      {
        if ( (v48 & 0x800) != 0 && v158 && v158 != EtwpHostSiloState )
        {
          v46 |= 0x100u;
          v47 += (*(unsigned __int16 *)(v158 + 4224) + 15) & 0xFFFFFFF8;
          v127 = v47;
        }
        if ( (v48 & 1) != 0 )
        {
          if ( (v125 & 2) == 0 )
          {
            EtwpGetSidExtendedHeaderItem((__int64)Src);
            v125 |= 2u;
            v48 = *(_DWORD *)(v31 + 8);
          }
          v46 |= 2u;
          v47 += LOWORD(Src[0]);
          v127 = v47;
        }
        if ( (v48 & 2) != 0 )
        {
          v46 |= 1u;
          v47 += 16;
          v127 = v47;
        }
        if ( (v48 & 0x80u) != 0 )
        {
          v46 |= 0x40u;
          v47 += 16;
          v127 = v47;
        }
        if ( (v48 & 0x100) != 0 )
        {
          v46 |= 0x80u;
          v47 += 16;
          v127 = v47;
        }
        if ( (v48 & 4) != 0 )
        {
          v49 = v156;
          v50 = *(_QWORD *)(v156 + 384);
          v52 = 0;
          if ( v50 )
          {
            v51 = *(_DWORD *)(104LL * v39 + v50);
            if ( (v51 & 0x80001000) == 0x80001000
              || (v51 & 0x80002000) == 0x80002000
              || (v51 & 0x80004000) == 0x80004000 )
            {
              v52 = 1;
            }
          }
          if ( !v52
            || EtwpApplyLevelKwFilter(v156, v39, a8, a9, 1)
            && EtwpApplyStackWalkFilterOnUserEvent(v146, v49, v39)
            && EtwpApplyEventNameFilter(v49, v39, a10, v132, 1, 0, a8, a9, 1) )
          {
            if ( (v125 & 1) == 0 )
            {
              v53 = 256;
              StackLookasideListEntry = EtwpGetStackLookasideListEntry();
              if ( StackLookasideListEntry )
              {
                v125 |= 8u;
              }
              else
              {
                HighLimit = 0LL;
                LowLimit = 0LL;
                IoGetStackLimits(&LowLimit, &HighLimit);
                if ( (unsigned __int64)&HighLimit - LowLimit > 0x1440 )
                {
                  v54 = alloca(1552LL);
                  StackLookasideListEntry = &v122;
                  v53 = 192;
                }
              }
              v55 = (_SLIST_ENTRY *)StackLookasideListEntry;
              if ( StackLookasideListEntry
                && !EtwpGetStackExtendedHeaderItem(CurrentThread, 0, v53, (__int64)&StackLookasideListEntry, 0, 0LL) )
              {
                if ( (v125 & 8) != 0 )
                {
                  RtlpInterlockedPushEntrySList(&EtwpStackLookAsideList, v55 - 1);
                  v125 &= ~8u;
                }
                StackLookasideListEntry = 0LL;
              }
              v125 |= 1u;
              v20 = v142;
            }
            if ( StackLookasideListEntry )
            {
              if ( (*(_DWORD *)(v20 + 820) & 1) != 0
                && EtwpGetCrimsonStackKey(v20, (__int64)StackLookasideListEntry, &ListEntry) )
              {
                v46 |= 8u;
                v47 += 24;
              }
              else
              {
                v46 |= 4u;
                v47 += *(unsigned __int16 *)StackLookasideListEntry;
              }
              v127 = v47;
            }
          }
        }
        if ( (*(_DWORD *)(v31 + 8) & 8) != 0 )
        {
          if ( (v125 & 4) == 0 )
          {
            v163 = 0LL;
            v164 = 0LL;
            IoGetStackLimits(&v164, &v163);
            if ( (unsigned __int64)&v163 - v164 > 0x1E0 )
            {
              v56 = alloca(480LL);
              v159 = v123;
              EtwpGetPsmKeyExtendedHeaderItem((__int64)v123);
            }
            v125 |= 4u;
          }
          if ( v159 )
          {
            v46 |= 0x20u;
            v47 += *(unsigned __int16 *)v159;
            v127 = v47;
          }
        }
      }
      v57 = &v178[3 * LODWORD(v178[24])];
      v21 = a10;
      if ( a10 )
      {
        v151 = 0;
        if ( KeGetCurrentThread()->PreviousMode )
        {
          v58 = 16LL * a10;
          if ( v58 )
          {
            if ( (v132 & 3) != 0 )
            {
              ExRaiseDatatypeMisalignment();
            }
            if ( v132 + v58 > 0x7FFFFFFF0000LL || v132 + v58 < v132 )
            {
              MEMORY[0x7FFFFFFF0000] = 0;
            }
          }
        }
        v59 = 0;
        v151 = 0;
        v47 = v127;
        while ( v59 < a10 )
        {
          v60 = v47;
          v145 = *(_DWORD *)(v132 + 16LL * v59 + 8);
          v61 = v145;
          if ( v145 > 0xFFFF )
          {
            goto LABEL_118;
          }
          if ( v134 )
          {
            v64 = *(_BYTE *)(v132 + 16LL * v59 + 12);
            v61 = v145;
          }
          else
          {
            v64 = 0;
          }
          if ( v64 )
          {
            if ( v64 == 1 )
            {
              v141 += v61;
              ++v133;
            }
            v47 = v127;
          }
          else
          {
            v47 = v61 + v127;
            v127 += v61;
          }
          if ( v47 < v60 )
          {
LABEL_118:
            v130 = -2147483643;
            v126 |= 1 << i;
            v62 = 0;
            v63 = v132;
            v19 = v124;
            v44 = v137;
            goto LABEL_250;
          }
          v151 = ++v59;
        }
        LOBYTE(v39) = i;
      }
      if ( v133 )
      {
        v65 = (v141 + 15) & 0xFFFFFFF8;
        if ( v65 > 0xFFFF )
        {
          goto LABEL_245;
        }
        v47 += v65;
        v127 = v47;
      }
      if ( v135[0] )
      {
        v66 = (v135[0] + 15) & 0xFFFFFFF8;
        if ( v66 > 0xFFFF )
        {
LABEL_245:
          v116 = v130;
          if ( v130 >= 0 )
          {
            v116 = -1073741675;
          }
          v130 = v116;
          v126 |= 1 << v39;
          v19 = v124;
LABEL_248:
          v44 = v137;
          goto LABEL_249;
        }
        v47 += v66;
        v127 = v47;
      }
      *((_DWORD *)v57 + 10) = v47;
      v67 = EtwpReserveTraceBuffer(v20, v47, (__int64)&v172, &v147, 0);
      v175 = v67;
      if ( ListEntry )
      {
        EtwpDereferenceStackEntry((__int64)ListEntry, *(int ***)(v20 + 1008));
        ListEntry = 0LL;
      }
      if ( !v67 )
      {
        v68 = 0;
        v69 = 0LL;
        v70 = v47;
        v71 = v142;
        ReserveTraceBufferStatus = EtwpGetReserveTraceBufferStatus(v142, v70);
        v21 = a10;
        if ( v133 )
        {
          v68 = a10;
          v69 = v132;
        }
        if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_LOST_EVENT) )
        {
          EtwpTraceLostEvent(
            (_QWORD *)(v149 + 40),
            (__int16 *)(v146 + 40),
            (unsigned __int16 *)(v71 + 136),
            a5,
            ReserveTraceBufferStatus,
            v68,
            v69,
            1,
            1);
        }
        v73 = v130;
        v20 = v142;
        if ( v130 >= 0 )
        {
          if ( (*(_DWORD *)(v142 + 12) & 0x8000000) == 0 )
          {
            v73 = ReserveTraceBufferStatus;
          }
          v130 = v73;
        }
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v137 + 448) + v174), 1u);
        v19 = 0;
        v18 = v156;
        v24 = v150;
        if ( ReserveTraceBufferStatus != -1073741675 )
        {
          v23 = (char *)v132;
          goto LABEL_15;
        }
        v130 = -1073741675;
        goto LABEL_248;
      }
      *(_QWORD *)v57 = v20;
      *((_QWORD *)v57 + 1) = v67;
      v57[1] = v172;
      *((_QWORD *)v57 + 4) = v173;
      ++LODWORD(v178[24]);
      v124 = 0;
      v152 = 0;
      v74 = 80LL;
      v128 = 80;
      v75 = 0LL;
      v140 = 0LL;
      v76 = (_OWORD *)v146;
      *(_OWORD *)v67 = *(_OWORD *)v146;
      *(_OWORD *)(v67 + 16) = v76[1];
      *(_OWORD *)(v67 + 32) = v76[2];
      *(_OWORD *)(v67 + 48) = v76[3];
      *(_OWORD *)(v67 + 64) = v76[4];
      if ( v165 )
      {
        v77 = *(_OWORD *)v165;
        *(_WORD *)(v67 + 4) |= 0x80u;
      }
      else
      {
        v77 = *(_OWORD *)(v149 + 40);
      }
      *(_OWORD *)(v67 + 24) = v77;
      *(_DWORD *)v67 = *((_DWORD *)&qword_14001CCF0 + v138) | v47;
      if ( v46 )
      {
        if ( (v46 & 0x100) != 0 )
        {
          v75 = (unsigned __int16 *)(v67 + 80);
          v78 = v158;
          v79 = (unsigned __int16)(*(_WORD *)(v158 + 4224) + 15) & 0xFFF8;
          *(_WORD *)(v67 + 80) = v79;
          *(_WORD *)(v67 + 82) = 16;
          *(_WORD *)(v67 + 86) = *(_WORD *)(v78 + 4224);
          *(_WORD *)(v67 + 84) &= ~1u;
          *(_WORD *)(v67 + 84) = 0;
          v80 = (unsigned __int16)(v79 - *(_WORD *)(v78 + 4224) - 8);
          memmove((void *)(v67 + 88), *(const void **)(v78 + 4216), *(unsigned __int16 *)(v78 + 4224));
          memset((void *)(v67 + 88 + *(unsigned __int16 *)(v158 + 4224)), 0, (unsigned __int16)v80);
          *(_WORD *)(v67 + 4) |= 1u;
          v74 = (unsigned int)*(unsigned __int16 *)(v67 + 80) + 80;
          v128 = *(unsigned __int16 *)(v67 + 80) + 80;
          v140 = (unsigned __int16 *)(v67 + 80);
        }
        if ( (v46 & 0x10) != 0 )
        {
          v81 = v74 + v67;
          *(_DWORD *)v81 = 65560;
          *(_WORD *)(v81 + 6) = 16;
          *(_WORD *)(v81 + 4) = *(_WORD *)(v74 + v67 + 4) & 0xFFFE;
          *(_WORD *)(v81 + 4) = 0;
          *(_OWORD *)(v81 + 8) = *a7;
          *(_WORD *)(v67 + 4) |= 1u;
          v74 = (unsigned int)(v74 + 24);
          v128 = v74;
          if ( v75 )
          {
            v75[2] |= 1u;
          }
          v75 = (unsigned __int16 *)v81;
          v140 = (unsigned __int16 *)v81;
        }
        if ( (v46 & 2) != 0 )
        {
          v74 += v67;
          v82 = LOWORD(Src[0]);
          memmove((void *)v74, Src, LOWORD(Src[0]));
          *(_WORD *)(v67 + 4) |= 1u;
          v83 = v82 + v128;
          v128 += v82;
          if ( v75 )
          {
            v75[2] |= 1u;
          }
          v75 = (unsigned __int16 *)v74;
          v140 = (unsigned __int16 *)v74;
          LODWORD(v74) = v83;
        }
        if ( (v46 & 1) != 0 )
        {
          v84 = v74;
          v85 = (unsigned int)v74 + v67;
          *(_DWORD *)v85 = 196624;
          *(_WORD *)(v85 + 6) = 4;
          *(_WORD *)(v85 + 4) &= ~1u;
          *(_WORD *)(v85 + 4) = 0;
          *(_DWORD *)(v85 + 8) = PsGetCurrentProcessSessionId();
          *(_WORD *)(v67 + 4) |= 1u;
          v86 = v84 + 16;
          v128 = v84 + 16;
          if ( v75 )
          {
            v75[2] |= 1u;
          }
          v75 = (unsigned __int16 *)v85;
          v140 = (unsigned __int16 *)v85;
        }
        else
        {
          v86 = v128;
        }
        if ( (v46 & 0x40) != 0 )
        {
          v87 = v86 + v67;
          *(_DWORD *)v87 = 851984;
          *(_WORD *)(v87 + 6) = 8;
          *(_WORD *)(v87 + 4) &= ~1u;
          *(_WORD *)(v87 + 4) = 0;
          ProcessStartKey = PsGetProcessStartKey(KeGetCurrentThread()->ApcState.Process);
          *((_QWORD *)v89 + 1) = ProcessStartKey;
          *(_WORD *)(v67 + 4) |= 1u;
          v74 = (unsigned int)(v90 + 16);
          v128 = v90 + 16;
          if ( v75 )
          {
            v75[2] |= 1u;
          }
          v75 = v89;
          v140 = v89;
          v47 = v127;
        }
        else
        {
          v74 = v128;
        }
        if ( (v46 & 0x80u) != 0 )
        {
          v91 = v74 + v67;
          *(_DWORD *)v91 = 655376;
          *(_WORD *)(v91 + 6) = 8;
          *(_WORD *)(v91 + 4) = *(_WORD *)(v74 + v67 + 4) & 0xFFFE;
          *(_WORD *)(v91 + 4) = 0;
          if ( (v125 & 0x10) != 0 || (EtwpCreateEventKey(&v155), v125 |= 0x10u, !v166) )
          {
            v92 = v155;
          }
          else
          {
            v92 = v155;
            *v166 = v155;
          }
          *(_QWORD *)(v91 + 8) = v92;
          *(_WORD *)(v67 + 4) |= 1u;
          v74 = (unsigned int)(v74 + 16);
          v128 = v74;
          if ( v75 )
          {
            v75[2] |= 1u;
          }
          v75 = (unsigned __int16 *)v91;
          v140 = (unsigned __int16 *)v91;
        }
        if ( (v46 & 4) != 0 )
        {
          v74 += v67;
          v93 = (unsigned __int16 *)StackLookasideListEntry;
          memmove((void *)v74, StackLookasideListEntry, *(unsigned __int16 *)StackLookasideListEntry);
          *(_WORD *)(v67 + 4) |= 1u;
          v94 = *v93 + v128;
          v128 = v94;
          if ( v75 )
          {
            v75[2] |= 1u;
          }
          v75 = (unsigned __int16 *)v74;
          v140 = (unsigned __int16 *)v74;
          LODWORD(v74) = v94;
        }
        if ( (v46 & 8) != 0 )
        {
          v95 = v67 + (unsigned int)v74;
          *(_DWORD *)v95 = 1179672;
          *(_WORD *)(v95 + 6) = 16;
          *(_WORD *)(v95 + 4) &= ~1u;
          *(_WORD *)(v95 + 4) = 0;
          *(_QWORD *)(v95 + 16) = ListEntry;
          *(_QWORD *)(v95 + 8) = *((_QWORD *)StackLookasideListEntry + 1);
          *(_WORD *)(v67 + 4) |= 1u;
          LODWORD(v74) = v74 + 24;
          v128 = v74;
          if ( v75 )
          {
            v75[2] |= 1u;
          }
          v75 = (unsigned __int16 *)v95;
          v140 = (unsigned __int16 *)v95;
        }
        if ( (v46 & 0x20) != 0 )
        {
          v96 = (unsigned __int16 *)(v67 + (unsigned int)v74);
          v97 = (unsigned __int16 *)v159;
          memmove(v96, v159, *(unsigned __int16 *)v159);
          *(_WORD *)(v67 + 4) |= 1u;
          LODWORD(v74) = *v97 + (_DWORD)v74;
          v128 = v74;
          if ( v75 )
          {
            v75[2] |= 1u;
          }
          v75 = v96;
          v140 = v96;
        }
      }
      v98 = v135[0];
      if ( v135[0] )
      {
        v99 = (unsigned __int16 *)(v67 + (unsigned int)v74);
        v100 = (v135[0] + 15) & 0xFFF8;
        *v99 = v100;
        v99[1] = 12;
        v99[3] = v98;
        v99[2] &= ~1u;
        v99[2] = 0;
        v101 = v100 - v98 - 8;
        v102 = v98;
        memmove(v99 + 4, v167, v98);
        memset((char *)v99 + v102 + 8, 0, v101);
        *(_WORD *)(v67 + 4) |= 1u;
        LODWORD(v74) = *v99 + v128;
        v128 = v74;
        if ( v75 )
        {
          v75[2] |= 1u;
        }
        v75 = v99;
        v140 = v99;
      }
      if ( v133 )
      {
        v103 = (unsigned __int16 *)(v67 + (unsigned int)v74);
        v104 = v141;
        v105 = (v141 + 15) & 0xFFF8;
        *v103 = v105;
        v103[1] = 11;
        v103[3] = v104;
        v103[2] &= ~1u;
        v103[2] = 0;
        v106 = v103 + 4;
        v154 = v103 + 4;
        v168 = (char *)v103 + v104 + 8;
        memset(v168, 0, (unsigned __int16)(v105 - v104 - 8));
        *(_WORD *)(v67 + 4) |= 1u;
        LODWORD(v74) = *v103 + (_DWORD)v74;
        v128 = v74;
        if ( v75 )
        {
          v75[2] |= 1u;
        }
      }
      else
      {
        v106 = v154;
      }
      v107 = 0;
      v152 = 0;
      while ( v107 < a10 )
      {
        v108 = *(unsigned int *)(v132 + 16LL * v107 + 8);
        v109 = *(signed __int64 **)(v132 + 16LL * v107);
        if ( v134 )
        {
          v110 = *(_BYTE *)(v132 + 16LL * v107 + 12);
          v47 = v127;
          v106 = v154;
        }
        else
        {
          v110 = 0;
        }
        if ( v110 )
        {
          v111 = v110 - 1;
          if ( v111 )
          {
            if ( v111 == 2 )
            {
              if ( (_DWORD)v108 == 8 )
              {
                if ( (unsigned __int64)(v109 + 1) > 0x7FFFFFFF0000LL || v109 + 1 < v109 )
                {
                  MEMORY[0x7FFFFFFF0000] = 0;
                }
                v147 = *v109;
              }
              v152 = ++v107;
            }
            else
            {
              v152 = ++v107;
            }
          }
          else
          {
            if ( !v106 )
            {
              goto LABEL_235;
            }
            v112 = *(unsigned int *)(v132 + 16LL * v107 + 8);
            if ( (unsigned __int16 *)((char *)v106 + v108) < v106 || (char *)v106 + v108 > v168 || !v133 )
            {
              goto LABEL_235;
            }
            if ( (_DWORD)v108
              && ((unsigned __int64)v109 + v108 > 0x7FFFFFFF0000LL || (signed __int64 *)((char *)v109 + v108) < v109) )
            {
              MEMORY[0x7FFFFFFF0000] = 0;
            }
            memmove(v106, v109, v108);
            v106 = (unsigned __int16 *)((char *)v106 + v112);
            v154 = v106;
            --v133;
            v152 = ++v107;
          }
        }
        else
        {
          v113 = (void *)(v67 + (unsigned int)v74);
          v114 = v108 + v74;
          if ( (int)v108 + (int)v74 < (unsigned int)v74 )
          {
            v128 = -1;
LABEL_235:
            v130 = -1073741820;
            *(_DWORD *)v67 = v47 | 0xC00D0000;
            *(_QWORD *)(v67 + 16) = v147;
            v62 = 0;
            v20 = v142;
            v21 = a10;
            v63 = v132;
            v19 = 0;
            v44 = v137;
            goto LABEL_250;
          }
          LODWORD(v74) = v108 + v74;
          v128 = v114;
          if ( v114 > v47 )
          {
            goto LABEL_235;
          }
          PreviousMode = KeGetCurrentThread()->PreviousMode;
          if ( PreviousMode
            && (_DWORD)v108
            && ((unsigned __int64)v109 + v108 > 0x7FFFFFFF0000LL || (signed __int64 *)((char *)v109 + v108) < v109) )
          {
            MEMORY[0x7FFFFFFF0000] = 0;
          }
          memmove(v113, v109, v108);
          v47 = v127;
          v106 = v154;
          v152 = ++v107;
        }
      }
      v24 = v150;
      if ( v150 )
      {
        *(_DWORD *)(v150 + 4LL * (v136 >> 5)) |= 1 << (v136 & 0x1F);
      }
      *(_QWORD *)(v67 + 16) = v147;
      v115 = CurrentThread;
      *(_DWORD *)(v67 + 56) = CurrentThread->SchedulerApc.SpareLong0;
      *(_DWORD *)(v67 + 60) = v115->UserTime;
      *(_DWORD *)(v67 + 8) = v115[1].CurrentRunTime;
      *(_DWORD *)(v67 + 12) = v115[1].CycleTime;
      v20 = v142;
      if ( (*(_DWORD *)(v142 + 12) & 0x80000) != 0
        && (!(_BYTE)KdDebuggerNotPresent && !KdPitchDebugger || KdEventLoggingPresent) )
      {
        EtwpSendTraceEvent(v142, (__int64)&v172);
        v24 = v150;
      }
      v21 = a10;
      v23 = (char *)v132;
      v19 = v124;
      v18 = v156;
      v26 = a9;
      v25 = a8;
      if ( *(_QWORD *)(v20 + 1312) )
      {
        EtwpInvokeEventCallback(v20, (__int64)&v172, v149 + 40);
        v23 = (char *)v132;
        v24 = v150;
        goto LABEL_16;
      }
    }
    v44 = v137;
    if ( v29 )
    {
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v137 + 448) + v43), 1u);
      v19 = 0;
      v124 = 0;
    }
    else
    {
      v19 = v124;
    }
    if ( v136 != 3 )
    {
      v25 = a8;
LABEL_51:
      v23 = (char *)v132;
      v19 = v124;
      v24 = v150;
      continue;
    }
    break;
  }
  v45 = -1073741058;
  if ( !*(_DWORD *)(v44 + 4068) )
  {
    v45 = -1073741816;
  }
  v130 = v45;
LABEL_249:
  v62 = 0;
  v63 = v132;
LABEL_250:
  if ( ListEntry )
  {
    EtwpDereferenceStackEntry((__int64)ListEntry, *(int ***)(v20 + 1008));
  }
  if ( v19 )
  {
    v117 = (_QWORD *)(v44 + 448);
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v44 + 448) + 8LL * v136), 1u);
  }
  else
  {
    v117 = (_QWORD *)(v176 + 448);
  }
  if ( (v125 & 8) != 0 )
  {
    RtlpInterlockedPushEntrySList(&EtwpStackLookAsideList, (PSLIST_ENTRY)StackLookasideListEntry - 1);
  }
  if ( v130 < 0 )
  {
    EtwpFailLogging(a8, a9, v149, (__int64)v178, v126, 0, v130, (__int16 *)(v146 + 40), 1, v21, v63, 1);
  }
  else
  {
    for ( i = 0; i < LODWORD(v178[24]); v62 = i )
    {
      v118 = *(_QWORD *)&v178[3 * v62 + 1];
      v119 = (signed __int64 *)*((_QWORD *)&v178[3 * v62 + 1] + 1);
      _m_prefetchw(v119);
      v120 = *v119;
      if ( (v118 ^ (unsigned __int64)*v119) >= 0xF )
      {
LABEL_262:
        _InterlockedDecrement((volatile signed __int32 *)(v118 + 12));
      }
      else
      {
        while ( 1 )
        {
          v121 = v120;
          v120 = _InterlockedCompareExchange64(v119, v120 + 1, v120);
          if ( v121 == v120 )
          {
            break;
          }
          if ( (v118 ^ (unsigned __int64)v120) >= 0xF )
          {
            goto LABEL_262;
          }
        }
      }
      ExReleaseRundownProtectionCacheAwareEx(
        *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*v117 + 8LL * **(unsigned int **)&v178[3 * v62]),
        1u);
      ++i;
    }
  }
  v27 = (*(_WORD *)v177)++ == 0xFFFF;
  if ( v27
    && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152
    && !CurrentThread->SpecialApcDisable )
  {
    KiCheckForKernelApcDelivery();
  }
  return (unsigned int)v130;
}
