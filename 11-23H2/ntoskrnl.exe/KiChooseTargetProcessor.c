/*
 * XREFs of KiChooseTargetProcessor
 * Callers:
 *     KiDeferredReadySingleThread
 * Callees:
 *     __security_check_cookie
 *     HvlNotifyLongSpinWait
 *     KeIsEmptyAffinityEx
 *     KeYieldProcessorEx
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiAcquirePrcbLocksForPreemptionAttemptSlowPath
 *     KiAreSoftUnparkingElectionsEnabled
 *     KiAttemptToUnparkIdleSoftParkedProcessorOnSchedule
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiEndThreadCycleAccumulation
 *     KiEnumerateNextSchedulerSubNodeInSystem
 *     KiFindRankBiasedIdleSmtSet
 *     KiIsIsolationUnitIdleByHandle
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiRemoveSystemWorkPriorityKick
 *     KiSelectCandidateProcessor
 *     KiSelectIdleProcessor
 *     KiStartThreadCycleAccumulation
 *     KiTryLocalThreadSchedule
 *     memmove
 *     memset
 */

__int64 __fastcall KiChooseTargetProcessor(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        __int64 a4,
        unsigned __int8 a5)
{
  unsigned __int16 *v5; // rdi
  _DWORD *v6; // rsi
  __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // rax
  __int64 v10; // r15
  __int64 v11; // r14
  __int64 v12; // r13
  __int64 v13; // r12
  __int64 v14; // rsi
  unsigned __int16 v15; // ax
  unsigned __int16 v16; // di
  unsigned __int16 v17; // bx
  unsigned __int16 v18; // cx
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rcx
  unsigned __int64 v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rbx
  __int64 v28; // rdi
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v31; // eax
  signed __int32 v32; // ett
  unsigned int v33; // ecx
  unsigned int v34; // eax
  __int64 v35; // rax
  __int64 v36; // r8
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rax
  char v42; // cl
  unsigned __int64 v43; // rax
  int v44; // edx
  __int64 v45; // rax
  unsigned __int16 v46; // bx
  __int64 v47; // rax
  __int64 v48; // r15
  __int64 v49; // rax
  _QWORD *v50; // rdi
  __int64 v51; // rax
  __int64 v52; // rax
  unsigned __int16 v53; // cx
  _QWORD *v54; // rax
  __int64 v55; // rcx
  unsigned __int16 v56; // di
  _QWORD *v57; // rbx
  __int64 v58; // rcx
  int v59; // edi
  __int64 v60; // rax
  _BYTE *v61; // rcx
  unsigned int v62; // edx
  __int64 *v63; // rsi
  __int64 v64; // rdi
  __int64 v65; // rbx
  unsigned __int64 v66; // r10
  __int64 *v67; // r8
  unsigned int v68; // edx
  int v69; // r11d
  unsigned __int64 *v70; // r8
  int v71; // edx
  int v72; // r9d
  char v73; // cl
  __int64 v74; // rbx
  __int64 v75; // rcx
  unsigned __int64 v76; // rdi
  __int64 v77; // rbx
  __int64 v78; // rax
  unsigned __int64 v79; // r12
  __int64 v80; // r11
  unsigned __int64 v81; // r15
  unsigned __int8 *v82; // rdx
  __int64 v83; // rdi
  int v84; // ebx
  _BYTE *v85; // rsi
  unsigned int v86; // r14d
  int v87; // ebx
  char v88; // dl
  bool v89; // zf
  unsigned __int64 v90; // r12
  unsigned int v91; // r9d
  __int64 v92; // r8
  _BYTE *v93; // r11
  __int64 v94; // r8
  unsigned __int8 v95; // bl
  int v96; // ecx
  _BYTE *v97; // rax
  unsigned int v98; // ecx
  __int64 *v99; // r14
  __int64 v100; // r9
  __int64 v101; // r15
  __int64 v102; // rsi
  unsigned int v103; // edi
  __int64 v104; // rbx
  int IsIsolationUnitIdleByHandle; // eax
  __int64 v106; // r11
  __int64 result; // rax
  __int64 v108; // rcx
  __int64 v109; // [rsp+20h] [rbp-E0h]
  __int64 v110; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v111; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v112; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v113; // [rsp+48h] [rbp-B8h]
  unsigned __int16 *v114; // [rsp+50h] [rbp-B0h]
  _QWORD *v115; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v116; // [rsp+60h] [rbp-A0h]
  __int64 v117; // [rsp+68h] [rbp-98h]
  __int64 v118; // [rsp+70h] [rbp-90h] BYREF
  int v119; // [rsp+78h] [rbp-88h]
  int v120; // [rsp+7Ch] [rbp-84h] BYREF
  int v121; // [rsp+80h] [rbp-80h] BYREF
  __int64 v122; // [rsp+88h] [rbp-78h]
  _BYTE v123[24]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v124; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v125[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v126; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v127[42]; // [rsp+D0h] [rbp-30h] BYREF

  v5 = a3;
  v114 = a3;
  v6 = (_DWORD *)a2;
  v116 = a2;
  v7 = a1;
  v113 = a1;
  v122 = a4;
  memset(v127, 0, 0x108uLL);
  v110 = a5;
  v8 = (v6[30] >> 1) & 1;
  BYTE1(v110) = 0;
  HIDWORD(v110) = v8;
  memset(v123, 0, sizeof(v123));
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v9 = (unsigned int)v6[134];
        LODWORD(v9) = v9 & 0x7FFFFFFF;
        v10 = KiProcessorBlock[v9];
        v11 = KiTryLocalThreadSchedule(v7, v10, (__int64)v6, v5, (__int64)&v110);
        if ( v11 )
        {
          goto LABEL_105;
        }
        v12 = *(_QWORD *)(v10 + 192);
        v13 = KiProcessorBlock[v6[147]];
        v117 = v13;
        WORD1(v127[0]) = 32;
        v14 = *(_QWORD *)(v13 + 192);
        memset(&v127[1], 0, 0x100uLL);
        v15 = 32;
        v16 = *v5;
        v17 = v16;
        if ( v16 > 0x20u )
        {
          v17 = 32;
        }
        LOWORD(v127[0]) = v17;
        v18 = 0;
        HIDWORD(v127[0]) = 0;
        if ( v17 )
        {
          memmove(&v127[1], v114 + 4, 8LL * v17);
          v15 = WORD1(v127[0]);
          v18 = v17;
        }
        if ( v18 < v15 )
        {
          do
          {
            v19 = v18++;
            v127[v19 + 1] = 0LL;
          }
          while ( v18 < WORD1(v127[0]) );
        }
        v20 = *(unsigned __int16 *)(v14 + 136);
        v11 = 0LL;
        if ( v12 == v14 )
        {
          v11 = v10;
        }
        if ( (unsigned __int16)v20 >= v16 )
        {
          v21 = 0LL;
        }
        else
        {
          v21 = *(_QWORD *)&v114[4 * v20 + 4];
        }
        v22 = *(_QWORD *)(v14 + 8);
        v23 = *(_QWORD *)(v14 + 8LL * SHIDWORD(v110) + 16);
        v24 = v21 & v22 & v23;
        v111 = v24;
        if ( BYTE1(v110) )
        {
          if ( v24 )
          {
            goto LABEL_19;
          }
          v22 = *(_QWORD *)(v14 + 16) & *(_QWORD *)(v14 + 96);
          v24 = v21 & v22 & v23;
          v111 = v24;
        }
        if ( !v24 )
        {
          v11 = 0LL;
          goto LABEL_69;
        }
LABEL_19:
        if ( (*(_BYTE *)(v14 + 184) & 1) != 0 && (!(_BYTE)v110 || !KiFindRankBiasedIdleSmtSet(v13, &v111)) )
        {
          if ( (v111 & *(_QWORD *)(v14 + 24)) != 0 )
          {
            if ( (_BYTE)v110
              && (unsigned int)((0x101010101010101LL
                               * ((((v22 - ((v22 >> 1) & 0x5555555555555555LL)) & 0x3333333333333333LL)
                                 + (((v22 - ((v22 >> 1) & 0x5555555555555555LL)) >> 2) & 0x3333333333333333LL)
                                 + ((((v22 - ((v22 >> 1) & 0x5555555555555555LL)) & 0x3333333333333333LL)
                                   + (((v22 - ((v22 >> 1) & 0x5555555555555555LL)) >> 2) & 0x3333333333333333LL)) >> 4)) & 0xF0F0F0F0F0F0F0FLL)) >> 32) >> 24 < KiPerfIsoEnabled )
            {
              v11 = 0LL;
              goto LABEL_69;
            }
            v111 &= *(_QWORD *)(v14 + 24);
          }
          else
          {
            if ( (_BYTE)v110 )
            {
              v11 = 0LL;
              goto LABEL_69;
            }
            v25 = *(_QWORD *)(v113 + 192);
            if ( v25 == v14 )
            {
              v26 = v111 & *(_QWORD *)(v25 + 16);
              v27 = *(_QWORD *)(v113 + 34912) & ~*(_QWORD *)(v113 + 200);
              if ( (v27 & v111) != 0
                && (v26 & v27) == v27
                && (*(_BYTE *)(v113 + 13244) & 1) == 0
                && !*(_DWORD *)(v113 + 32472) )
              {
                v28 = *(_QWORD *)(v113 + 8);
                if ( !*(_BYTE *)(v113 + 32) )
                {
                  _disable();
                  KiEndThreadCycleAccumulation(v113, *(_QWORD *)(v113 + 8), 0LL, 0LL);
                  KiStartThreadCycleAccumulation(v113, v28, 0);
                  CurrentPrcb = KeGetCurrentPrcb();
                  SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
                  if ( SchedulerAssist )
                  {
                    _m_prefetchw(SchedulerAssist);
                    v31 = *SchedulerAssist;
                    do
                    {
                      v32 = v31;
                      v31 = _InterlockedCompareExchange(SchedulerAssist, v31 & 0xFFDFFFFF, v31);
                    }
                    while ( v32 != v31 );
                    if ( (v31 & 0x200000) != 0 )
                    {
                      KiRemoveSystemWorkPriorityKick(CurrentPrcb);
                    }
                  }
                  _enable();
                }
                v33 = *(_DWORD *)(v28 + 80);
                v34 = *(_DWORD *)(v28 + 84);
                if ( v33 >= v34 || v34 - v33 < KiShortExecutionCycles )
                {
                  v111 &= v27;
                }
              }
            }
          }
        }
        v35 = *(_QWORD *)(v14 + 32);
        v36 = v111;
        if ( (v35 & v111) != 0 )
        {
          v36 = v35 & v111;
        }
        v111 = v36;
        if ( (v36 & *(_QWORD *)(v13 + 200)) != 0 )
        {
          v11 = v13;
        }
        else
        {
          if ( v11 && (v36 & *(_QWORD *)(v11 + 200)) != 0 )
          {
            goto LABEL_105;
          }
          v37 = *(_QWORD *)(v13 + 34912) & v36;
          if ( v37 )
          {
            v36 &= *(_QWORD *)(v13 + 34912);
            v111 = v37;
          }
          else if ( v11 && (v38 = *(_QWORD *)(v11 + 34912) & v36) != 0 )
          {
            v36 &= *(_QWORD *)(v11 + 34912);
            v111 = v38;
          }
          else
          {
            v39 = *(_QWORD *)(v13 + 34936) & v36;
            if ( v39 )
            {
              v36 &= *(_QWORD *)(v13 + 34936);
              v111 = v39;
            }
            else if ( v11 && (v40 = *(_QWORD *)(v11 + 34912) & v36) != 0 )
            {
              v36 &= *(_QWORD *)(v11 + 34912);
              v111 = v40;
            }
            else if ( (KiCacheAwareScheduling & 1) != 0 )
            {
              v41 = *(_QWORD *)(v13 + 34928) & v36;
              if ( v41 )
              {
                v36 &= *(_QWORD *)(v13 + 34928);
                v111 = v41;
              }
              else if ( v11 )
              {
                if ( (*(_QWORD *)(v11 + 34928) & v36) != 0 )
                {
                  v36 &= *(_QWORD *)(v11 + 34928);
                }
                v111 = v36;
              }
            }
          }
          v42 = *(_BYTE *)(v13 + 209);
          _BitScanForward64(&v43, __ROR8__(v36, v42));
          v44 = *(unsigned __int8 *)(v13 + 208) << 6;
          v119 = v43;
          v11 = KiProcessorBlock[KiProcessorNumberToIndexMappingTable[v44 + ((v42 + (_BYTE)v43) & 0x3F)]];
        }
        if ( v11 )
        {
          goto LABEL_105;
        }
LABEL_69:
        v45 = *(unsigned __int16 *)(v14 + 136);
        v46 = v127[0];
        if ( LOWORD(v127[0]) > (unsigned __int16)v45 )
        {
          v127[v45 + 1] &= ~*(_QWORD *)(v14 + 128);
          v46 = v127[0];
        }
        if ( v12 == v14 || (v47 = *(unsigned __int16 *)(v12 + 136), (unsigned __int16)v47 >= v46) || !v127[v47 + 1] )
        {
          v48 = v113;
        }
        else
        {
          v109 = v10;
          v48 = v113;
          v11 = KiSelectIdleProcessor(v114, v113, v13, v12, v109, (char *)&v110);
          if ( v11 )
          {
            goto LABEL_105;
          }
        }
        v49 = *(unsigned __int16 *)(v12 + 136);
        if ( v46 > (unsigned __int16)v49 )
        {
          v127[v49 + 1] &= ~*(_QWORD *)(v12 + 128);
          v46 = v127[0];
        }
        v50 = *(_QWORD **)(v48 + 192);
        v115 = v50;
        if ( v50 == (_QWORD *)v14
          || v50 == (_QWORD *)v12
          || (v51 = *((unsigned __int16 *)v50 + 68), (unsigned __int16)v51 >= v46)
          || !v127[v51 + 1]
          || (v11 = KiSelectIdleProcessor(v114, v48, v13, (__int64)v50, v48, (char *)&v110)) == 0 )
        {
          v52 = *((unsigned __int16 *)v50 + 68);
          if ( v46 > (unsigned __int16)v52 )
          {
            v127[v52 + 1] &= ~v50[16];
            v46 = v127[0];
          }
          v53 = 0;
          if ( !v46 )
          {
            goto LABEL_89;
          }
          while ( !v127[v53 + 1] )
          {
            if ( ++v53 >= v46 )
            {
              goto LABEL_89;
            }
          }
          v55 = *(unsigned __int16 *)(v14 + 138);
          *(_DWORD *)v123 = *(unsigned __int16 *)(v14 + 138);
          *(_OWORD *)&v123[4] = 0LL;
          *(_QWORD *)&v123[8] = KeNodeBlock[v55];
          *(_QWORD *)&v123[16] = *(unsigned int *)(*(_QWORD *)&v123[8] + 16LL);
          if ( !(unsigned int)KiEnumerateNextSchedulerSubNodeInSystem((__int64)v123, &v115) )
          {
            break;
          }
        }
LABEL_105:
        v59 = HIDWORD(v110);
        v125[0] = v11;
        v60 = v11 ^ ((unsigned __int8)v11 ^ BYTE4(v110)) & 1;
        v112 = v60;
        if ( !HIDWORD(v110) )
        {
          v63 = v125;
          v62 = 1;
LABEL_110:
          v64 = v62;
          do
          {
            v65 = *v63;
            v120 = 0;
            while ( _interlockedbittestandset64((volatile signed __int32 *)(v65 + 48), 0LL) )
            {
              do
              {
                KeYieldProcessorEx(&v120);
              }
              while ( *(_QWORD *)(v65 + 48) );
            }
            ++v63;
            --v64;
          }
          while ( v64 );
          v59 = HIDWORD(v110);
          v60 = v112;
          goto LABEL_117;
        }
        if ( HIDWORD(v110) == 1 )
        {
          v61 = *(_BYTE **)(v11 + 34904);
          v62 = (unsigned __int8)*v61;
          v63 = (__int64 *)(v61 + 8);
          if ( *v61 )
          {
            goto LABEL_110;
          }
        }
LABEL_117:
        v66 = v60 & 0xFFFFFFFFFFFFFFFEuLL;
        v67 = 0LL;
        v125[1] = v60 & 0xFFFFFFFFFFFFFFFEuLL;
        v68 = 0;
        v69 = v60 & 1;
        if ( (v60 & 1) != 0 )
        {
          if ( v69 == 1 )
          {
            v67 = (__int64 *)(*(_QWORD *)(v66 + 34904) + 8LL);
            v68 = **(unsigned __int8 **)(v66 + 34904);
          }
          LOBYTE(v72) = 1;
          if ( !v68 )
          {
            goto LABEL_126;
          }
          v74 = v68;
          do
          {
            v75 = *v67++;
            v72 = ((*(_BYTE *)(v75 + 35) & 1) == 0) & (unsigned __int8)v72;
            --v74;
          }
          while ( v74 );
          if ( v72 )
          {
            goto LABEL_126;
          }
          v124 = v60 & 0xFFFFFFFFFFFFFFFEuLL;
          v70 = 0LL;
          v71 = 0;
          if ( (v60 & 1) == 0 )
          {
            goto LABEL_120;
          }
          if ( v69 == 1 )
          {
            v70 = (unsigned __int64 *)(*(_QWORD *)(v66 + 34904) + 8LL);
            v71 = **(unsigned __int8 **)(v66 + 34904);
          }
          v7 = v113;
          v5 = v114;
          v6 = (_DWORD *)v116;
          if ( v71 )
          {
            do
            {
LABEL_121:
              _InterlockedAnd64((volatile signed __int64 *)(v70[--v71] + 48), 0LL);
            }
            while ( v71 );
            v7 = v113;
            v5 = v114;
            v6 = (_DWORD *)v116;
          }
        }
        else
        {
          if ( (*(_BYTE *)(v66 + 35) & 1) != 0 )
          {
            v124 = v60 & 0xFFFFFFFFFFFFFFFEuLL;
LABEL_120:
            v70 = &v124;
            v71 = 1;
            goto LABEL_121;
          }
LABEL_126:
          v73 = *(_BYTE *)(v11 + 35);
          if ( (v73 & 8) == 0 )
          {
            goto LABEL_211;
          }
          if ( !BYTE1(v110) || (v73 & 1) != 0 || (v73 & 0xC) != 0xC )
          {
            goto LABEL_204;
          }
          KiReleasePrcbLocksForIsolationUnit(&v112);
          if ( KiAttemptToUnparkIdleSoftParkedProcessorOnSchedule(v11, *(_QWORD *)(v11 + 192), v59, &v112) )
          {
            v60 = v112;
LABEL_211:
            v108 = v122;
            *(_QWORD *)v122 = v60;
            result = 12LL;
            *(_DWORD *)(v108 + 8) = 1;
            *(_DWORD *)(v108 + 12) = 0;
            return result;
          }
          v7 = v113;
          v5 = v114;
          v6 = (_DWORD *)v116;
        }
      }
      v56 = v127[0];
      while ( 1 )
      {
        v57 = v115;
        if ( v115 != (_QWORD *)v14 && v115 != (_QWORD *)v12 && v115 != *(_QWORD **)(v48 + 192) )
        {
          v11 = KiSelectIdleProcessor(v114, v48, v13, (__int64)v115, 0LL, (char *)&v110);
          if ( v11 )
          {
            goto LABEL_105;
          }
          v58 = *((unsigned __int16 *)v57 + 68);
          if ( (unsigned __int16)v58 >= v56
            || (v127[v58 + 1] &= ~v57[16], v56 = v127[0], (unsigned __int16)v58 >= LOWORD(v127[0]))
            || !v127[v58 + 1] )
          {
            if ( (unsigned int)KeIsEmptyAffinityEx(v127) )
            {
              break;
            }
          }
        }
        if ( (unsigned int)KiEnumerateNextSchedulerSubNodeInSystem((__int64)v123, &v115) )
        {
          goto LABEL_105;
        }
      }
LABEL_89:
      if ( BYTE1(v110) )
      {
        goto LABEL_151;
      }
      if ( !KeSoftParkedQueueThreshold || KiAreSoftUnparkingElectionsEnabled() )
      {
        break;
      }
      v118 = 0LL;
      KiAcquirePrcbLocksForIsolationUnit(v13, 0, &v118);
      if ( (*(_BYTE *)(v13 + 35) & 8) != 0 )
      {
        KiReleasePrcbLocksForIsolationUnit(&v118);
        v6 = (_DWORD *)v116;
        v54 = (_QWORD *)KiSelectCandidateProcessor(v13, v116, -1LL, 0, (int *)&v118);
      }
      else
      {
        v6 = (_DWORD *)v116;
        v54 = (_QWORD *)v13;
      }
      v76 = v54[4143];
      if ( v54[4360] )
      {
        v77 = v54[4361];
        v121 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)v77, 0LL) )
        {
          do
          {
            KeYieldProcessorEx(&v121);
          }
          while ( *(_QWORD *)v77 );
        }
        v76 += *(_QWORD *)(v77 + 680);
        _InterlockedAnd64((volatile signed __int64 *)v77, 0LL);
      }
      KiReleasePrcbLocksForIsolationUnit(&v118);
      if ( v76 <= (unsigned int)KeSoftParkedQueueThreshold )
      {
        break;
      }
      v7 = v113;
      v5 = v114;
      BYTE1(v110) = 1;
    }
    BYTE1(v110) = 0;
LABEL_151:
    v78 = *(unsigned __int8 *)(v13 + 208);
    if ( (unsigned __int16)v78 >= *v114 )
    {
      v79 = 0LL;
    }
    else
    {
      v79 = *(_QWORD *)&v114[4 * v78 + 4];
    }
    v80 = v117;
    v115 = (_QWORD *)v79;
    v81 = v79 & *(_QWORD *)(v117 + 34880);
    if ( ((v81 - 1) & v81) != 0 )
    {
      v82 = *(unsigned __int8 **)(v117 + 34888);
      v83 = v82[657];
      v84 = v82[656];
      v85 = (char *)&v127[34] + v83;
      memmove((char *)&v127[34] + v83, v82 + 528, v82[656]);
      v80 = v117;
      v86 = v83 + v84;
      v87 = -1;
      v88 = *(_BYTE *)(v116 + 195);
      if ( (KiHeteroSchedulerOptionsMask & 2) != 0 )
      {
        v89 = (KiHeteroSchedulerOptions & 2) == 0;
      }
      else
      {
        if ( (KiVelocityFlags & 0x800) == 0 )
        {
          goto LABEL_170;
        }
        v89 = KeHeteroSystemQos == 0;
      }
      if ( !v89 )
      {
        v90 = v81 & *(_QWORD *)(*(_QWORD *)(v117 + 192) + 264LL);
        if ( v90 )
        {
          if ( (((unsigned __int8)*(_DWORD *)(v116 + 512) - 1) & 0xFFFFFFFA) == 0 )
          {
            v91 = v83;
            if ( (unsigned int)v83 >= v86 )
            {
              goto LABEL_176;
            }
            v92 = __ROL8__(1LL, v83);
            v93 = (char *)&v127[34] + v83;
            do
            {
              if ( (v90 & v92) != 0 && (*v93 & 0x7F) < v88 )
              {
                v87 = v91;
                v88 = *v93 & 0x7F;
              }
              ++v91;
              v92 = __ROL8__(v92, 1);
              ++v93;
            }
            while ( v91 < v86 );
            if ( v87 >= 0 )
            {
              goto LABEL_177;
            }
            v80 = v117;
          }
        }
      }
LABEL_170:
      if ( (unsigned int)v83 < v86 )
      {
        v94 = __ROL8__(1LL, v83);
        do
        {
          if ( (v81 & v94) != 0 && (*v85 & 0x7F) < v88 )
          {
            v87 = v83;
            v88 = *v85 & 0x7F;
          }
          LODWORD(v83) = v83 + 1;
          v94 = __ROL8__(v94, 1);
          ++v85;
        }
        while ( (unsigned int)v83 < v86 );
      }
LABEL_176:
      if ( v87 < 0 )
      {
LABEL_178:
        v79 = (unsigned __int64)v115;
        v117 = v80;
        goto LABEL_179;
      }
LABEL_177:
      v80 = KiProcessorBlock[KiProcessorNumberToIndexMappingTable[64 * *(unsigned __int8 *)(v117 + 208) + v87]];
      goto LABEL_178;
    }
LABEL_179:
    v115 = *(_QWORD **)(v80 + 192);
    v95 = **(_BYTE **)(v80 + 56);
    v96 = HIDWORD(v110);
    v126 = v80;
    if ( SHIDWORD(v110) < v95 >> 7 )
    {
      v96 = v95 >> 7;
    }
    v112 = v80 ^ ((unsigned __int8)v80 ^ (unsigned __int8)v96) & 1;
    if ( v96 )
    {
      if ( v96 != 1 )
      {
        goto LABEL_184;
      }
      v97 = *(_BYTE **)(v80 + 34904);
      v98 = (unsigned __int8)*v97;
      v99 = (__int64 *)(v97 + 8);
      if ( !*v97 )
      {
        goto LABEL_184;
      }
    }
    else
    {
      v99 = &v126;
      v98 = 1;
    }
    v101 = v98;
    do
    {
      v102 = *v99;
      v103 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v102 + 48), 0LL) )
      {
        do
        {
          if ( (++v103 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v103);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(_QWORD *)(v102 + 48) );
      }
      ++v99;
      --v101;
    }
    while ( v101 );
    v80 = v117;
LABEL_184:
    if ( ((**(_BYTE **)(v80 + 56) ^ v95) & 0x80u) != 0 )
    {
      KiAcquirePrcbLocksForPreemptionAttemptSlowPath(v80, SHIDWORD(v110), (int *)&v112);
      v80 = v117;
    }
    v100 = BYTE1(v110) ? v115[2] & v115[12] : 0LL;
    if ( a5 )
    {
      break;
    }
    if ( (v115[SHIDWORD(v110) + 2] & (v100 | v115[1]) & v79) == 0 )
    {
      v104 = v122;
      *(_DWORD *)(v122 + 8) = 0;
      goto LABEL_207;
    }
LABEL_204:
    KiReleasePrcbLocksForIsolationUnit(&v112);
    v7 = v113;
    v5 = v114;
    v6 = (_DWORD *)v116;
  }
  IsIsolationUnitIdleByHandle = KiIsIsolationUnitIdleByHandle(&v112);
  v104 = v122;
  *(_DWORD *)(v122 + 8) = IsIsolationUnitIdleByHandle;
LABEL_207:
  if ( (*(_BYTE *)(v80 + 35) & 8) != 0 )
  {
    KiReleasePrcbLocksForIsolationUnit(&v112);
    KiSelectCandidateProcessor(v106, v116, -1LL, SHIDWORD(v110), (int *)&v112);
    *(_DWORD *)(v104 + 8) = KiIsIsolationUnitIdleByHandle(&v112) != 0;
  }
  *(_QWORD *)v104 = v112;
  result = 12LL;
  *(_DWORD *)(v104 + 12) = 0;
  return result;
}
