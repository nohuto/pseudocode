/*
 * XREFs of EtwpEventWriteFull
 * Callers:
 *     EtwpDiskProvTraceDisk
 *     EtwpStackWalkApc
 *     EtwWriteErrorLogEntry
 *     EtwWriteEx
 *     EtwWriteKMSecurityEvent
 *     EtwWriteString
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EtwEventEnabled
 *     EtwpApplyEventIdPayloadFilter
 *     EtwpApplyEventNameFilter
 *     EtwpApplyLevelKwFilter
 *     EtwpApplyStackWalkIdFilter
 *     EtwpDereferenceStackEntry
 *     EtwpFailLogging
 *     EtwpGetCrimsonStackKey
 *     EtwpGetReserveTraceBufferStatus
 *     EtwpGetSidExtendedHeaderItem
 *     EtwpGetStackExtendedHeaderItem
 *     EtwpGetStackLookasideListEntry
 *     EtwpInvokeEventCallback
 *     EtwpQueueStackWalkApc
 *     EtwpReserveTraceBuffer
 *     EtwpSendTraceEvent
 *     EtwpTraceLostEvent
 *     ExAcquireRundownProtectionCacheAwareEx
 *     ExReleaseRundownProtectionCacheAwareEx
 *     IoGetStackLimits
 *     KeAreInterruptsEnabled
 *     KeBugCheckEx
 *     KeLeaveCriticalRegionThread
 *     memmove
 *     memset
 *     MmCanThreadFault
 *     MmGetSessionIdEx
 *     ObGetCurrentIrql
 *     PsGetCurrentServerSiloGlobals
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 */

__int64 __fastcall EtwpEventWriteFull(
        _QWORD *a1,
        unsigned __int8 a2,
        char a3,
        int a4,
        __int16 *a5,
        __int16 a6,
        __int16 a7,
        GUID *a8,
        _OWORD *a9,
        unsigned int a10,
        char *a11,
        struct _KTHREAD *a12,
        __int64 a13,
        __int64 a14,
        __int16 a15,
        void *a16,
        unsigned __int64 *a17)
{
  struct _KTHREAD *v19; // rbx
  int v20; // r14d
  __int16 v21; // dx
  __int64 v22; // r15
  __int64 v24; // rax
  int v25; // ecx
  char v26; // di
  struct _KTHREAD *CurrentThread; // rax
  __int64 CurrentIrql; // rax
  int v29; // ebx
  __int64 v30; // r11
  unsigned int v31; // r13d
  __int16 *v32; // r10
  bool v33; // zf
  __int64 v34; // rcx
  _SLIST_ENTRY **v35; // r13
  __int64 v36; // r9
  __int64 v37; // r12
  int v38; // ecx
  __int64 v39; // rdx
  unsigned __int8 v40; // al
  int v41; // r8d
  _KPROCESS *Process; // rcx
  __int64 v43; // rax
  __int64 v44; // rbx
  char v45; // al
  __int64 v46; // r8
  __int64 v47; // rcx
  __int64 v48; // rax
  unsigned __int8 v49; // dl
  unsigned __int8 v50; // al
  unsigned __int64 v51; // rax
  __int64 v52; // rbx
  __int64 v53; // rsi
  int v54; // ebx
  int v55; // esi
  unsigned int v56; // r15d
  int v57; // eax
  int v58; // eax
  int v59; // eax
  unsigned __int16 *v60; // rcx
  struct _KPRCB *CurrentPrcb; // r14
  _GENERAL_LOOKASIDE *P; // rsi
  PSLIST_ENTRY v63; // rcx
  _GENERAL_LOOKASIDE *L; // rsi
  int v65; // eax
  int v66; // eax
  __int64 v67; // rdx
  int v68; // edx
  bool v69; // al
  __int16 *v70; // r12
  unsigned __int8 v71; // r14
  unsigned int v72; // esi
  char v73; // r9
  __int64 v74; // r14
  ULONG v75; // esi
  void *v76; // rsp
  signed __int64 *v77; // r8
  char v78; // cl
  unsigned int *v79; // r14
  _OWORD *v80; // rsi
  unsigned int v81; // r9d
  char *v82; // r8
  int v83; // edx
  char v84; // al
  unsigned int v85; // eax
  unsigned int v86; // eax
  __int16 v87; // cx
  __int64 v88; // r14
  unsigned int v89; // edx
  int ReserveTraceBufferStatus; // ebx
  __int64 v91; // rsi
  unsigned int v92; // r14d
  __int16 *v93; // rsi
  int v94; // ebx
  _WORD *v95; // r12
  __int128 v96; // xmm0
  GUID v97; // xmm0
  struct _KTHREAD *v98; // rcx
  _WORD *v99; // rcx
  __int64 v100; // r13
  __int16 v101; // r14
  unsigned __int16 v102; // r14
  _WORD *v103; // rsi
  unsigned int v104; // r10d
  unsigned __int16 *v105; // rcx
  unsigned __int16 *v106; // rsi
  _DWORD *v107; // rsi
  int SessionId; // eax
  int v109; // ecx
  unsigned __int16 *v110; // rdx
  unsigned __int16 *v111; // r8
  struct _KPRCB *v112; // rcx
  unsigned __int64 v113; // rax
  _SLIST_ENTRY **v114; // rsi
  __int64 v115; // r8
  unsigned __int16 *v116; // rdx
  unsigned __int16 v117; // bx
  unsigned __int16 *v118; // r14
  unsigned __int16 v119; // si
  unsigned __int16 v120; // si
  _SLIST_ENTRY **v121; // rcx
  int v122; // r10d
  int v123; // r11d
  __int64 v124; // r14
  unsigned __int16 *v125; // rbx
  __int64 v126; // rcx
  unsigned __int16 v127; // dx
  unsigned int i; // esi
  size_t v129; // rdx
  _QWORD *v130; // r9
  char v131; // r8
  char *v132; // rbx
  void *v133; // rcx
  unsigned int v134; // r10d
  __int64 v135; // r15
  unsigned int v136; // ecx
  unsigned __int8 v137; // r14
  __int64 v138; // r8
  signed __int64 *v139; // rdx
  signed __int64 v140; // rax
  signed __int64 v141; // rtt
  _SLIST_ENTRY *v142; // r8
  struct _KPRCB *v143; // rdx
  _GENERAL_LOOKASIDE *v144; // rcx
  char v145; // [rsp+40h] [rbp-610h] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+610h] [rbp-40h]
  __int64 v147; // [rsp+620h] [rbp-30h]
  char v148; // [rsp+650h] [rbp+0h]
  char v149; // [rsp+651h] [rbp+1h]
  int v150; // [rsp+654h] [rbp+4h]
  char v151; // [rsp+658h] [rbp+8h]
  unsigned int v152; // [rsp+65Ch] [rbp+Ch]
  char v153; // [rsp+660h] [rbp+10h]
  char v154; // [rsp+668h] [rbp+18h]
  unsigned int v155; // [rsp+670h] [rbp+20h]
  int v156; // [rsp+674h] [rbp+24h]
  unsigned int Size; // [rsp+678h] [rbp+28h]
  unsigned __int8 Size_4; // [rsp+67Ch] [rbp+2Ch]
  int v159; // [rsp+680h] [rbp+30h]
  __int16 v160; // [rsp+684h] [rbp+34h]
  int v161; // [rsp+688h] [rbp+38h]
  __int64 v162; // [rsp+690h] [rbp+40h]
  char v163; // [rsp+698h] [rbp+48h]
  __int16 *v164; // [rsp+6A0h] [rbp+50h]
  unsigned int v165; // [rsp+6A8h] [rbp+58h]
  int v166; // [rsp+6ACh] [rbp+5Ch]
  __int16 v167; // [rsp+6B0h] [rbp+60h]
  __int64 v168; // [rsp+6B8h] [rbp+68h]
  int v169; // [rsp+6C0h] [rbp+70h]
  _SLIST_ENTRY **v170; // [rsp+6C8h] [rbp+78h]
  void *Src; // [rsp+6D0h] [rbp+80h]
  void *StackLookasideListEntry; // [rsp+6D8h] [rbp+88h] BYREF
  int v173; // [rsp+6E0h] [rbp+90h]
  __int64 v174; // [rsp+6E8h] [rbp+98h]
  int v175; // [rsp+6F0h] [rbp+A0h]
  __int64 v176; // [rsp+6F8h] [rbp+A8h]
  _SLIST_ENTRY **v177; // [rsp+700h] [rbp+B0h]
  __int64 v178; // [rsp+708h] [rbp+B8h]
  __int64 v179; // [rsp+710h] [rbp+C0h]
  PSLIST_ENTRY ListEntry; // [rsp+718h] [rbp+C8h] BYREF
  char *v181; // [rsp+720h] [rbp+D0h]
  _QWORD *v182; // [rsp+728h] [rbp+D8h]
  PSLIST_ENTRY v183; // [rsp+730h] [rbp+E0h]
  unsigned __int64 v184; // [rsp+738h] [rbp+E8h]
  void *v185; // [rsp+740h] [rbp+F0h]
  __int128 *v186; // [rsp+748h] [rbp+F8h]
  void *v187; // [rsp+750h] [rbp+100h]
  void *v188; // [rsp+758h] [rbp+108h]
  __int64 v189; // [rsp+760h] [rbp+110h]
  __int64 v190; // [rsp+768h] [rbp+118h]
  unsigned int v191; // [rsp+770h] [rbp+120h]
  unsigned __int64 v192; // [rsp+778h] [rbp+128h]
  struct _KTHREAD *v193; // [rsp+780h] [rbp+130h]
  __int64 v194; // [rsp+788h] [rbp+138h]
  struct _KTHREAD *v195; // [rsp+790h] [rbp+140h]
  unsigned __int64 HighLimit; // [rsp+798h] [rbp+148h] BYREF
  unsigned __int64 LowLimit; // [rsp+7A0h] [rbp+150h] BYREF
  signed __int64 v198; // [rsp+7A8h] [rbp+158h] BYREF
  __int64 v199; // [rsp+7B0h] [rbp+160h]
  unsigned __int64 *v200; // [rsp+7B8h] [rbp+168h]
  char *v201; // [rsp+7C0h] [rbp+170h]
  __int128 v202; // [rsp+7C8h] [rbp+178h] BYREF
  __int64 v203; // [rsp+7D8h] [rbp+188h]
  _OWORD *v204; // [rsp+7E0h] [rbp+190h]
  char *v205; // [rsp+7E8h] [rbp+198h]
  _QWORD *v206; // [rsp+7F0h] [rbp+1A0h]
  _OWORD v207[25]; // [rsp+800h] [rbp+1B0h] BYREF

  v159 = a2;
  v205 = a11;
  v191 = a10;
  v204 = a9;
  v168 = a14;
  v182 = a1;
  v169 = a4;
  v164 = a5;
  v181 = a11;
  v19 = a12;
  v194 = a13;
  v187 = a16;
  v200 = a17;
  v20 = 0;
  v156 = 0;
  v173 = 0;
  memset(v207, 0, 0x188uLL);
  Size = 0;
  Src = 0LL;
  v183 = 0LL;
  StackLookasideListEntry = 0LL;
  v192 = 0LL;
  v167 = a15 & 0x200;
  v199 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 108);
  v148 = 0;
  v22 = 1LL;
  ListEntry = 0LL;
  v152 = 0;
  if ( a10 > 0x80 )
  {
    return 3221225485LL;
  }
  v24 = v168;
  if ( !v168 )
  {
    v24 = (__int64)a1;
  }
  v168 = v24;
  v190 = v24;
  if ( v187 )
  {
    if ( v21 )
    {
      v25 = 0;
      v186 = (__int128 *)((char *)v187 + 6);
    }
    else
    {
      v25 = *(unsigned __int16 *)v187;
      v186 = 0LL;
    }
    v160 = v25;
    v166 = v25;
  }
  else
  {
    v166 = 0;
    v160 = 0;
    v186 = 0LL;
  }
  v26 = 0;
  v149 = 0;
  v176 = v182[49];
  v189 = v176;
  if ( v200 && *v200 )
  {
    v192 = *v200;
    v26 = 4;
    v149 = 4;
  }
  CurrentThread = KeGetCurrentThread();
  v195 = CurrentThread;
  if ( !a12 )
  {
    v19 = CurrentThread;
  }
  v193 = v19;
  if ( KeAreInterruptsEnabled() )
  {
    CurrentIrql = KeGetCurrentIrql();
  }
  else
  {
    LOBYTE(CurrentIrql) = 15;
  }
  v151 = CurrentIrql;
  v174 = CurrentIrql;
  Size_4 = CurrentIrql;
  v163 = 0;
  if ( !(_BYTE)CurrentIrql )
  {
    --v195->KernelApcDisable;
    v163 = 1;
  }
  v29 = v159;
  LOBYTE(v29) = ~a3 & v159;
  v30 = v168;
  v31 = 0;
  while ( 2 )
  {
    while ( 2 )
    {
      v32 = v164;
LABEL_23:
      while ( 2 )
      {
        while ( 2 )
        {
          v33 = !_BitScanForward((unsigned int *)&v34, (unsigned __int8)v29);
          Size = v34;
          if ( v33 )
          {
            goto LABEL_269;
          }
          v202 = 0LL;
          v203 = 0LL;
          v198 = 0LL;
          v150 = 80;
          v35 = 0LL;
          v170 = 0LL;
          v177 = 0LL;
          v165 = 0;
          v161 = 0;
          v188 = 0LL;
          v201 = 0LL;
          v148 = 0;
          v22 = 1LL;
          v162 = 1LL;
          v178 = 1LL;
          ListEntry = 0LL;
          LOBYTE(v29) = (v29 - 1) & v29;
          v159 = v29;
          v154 = v29;
          v36 = (unsigned int)v34;
          v37 = v30 + 32 * (v34 + 4);
          if ( v194 )
          {
            v38 = *(_DWORD *)(v194 + 4LL * (*(unsigned __int16 *)(v37 + 6) >> 5));
            if ( _bittest(&v38, *(_BYTE *)(v37 + 6) & 0x1F) )
            {
              goto LABEL_41;
            }
          }
          v39 = *((_QWORD *)v32 + 1);
          if ( !*(_DWORD *)v37 )
          {
            goto LABEL_40;
          }
          v40 = *(_BYTE *)(v37 + 4);
          if ( *((_BYTE *)v32 + 4) > v40 )
          {
            if ( v40 )
            {
              goto LABEL_40;
            }
          }
          v41 = *(_DWORD *)(v37 + 8);
          if ( (v41 & 0x40) != 0 && !v39 )
          {
            goto LABEL_33;
          }
          if ( (v39 & *(_QWORD *)(v37 + 16)) == 0 )
          {
LABEL_40:
            v31 = v152;
            continue;
          }
          break;
        }
        if ( (v39 & *(_QWORD *)(v37 + 24)) != *(_QWORD *)(v37 + 24) )
        {
LABEL_41:
          v31 = v152;
          continue;
        }
        break;
      }
LABEL_33:
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( ((v169 & 2) != 0 || SLODWORD(Process[1].DirectoryTableBase) < 0) && (v41 & 0x200) != 0 )
      {
        goto LABEL_41;
      }
      v43 = *(_QWORD *)(v30 + 384);
      if ( v43
        && ((v44 = 104 * v36, (*(_DWORD *)(104 * v36 + v43) & 0x80000200) == 0x80000200)
         || (*(_DWORD *)(104 * v36 + v43) & 0x80000100) == 0x80000100) )
      {
        v45 = 1;
      }
      else
      {
        v44 = 104 * v36;
        v45 = 0;
      }
      if ( v45 )
      {
        if ( !EtwpApplyEventIdPayloadFilter(v30, Size, 0, (unsigned __int16 *)v32, *v32, a10, v181, 0, v174) )
        {
          goto LABEL_73;
        }
        v32 = v164;
        v30 = v168;
      }
      if ( v167 )
      {
        v46 = *((_QWORD *)v32 + 1);
        v47 = 0LL;
        v48 = *(_QWORD *)(v30 + 384);
        if ( v48 )
        {
          if ( (*(_DWORD *)(v44 + v48) & 0x80000400) == 0x80000400 )
          {
            v47 = *(_QWORD *)(v44 + v48 + 96);
          }
          if ( v47 )
          {
            v49 = *((_BYTE *)v32 + 4);
            v50 = *(_BYTE *)(v47 + 1);
            if ( (v49 <= v50 || !v50)
              && (!v46 || (v46 & *(_QWORD *)(v47 + 8)) != 0 && (v46 & *(_QWORD *)(v47 + 16)) == *(_QWORD *)(v47 + 16))
              && !EtwpApplyEventNameFilter(
                    v30,
                    Size,
                    a10,
                    (unsigned __int64)v181,
                    0,
                    v174,
                    v49,
                    *((_QWORD *)v32 + 1),
                    0) )
            {
LABEL_73:
              v31 = v152;
LABEL_74:
              v29 = v159;
              v30 = v168;
              continue;
            }
          }
        }
      }
      break;
    }
    v51 = *(unsigned __int16 *)(v37 + 6);
    v152 = v51;
    v175 = v51;
    v52 = (unsigned int)v51;
    v184 = v51;
    v53 = v176;
    if ( (unsigned __int8)v174 >= 2u )
    {
      v184 = (unsigned int)v51;
      if ( (unsigned int)v51 >= *(_DWORD *)(v176 + 16) )
      {
        v184 = (unsigned int)v51;
      }
      else
      {
        _mm_lfence();
        v22 = *(_QWORD *)(*(_QWORD *)(v176 + 456) + 8LL * (unsigned int)v51);
      }
    }
    else
    {
      if ( !ExAcquireRundownProtectionCacheAwareEx(
              *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v176 + 448) + 8 * v51),
              1u) )
      {
        goto LABEL_66;
      }
      if ( (unsigned int)v52 < *(_DWORD *)(v53 + 16) )
      {
        _mm_lfence();
        v22 = *(_QWORD *)(*(_QWORD *)(v53 + 456) + 8 * v52);
      }
      v148 = 1;
    }
    v162 = v22;
    v178 = v22;
LABEL_66:
    if ( (v22 & 1) == 0 )
    {
      v54 = v204 != 0LL ? 0x10 : 0;
      v55 = 104;
      if ( !v204 )
      {
        v55 = 80;
      }
      v56 = v55;
      v155 = v55;
      if ( (*(_DWORD *)(v37 + 8) & 0xFFFFFF9F) == 0 )
      {
        goto LABEL_140;
      }
      if ( EtwpPagingDisabled || (v169 & 1) != 0 || (LOBYTE(v57) = MmCanThreadFault(), !v57) || BYTE6(v195[1].Queue) )
      {
        v58 = 0;
      }
      else
      {
        v58 = 256;
      }
      v54 |= v58;
      v59 = *(_DWORD *)(v37 + 8);
      v155 = v55;
      if ( (v59 & 0x800) != 0 )
      {
        if ( v199 )
        {
          v155 = v55;
          if ( v199 != EtwpHostSiloState )
          {
            v54 |= 0x200u;
            v56 = v55 + ((*(unsigned __int16 *)(v199 + 4224) + 15) & 0xFFFFFFF8);
            v155 = v56;
          }
        }
        v35 = v170;
      }
      if ( (v59 & 1) != 0 && (v54 & 0x100) != 0 )
      {
        v60 = (unsigned __int16 *)Src;
        if ( Src )
        {
          goto LABEL_99;
        }
        CurrentPrcb = KeGetCurrentPrcb();
        P = CurrentPrcb->PPLookasideList[8].P;
        ++P->TotalAllocates;
        v63 = RtlpInterlockedPopEntrySList(&P->ListHead);
        Src = v63;
        if ( !v63 )
        {
          ++P->AllocateMisses;
          L = CurrentPrcb->PPLookasideList[8].L;
          ++L->TotalAllocates;
          v63 = RtlpInterlockedPopEntrySList(&L->ListHead);
          Src = v63;
          if ( !v63 )
          {
            ++L->AllocateMisses;
            v63 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))L->AllocateEx)(
                                  (unsigned int)L->Type,
                                  L->Size,
                                  L->Tag);
            Src = v63;
          }
        }
        if ( v63 )
        {
          LODWORD(v63->Next) = CurrentPrcb->Number;
        }
        v183 = v63;
        if ( v63 )
        {
          EtwpGetSidExtendedHeaderItem((__int64)v63);
          v60 = (unsigned __int16 *)Src;
          if ( Src )
          {
LABEL_99:
            v54 |= 2u;
            v56 += *v60;
            v155 = v56;
          }
        }
      }
      v65 = *(_DWORD *)(v37 + 8);
      if ( (v65 & 2) != 0 )
      {
        v54 |= 1u;
        v56 += 16;
        v155 = v56;
      }
      if ( (v65 & 0x80u) != 0 && (ObGetCurrentIrql() < 2u || !KeGetCurrentPrcb()->NestingLevel) )
      {
        v54 |= 0x40u;
        v56 += 16;
        v155 = v56;
      }
      v66 = *(_DWORD *)(v37 + 8);
      if ( (v66 & 0x100) != 0 )
      {
        v54 |= 0x80u;
        v56 += 16;
        v155 = v56;
      }
      if ( (v66 & 4) == 0 || EtwpPagingDisabled )
      {
        goto LABEL_140;
      }
      v67 = *(_QWORD *)(v168 + 384);
      v69 = 0;
      if ( v67 )
      {
        v68 = *(_DWORD *)(104LL * Size + v67);
        if ( (v68 & 0x80001000) == 0x80001000 || (v68 & 0x80002000) == 0x80002000 || (v68 & 0x80004000) == 0x80004000 )
        {
          v69 = 1;
        }
      }
      v70 = v164;
      if ( !v69
        || (v71 = Size_4,
            LOBYTE(BugCheckParameter4) = Size_4 < 2u,
            v72 = Size,
            EtwpApplyLevelKwFilter(v168, Size, *((_BYTE *)v164 + 4), *((_QWORD *)v164 + 1), Size_4 < 2u))
        && (v73 = v71 < 2u, v74 = v168, EtwpApplyStackWalkIdFilter(*v70, v168, v72, v73, BugCheckParameter4))
        && EtwpApplyEventNameFilter(
             v74,
             v72,
             a10,
             (unsigned __int64)v181,
             0,
             v174,
             *((_BYTE *)v70 + 4),
             *((_QWORD *)v70 + 1),
             1) )
      {
        if ( (v26 & 1) == 0 )
        {
          v75 = 256;
          StackLookasideListEntry = EtwpGetStackLookasideListEntry();
          if ( StackLookasideListEntry )
          {
            v26 |= 2u;
          }
          else
          {
            HighLimit = 0LL;
            LowLimit = 0LL;
            IoGetStackLimits(&LowLimit, &HighLimit);
            if ( (unsigned __int64)&HighLimit - LowLimit > 0x1440 )
            {
              v76 = alloca(1552LL);
              StackLookasideListEntry = &v145;
              v75 = 192;
            }
          }
          if ( StackLookasideListEntry )
          {
            v77 = 0LL;
            v78 = (*(_DWORD *)(v162 + 816) & 0x40000000) == 0;
            if ( v182[5] == *(_QWORD *)&EventTracingProvGuid.Data1
              && v182[6] == *(_QWORD *)EventTracingProvGuid.Data4
              && *v70 == 18 )
            {
              v54 |= 0x20u;
              v77 = v182 + 10;
              v78 = 0;
            }
            if ( !EtwpGetStackExtendedHeaderItem(v193, v169, v75, (__int64)&StackLookasideListEntry, v78, v77) )
            {
              if ( (v26 & 2) != 0 )
              {
                RtlpInterlockedPushEntrySList(&EtwpStackLookAsideList, (PSLIST_ENTRY)StackLookasideListEntry - 1);
                v26 &= ~2u;
              }
              StackLookasideListEntry = 0LL;
            }
          }
          v26 |= 1u;
          v149 = v26;
        }
        v79 = (unsigned int *)v162;
        if ( StackLookasideListEntry )
        {
          if ( (*(_DWORD *)(v162 + 820) & 1) != 0
            && EtwpGetCrimsonStackKey(v162, (__int64)StackLookasideListEntry, &ListEntry) )
          {
            v54 |= 8u;
            v56 += 24;
            v155 = v56;
          }
          else
          {
            v54 |= 4u;
            v56 += *(unsigned __int16 *)StackLookasideListEntry;
            v155 = v56;
          }
        }
      }
      else
      {
LABEL_140:
        v79 = (unsigned int *)v162;
      }
      v80 = &v207[3 * LODWORD(v207[24])];
      v81 = 0;
      if ( a10 )
      {
        v82 = v181 + 8;
        while ( 1 )
        {
          v83 = *(_DWORD *)v82;
          if ( *(_DWORD *)v82 > 0xFFFFu )
          {
            break;
          }
          if ( v167 )
          {
            v84 = v82[4];
          }
          else
          {
            v84 = 0;
          }
          if ( v84 )
          {
            if ( v84 == 1 )
            {
              v165 += v83;
              ++v161;
            }
          }
          else
          {
            v56 += v83;
            v155 = v56;
          }
          ++v81;
          v82 += 16;
          if ( v81 >= a10 )
          {
            goto LABEL_152;
          }
        }
        v20 = v156;
        if ( v156 >= 0 )
        {
          v20 = -2147483643;
        }
        v94 = (unsigned __int8)v159;
        goto LABEL_267;
      }
LABEL_152:
      if ( v161 )
      {
        v85 = (v165 + 15) & 0xFFFFFFF8;
        if ( v85 > 0xFFFF )
        {
          goto LABEL_264;
        }
        v56 += v85;
        v155 = v56;
      }
      if ( (_WORD)v166 )
      {
        v86 = ((unsigned __int16)v166 + 15) & 0xFFFFFFF8;
        if ( v86 > 0xFFFF )
        {
LABEL_264:
          v20 = v156;
          if ( v156 >= 0 )
          {
            v20 = -1073741675;
          }
          v94 = (unsigned __int8)v159;
LABEL_267:
          v31 = v152;
          v22 = v162;
          v29 = v94 | (1 << Size);
          goto LABEL_268;
        }
        v56 += v86;
        v155 = v56;
      }
      *((_DWORD *)v80 + 10) = v56;
      v87 = 0;
      if ( (v169 & 4) != 0 )
      {
        v87 = 512;
      }
      if ( (v169 & 8) != 0 )
      {
        v87 |= 0x600u;
      }
      v88 = EtwpReserveTraceBuffer((__int64)v79, v56, (__int64)&v202, &v198, v87);
      v179 = v88;
      if ( ListEntry )
      {
        EtwpDereferenceStackEntry((__int64)ListEntry, *(int ***)(v162 + 1008));
        ListEntry = 0LL;
      }
      if ( !v88 )
      {
        v89 = v56;
        v22 = v162;
        ReserveTraceBufferStatus = EtwpGetReserveTraceBufferStatus(v162, v89);
        v91 = (__int64)v205;
        if ( !v161 )
        {
          v91 = 0LL;
        }
        v92 = v191;
        if ( !v161 )
        {
          v92 = 0;
        }
        if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_LOST_EVENT) )
        {
          v147 = v91;
          v93 = v164;
          EtwpTraceLostEvent(
            v182 + 5,
            v164,
            (unsigned __int16 *)(v22 + 136),
            v169,
            ReserveTraceBufferStatus,
            v92,
            v147,
            Size_4 < 2u,
            0);
        }
        else
        {
          v93 = v164;
        }
        v20 = v156;
        if ( v156 >= 0 )
        {
          if ( (*(_DWORD *)(v22 + 12) & 0x8000000) == 0 )
          {
            v20 = ReserveTraceBufferStatus;
          }
          v156 = v20;
          v173 = v20;
        }
        if ( v148 )
        {
          ExReleaseRundownProtectionCacheAwareEx(
            *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v176 + 448) + 8 * v184),
            1u);
          v148 = 0;
        }
        v33 = ReserveTraceBufferStatus == -1073741675;
        v29 = v159;
        v30 = v168;
        v31 = v152;
        if ( v33 )
        {
          v20 = -1073741675;
          v156 = -1073741675;
          goto LABEL_270;
        }
        continue;
      }
      *(_QWORD *)v80 = v162;
      *((_QWORD *)v80 + 1) = v88;
      v80[1] = v202;
      *((_QWORD *)v80 + 4) = v203;
      ++LODWORD(v207[24]);
      v148 = 0;
      v153 = 0;
      *(_DWORD *)v88 = v56 | 0xC0130000;
      v95 = (_WORD *)(v88 + 4);
      v185 = (void *)(v88 + 4);
      *(_WORD *)(v88 + 4) = a6;
      *(_WORD *)(v88 + 6) = a7;
      *(_OWORD *)(v88 + 40) = *(_OWORD *)v164;
      if ( v186 )
      {
        v96 = *v186;
        *v95 = a6 | 0x80;
      }
      else
      {
        v96 = *(_OWORD *)(v182 + 5);
      }
      *(_OWORD *)(v88 + 24) = v96;
      if ( a8 )
      {
        v97 = *a8;
      }
      else
      {
        v97 = NullGuid;
      }
      *(GUID *)(v88 + 64) = v97;
      v206 = (_QWORD *)(v88 + 16);
      *(_QWORD *)(v88 + 16) = v198;
      v98 = v193;
      *(_DWORD *)(v88 + 8) = v193[1].CurrentRunTime;
      *(_DWORD *)(v88 + 12) = v98[1].CycleTime;
      *(_DWORD *)(v88 + 56) = v98->SchedulerApc.SpareLong0;
      *(_DWORD *)(v88 + 60) = v98->UserTime;
      if ( v54 )
      {
        if ( (v54 & 0x200) != 0 )
        {
          v99 = (_WORD *)(v88 + 80);
          v170 = (_SLIST_ENTRY **)v99;
          v100 = v199;
          v101 = (*(_WORD *)(v199 + 4224) + 15) & 0xFFF8;
          *v99 = v101;
          v99[1] = 16;
          v99[3] = *(_WORD *)(v100 + 4224);
          v99[2] = 0;
          v102 = v101 - *(_WORD *)(v100 + 4224) - 8;
          v103 = v99 + 4;
          memmove(v99 + 4, *(const void **)(v100 + 4216), *(unsigned __int16 *)(v100 + 4224));
          memset((char *)v103 + *(unsigned __int16 *)(v100 + 4224), 0, v102);
          *v95 |= 1u;
          v35 = v170;
          v104 = *(unsigned __int16 *)v170 + 80;
          v150 = v104;
          v177 = v170;
          v88 = v179;
        }
        else
        {
          v104 = v150;
        }
        if ( (v54 & 0x10) != 0 )
        {
          v105 = (unsigned __int16 *)(v88 + v104);
          *(_DWORD *)v105 = 65560;
          *((_DWORD *)v105 + 1) = 0x100000;
          *(_OWORD *)(v105 + 4) = *a9;
          *v95 |= 1u;
          v104 += 24;
          v150 = v104;
          if ( v35 )
          {
            *((_WORD *)v35 + 2) |= 1u;
          }
          v35 = (_SLIST_ENTRY **)v105;
          v170 = (_SLIST_ENTRY **)v105;
          v177 = (_SLIST_ENTRY **)v105;
        }
        if ( (v54 & 2) != 0 )
        {
          v106 = (unsigned __int16 *)(v88 + v104);
          memmove(v106, Src, *(unsigned __int16 *)Src);
          *v95 |= 1u;
          v104 = *(unsigned __int16 *)Src + v150;
          v150 = v104;
          if ( v35 )
          {
            *((_WORD *)v35 + 2) |= 1u;
          }
          v35 = (_SLIST_ENTRY **)v106;
          v170 = (_SLIST_ENTRY **)v106;
          v177 = (_SLIST_ENTRY **)v106;
        }
        if ( (v54 & 1) != 0 )
        {
          v107 = (_DWORD *)(v88 + v104);
          *v107 = 196624;
          v107[1] = 0x40000;
          SessionId = MmGetSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
          v109 = 0;
          if ( SessionId != -1 )
          {
            v109 = SessionId;
          }
          v107[2] = v109;
          *v95 |= 1u;
          v104 = v150 + 16;
          v150 += 16;
          if ( v35 )
          {
            *((_WORD *)v35 + 2) |= 1u;
          }
          v35 = (_SLIST_ENTRY **)v107;
          v170 = (_SLIST_ENTRY **)v107;
          v177 = (_SLIST_ENTRY **)v107;
        }
        if ( (v54 & 0x40) != 0 )
        {
          v110 = (unsigned __int16 *)(v88 + v104);
          *(_DWORD *)v110 = 851984;
          *((_DWORD *)v110 + 1) = 0x80000;
          *((_QWORD *)v110 + 1) = KeGetCurrentThread()->ApcState.Process[2].Affinity.StaticBitmap[6] | ((unsigned __int64)SharedUserData.BootId << 48);
          *v95 |= 1u;
          v104 += 16;
          v150 = v104;
          if ( v35 )
          {
            *((_WORD *)v35 + 2) |= 1u;
          }
          v35 = (_SLIST_ENTRY **)v110;
          v170 = (_SLIST_ENTRY **)v110;
          v177 = (_SLIST_ENTRY **)v110;
        }
        if ( (v54 & 0x80u) != 0 )
        {
          v111 = (unsigned __int16 *)(v88 + v104);
          *(_DWORD *)v111 = 655376;
          *((_DWORD *)v111 + 1) = 0x80000;
          if ( (v26 & 4) == 0 )
          {
            v112 = KeGetCurrentPrcb();
            v113 = _InterlockedIncrement64((volatile signed __int64 *)v112->EtwSupport + 1) & 0xFFFFFFFFFFFFLL | ((unsigned __int64)v112->Number << 48);
            v192 = v113;
            v26 |= 4u;
            v149 = v26;
            if ( v200 )
            {
              *v200 = v113;
            }
          }
          *((_QWORD *)v111 + 1) = v192;
          *v95 |= 1u;
          v104 += 16;
          v150 = v104;
          if ( v35 )
          {
            *((_WORD *)v35 + 2) |= 1u;
          }
          v35 = (_SLIST_ENTRY **)v111;
          v170 = (_SLIST_ENTRY **)v111;
          v177 = (_SLIST_ENTRY **)v111;
        }
        if ( (v54 & 4) != 0 )
        {
          v114 = (_SLIST_ENTRY **)(v88 + v104);
          memmove(v114, StackLookasideListEntry, *(unsigned __int16 *)StackLookasideListEntry);
          if ( v114[1]
            && (v54 & 0x20) == 0
            && !EtwpQueueStackWalkApc((__int64)v193, v174, (unsigned int *)v162, 1, v114 + 1) )
          {
            v114[1] = 0LL;
          }
          *v95 |= 1u;
          v104 = *(unsigned __int16 *)StackLookasideListEntry + v150;
          v150 = v104;
          if ( v35 )
          {
            *((_WORD *)v35 + 2) |= 1u;
          }
          v35 = v114;
          v170 = v114;
          v177 = v114;
        }
        v115 = v179;
        if ( (v54 & 8) != 0 )
        {
          v116 = (unsigned __int16 *)(v179 + v104);
          *(_DWORD *)v116 = 1179672;
          *((_DWORD *)v116 + 1) = 0x100000;
          *((_QWORD *)v116 + 2) = ListEntry;
          *((_QWORD *)v116 + 1) = *((_QWORD *)StackLookasideListEntry + 1);
          *v95 |= 1u;
          v104 += 24;
          v150 = v104;
          if ( v35 )
          {
            *((_WORD *)v35 + 2) |= 1u;
          }
          v35 = (_SLIST_ENTRY **)v116;
          v170 = (_SLIST_ENTRY **)v116;
          v177 = (_SLIST_ENTRY **)v116;
        }
      }
      else
      {
        v104 = v150;
        v115 = v88;
      }
      v117 = v166;
      if ( (_WORD)v166 )
      {
        v118 = (unsigned __int16 *)(v115 + v104);
        v184 = (unsigned __int64)v118;
        v119 = (v166 + 15) & 0xFFF8;
        *v118 = v119;
        *(_DWORD *)(v118 + 1) = 12;
        v118[3] = v117;
        v120 = v119 - v117 - 8;
        LOWORD(Size) = v120;
        memmove(v118 + 4, v187, v117);
        memset((char *)v118 + v117 + 8, 0, v120);
        v121 = v170;
        v122 = v150;
        *v95 |= 1u;
        v104 = *v118 + v122;
        v150 = v104;
        if ( v121 )
        {
          *((_WORD *)v121 + 2) |= 1u;
        }
        v35 = (_SLIST_ENTRY **)v118;
      }
      v123 = v161;
      v124 = v179;
      if ( v161 )
      {
        v125 = (unsigned __int16 *)(v179 + v104);
        v126 = v165;
        v127 = (v165 + 15) & 0xFFF8;
        *v125 = v127;
        *(_DWORD *)(v125 + 1) = 11;
        v125[3] = v126;
        v188 = v125 + 4;
        v201 = (char *)v125 + v126 + 8;
        memset(v201, 0, (unsigned __int16)(v127 - v126 - 8));
        *v95 |= 1u;
        v104 = *v125 + v150;
        v150 = v104;
        v123 = v161;
        if ( v35 )
        {
          *((_WORD *)v35 + 2) |= 1u;
        }
      }
      for ( i = 0; ; ++i )
      {
        while ( 1 )
        {
          v165 = i;
          if ( i >= a10 )
          {
            v22 = v162;
            if ( (*(_DWORD *)(v162 + 12) & 0x80000) != 0
              && (!(_BYTE)KdDebuggerNotPresent && !KdPitchDebugger || KdEventLoggingPresent) )
            {
              EtwpSendTraceEvent(v162, (__int64)&v202);
            }
            if ( *(_QWORD *)(v22 + 1312) )
            {
              EtwpInvokeEventCallback(v22, (__int64)&v202, (__int64)(v182 + 5), 0LL);
            }
            v20 = v156;
            v29 = v159;
            v32 = v164;
            v30 = v168;
            v31 = v152;
            if ( v194 )
            {
              *(_DWORD *)(v194 + 4LL * (v152 >> 5)) |= 1 << (v152 & 0x1F);
            }
            goto LABEL_23;
          }
          v129 = *(unsigned int *)&v181[16 * i + 8];
          Size = *(_DWORD *)&v181[16 * i + 8];
          v130 = *(_QWORD **)&v181[16 * i];
          v131 = v167 ? v181[16 * i + 12] : 0;
          if ( v131 )
          {
            break;
          }
          v133 = (void *)(v124 + v104);
          v185 = v133;
          v134 = v129 + v104;
          v150 = v134;
          if ( v134 > v56 )
          {
            KeBugCheckEx(0x11Du, 5uLL, v134, v56, 0LL);
          }
          memmove(v133, v130, v129);
          v104 = v150;
          v123 = v161;
LABEL_254:
          ++i;
          v124 = v179;
        }
        if ( v131 != 1 )
        {
          if ( v131 == 3 && (_DWORD)v129 == 8 )
          {
            *v206 = *v130;
          }
          goto LABEL_254;
        }
        if ( !v188 || (v132 = (char *)v188 + v129, v185 = (char *)v188 + v129, (char *)v188 + v129 > v201) || !v123 )
        {
          KeBugCheckEx(0x11Du, 5uLL, v104, v56, 0LL);
        }
        memmove(v188, v130, v129);
        v104 = v150;
        v188 = v132;
        v123 = --v161;
        v124 = v179;
      }
    }
    break;
  }
  if ( v148 )
  {
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v53 + 448) + 8 * v52), 1u);
    v148 = 0;
  }
  v31 = v52;
  if ( (_DWORD)v52 != 3 )
  {
    goto LABEL_74;
  }
  v20 = -1073741816;
  if ( *(_DWORD *)(v53 + 4068) )
  {
    v20 = -1073741058;
  }
  LOBYTE(v29) = v159;
LABEL_268:
  v156 = v20;
LABEL_269:
  v93 = v164;
LABEL_270:
  if ( ListEntry )
  {
    EtwpDereferenceStackEntry((__int64)ListEntry, *(int ***)(v22 + 1008));
  }
  v135 = v176;
  if ( v148 )
  {
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v176 + 448) + 8LL * v31), 1u);
  }
  if ( (v26 & 2) != 0 )
  {
    RtlpInterlockedPushEntrySList(&EtwpStackLookAsideList, (PSLIST_ENTRY)StackLookasideListEntry - 1);
  }
  if ( v20 < 0 )
  {
    EtwpFailLogging(
      *((_BYTE *)v93 + 4),
      *((_QWORD *)v93 + 1),
      (__int64)v182,
      (__int64)v207,
      v29,
      v169,
      v20,
      v93,
      Size_4 < 2u,
      a10,
      (__int64)v181,
      0);
  }
  else
  {
    v136 = 0;
    Size = 0;
    if ( LODWORD(v207[24]) )
    {
      v137 = v174;
      do
      {
        v138 = *(_QWORD *)&v207[3 * v136 + 1];
        v139 = (signed __int64 *)*((_QWORD *)&v207[3 * v136 + 1] + 1);
        _m_prefetchw(v139);
        v140 = *v139;
        if ( (v138 ^ (unsigned __int64)*v139) >= 0xF )
        {
LABEL_282:
          _InterlockedDecrement((volatile signed __int32 *)(v138 + 12));
        }
        else
        {
          while ( 1 )
          {
            v141 = v140;
            v140 = _InterlockedCompareExchange64(v139, v140 + 1, v140);
            if ( v141 == v140 )
            {
              break;
            }
            if ( (v138 ^ (unsigned __int64)v140) >= 0xF )
            {
              goto LABEL_282;
            }
          }
        }
        if ( v137 < 2u )
        {
          ExReleaseRundownProtectionCacheAwareEx(
            *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v135 + 448) + 8LL * **(unsigned int **)&v207[3 * v136]),
            1u);
        }
        v136 = ++Size;
      }
      while ( Size < LODWORD(v207[24]) );
      v20 = v156;
    }
  }
  if ( v163 )
  {
    KeLeaveCriticalRegionThread((__int64)v195);
  }
  v142 = (_SLIST_ENTRY *)Src;
  if ( Src )
  {
    v143 = KeGetCurrentPrcb();
    v144 = v143->PPLookasideList[8].P;
    ++v144->TotalFrees;
    if ( LOWORD(v144->ListHead.Alignment) < v144->Depth
      || (++v144->FreeMisses,
          v144 = v143->PPLookasideList[8].L,
          ++v144->TotalFrees,
          LOWORD(v144->ListHead.Alignment) < v144->Depth) )
    {
      RtlpInterlockedPushEntrySList(&v144->ListHead, v142);
    }
    else
    {
      ++v144->FreeMisses;
      ((void (__fastcall *)(_SLIST_ENTRY *))v144->FreeEx)(v142);
    }
  }
  return (unsigned int)v20;
}
