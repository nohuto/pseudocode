/*
 * XREFs of KiSearchForNewThreadOnProcessor
 * Callers:
 *     KiSearchForNewThread
 *     KiSearchForNewThreadOnSubNode
 * Callees:
 *     __security_check_cookie
 *     KeIsMultiCoreClassesEnabled
 *     KeYieldProcessorEx
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiAcquireSoftParkElectionLock
 *     KiAdjustRescheduleContextEntryForThreadRemoval
 *     KiCheckForMaxOverQuotaScb
 *     KiCommitRescheduleContext
 *     KiCommitRescheduleContextEntry
 *     KiCompleteRescheduleContext
 *     KiComputeHeteroThreadQos
 *     KiConvertDynamicHeteroPolicy
 *     KiDowngradeIsolationUnitLockHandle
 *     KiFindRescheduleContextEntryForPrcb
 *     KiFlushSoftwareInterruptBatch
 *     KiGroupSchedulingMoveThread
 *     KiInsertDeferredReadyList
 *     KiIsPrcbThread
 *     KiIsThreadConstrainedBySchedulingGroup
 *     KiMayStealStandbyThread
 *     KiReadyDeferredReadyList
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiRemoveThreadFromReadyQueue
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiStartRescheduleContext
 *     KiUpdateVPBackingThreadPriority
 *     KzReleaseAdditionalPrcbLocks
 *     memset
 */

__int64 **__fastcall KiSearchForNewThreadOnProcessor(__int64 a1, _RTL_RB_TREE *a2, struct _KPRCB **a3, __int64 *a4)
{
  struct _KPRCB **v4; // rbx
  __int64 v5; // r14
  __int64 *v7; // rsi
  __int64 **v8; // r11
  __int64 *v9; // rdi
  unsigned __int64 *v10; // rsi
  unsigned __int64 v11; // rbx
  __int64 v12; // rdi
  _RTL_BALANCED_NODE *v13; // rax
  _RTL_BALANCED_NODE *v14; // r8
  _RTL_BALANCED_NODE *v15; // rdx
  __int64 v16; // rax
  unsigned int v17; // ecx
  struct _KPRCB **v18; // rax
  _RTL_RB_TREE *v19; // rdx
  int v20; // r12d
  __int64 v21; // rax
  struct _KPRCB **v22; // rsi
  struct _KPRCB *v23; // rbx
  __int64 v24; // rax
  __int64 v25; // rbx
  int v26; // r15d
  __int64 v27; // r14
  int v28; // eax
  unsigned int v29; // eax
  int v30; // ecx
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  unsigned __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rax
  unsigned __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rax
  unsigned int v41; // ecx
  __int64 v42; // rax
  struct _KPRCB **v43; // rdx
  int v44; // r12d
  __int64 v45; // rax
  struct _KPRCB **v46; // r14
  struct _KPRCB *v47; // rbx
  __int64 v48; // rax
  __int64 v49; // rbx
  int v50; // r15d
  __int64 v51; // rsi
  int v52; // eax
  unsigned int v53; // eax
  int v54; // ecx
  __int64 v55; // rax
  __int64 v56; // rcx
  int v57; // eax
  __int64 v58; // rcx
  __int64 v59; // rcx
  struct _KPRCB *v60; // rcx
  struct _KPRCB ***v61; // rax
  __int64 v62; // rcx
  int v63; // r15d
  unsigned __int64 v64; // rdx
  struct _KPRCB **v65; // r8
  unsigned int v66; // r13d
  unsigned __int64 v67; // rcx
  bool v68; // zf
  __int64 v69; // r9
  unsigned __int8 *v70; // rax
  unsigned int v71; // r12d
  __int64 v72; // r9
  _QWORD *v73; // rbx
  struct _KPRCB *v74; // r14
  _QWORD *p_Lock; // rdx
  ULONG_PTR NextThread; // rsi
  char v77; // cl
  char v78; // cl
  char v79; // al
  char v80; // dl
  unsigned __int8 v81; // cl
  __int64 **v82; // r8
  unsigned int v83; // r9d
  __int64 **v84; // rdx
  _BYTE *v85; // rcx
  __int64 v86; // rdx
  __int64 **v87; // r14
  unsigned __int64 v88; // rbx
  __int64 *RescheduleContextEntryForPrcb; // rax
  __int64 v90; // rdx
  __int64 v91; // rdx
  __int64 *v92; // r11
  char v93; // r10
  __int64 i; // r10
  __int64 *v95; // rcx
  char v96; // r12
  struct _KPRCB *v97; // r8
  _QWORD *v98; // r10
  unsigned int v99; // ecx
  struct _KPRCB **v100; // rax
  unsigned int v101; // r13d
  unsigned int v102; // esi
  __int64 v103; // rbx
  _QWORD *v104; // r10
  __int64 v105; // rcx
  unsigned __int64 v106; // rax
  __int64 v107; // rcx
  char v108; // cl
  int v109; // eax
  __int64 v110; // r11
  __int64 v111; // rcx
  char v112; // cl
  __int64 v113; // r11
  __int64 v114; // rcx
  __int64 v115; // r11
  __int64 v116; // rcx
  char v117; // cl
  int v118; // eax
  unsigned int v119; // ebx
  __int64 v120; // r11
  _QWORD *v121; // r10
  __int64 v122; // rcx
  unsigned __int64 v123; // rax
  __int64 v124; // rcx
  char v125; // cl
  int v126; // eax
  __int64 v127; // r11
  __int64 v128; // rsi
  __int64 v129; // rcx
  char v130; // al
  char v131; // al
  char v132; // cl
  char v133; // al
  __int64 v134; // r11
  struct _KPRCB *v135; // r13
  char v136; // si
  char v137; // r12
  unsigned int j; // ebx
  unsigned __int8 *v139; // rdx
  unsigned __int8 v140; // al
  __int64 *v141; // rbx
  __int64 v142; // rcx
  _RTL_RB_TREE *v143; // rdx
  __int64 *v144; // rdi
  struct _KPRCB **v145; // r8
  unsigned __int64 v146; // r9
  int v147; // edx
  __int64 *v148; // r9
  __int64 v149; // rcx
  unsigned __int64 v150; // r8
  unsigned __int64 *v151; // r11
  int v152; // edx
  char v154; // [rsp+30h] [rbp-D0h]
  char v155; // [rsp+31h] [rbp-CFh]
  char v156; // [rsp+32h] [rbp-CEh]
  _QWORD *v157; // [rsp+38h] [rbp-C8h] BYREF
  struct _KPRCB *v158; // [rsp+40h] [rbp-C0h] BYREF
  struct _KPRCB **v159; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v160; // [rsp+50h] [rbp-B0h] BYREF
  __int64 *v161; // [rsp+58h] [rbp-A8h] BYREF
  _RTL_RB_TREE *v162; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v163; // [rsp+68h] [rbp-98h]
  int v164; // [rsp+70h] [rbp-90h] BYREF
  int v165; // [rsp+74h] [rbp-8Ch]
  int v166; // [rsp+78h] [rbp-88h] BYREF
  int v167; // [rsp+7Ch] [rbp-84h]
  __int64 v168; // [rsp+80h] [rbp-80h]
  int v169; // [rsp+88h] [rbp-78h] BYREF
  int v170; // [rsp+8Ch] [rbp-74h] BYREF
  _DWORD v171[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v172; // [rsp+98h] [rbp-68h] BYREF
  __int64 v173; // [rsp+A0h] [rbp-60h] BYREF
  struct _KPRCB **v174; // [rsp+A8h] [rbp-58h] BYREF
  struct _KPRCB **v175; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v176; // [rsp+B8h] [rbp-48h] BYREF
  unsigned __int64 v177; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v178[42]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v179[336]; // [rsp+220h] [rbp+120h] BYREF

  v4 = a3;
  v162 = a2;
  v5 = (__int64)a2;
  v158 = (struct _KPRCB *)a1;
  v159 = a3;
  v161 = a4;
  v7 = a4;
  memset(v178, 0, sizeof(v178));
  memset(v179, 0, sizeof(v179));
  v8 = 0LL;
  v157 = 0LL;
  v155 = 0;
  v160 = 0LL;
  while ( 1 )
  {
    if ( v5 )
    {
      if ( !*(_DWORD *)(v5 + 32472) && !KiMayStealStandbyThread(v5, a1) && !*(_QWORD *)(v5 + 32560) )
      {
        return v8;
      }
      v173 = v5;
      v172 = a1;
      *v7 = a1 & 0xFFFFFFFFFFFFFFFEuLL;
      v9 = &v172;
      v10 = (unsigned __int64 *)&v173;
      v160 = v5 & 0xFFFFFFFFFFFFFFFEuLL;
      while ( 1 )
      {
        if ( v9 >= &v173 && v10 >= (unsigned __int64 *)&v174 )
        {
          v4 = v159;
          v7 = v161;
          goto LABEL_33;
        }
        if ( v9 >= &v173 )
        {
          break;
        }
        v11 = *v9;
        if ( v10 < (unsigned __int64 *)&v174 )
        {
          if ( v11 >= *v10 )
          {
            v11 = *v10;
            goto LABEL_16;
          }
          ++v9;
        }
        else
        {
          ++v9;
        }
LABEL_17:
        v169 = (int)v8;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v11 + 48), 0LL) )
        {
          do
          {
            KeYieldProcessorEx(&v169);
          }
          while ( *(_QWORD *)(v11 + 48) );
        }
        v8 = 0LL;
      }
      v11 = *v10;
LABEL_16:
      ++v10;
      goto LABEL_17;
    }
    if ( ((_DWORD)v4[1] & 0xFFFFFFFE) == 0 )
    {
      return v8;
    }
    v170 = 0;
    *v7 = a1 & 0xFFFFFFFFFFFFFFFEuLL;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 48), 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v170);
      }
      while ( *(_QWORD *)(a1 + 48) );
    }
    v171[0] = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)v4, 0LL) )
    {
      do
      {
        KeYieldProcessorEx(v171);
      }
      while ( *v4 );
    }
    v8 = 0LL;
LABEL_33:
    v12 = *(_QWORD *)(a1 + 16);
    if ( v12 && v12 != *(_QWORD *)(a1 + 24) )
    {
      if ( v4 )
      {
        _InterlockedAnd64((volatile signed __int64 *)v4, 0LL);
        KiDowngradeIsolationUnitLockHandle((int *)v7, 0);
        return (__int64 **)v12;
      }
      if ( v160 )
      {
        v63 = (int)v8;
        v64 = v160 & 0xFFFFFFFFFFFFFFFEuLL;
        v161 = (__int64 *)(v160 & 0xFFFFFFFFFFFFFFFEuLL);
        if ( (v160 & 1) == 0 )
        {
          v8 = &v161;
          v63 = 1;
          goto LABEL_136;
        }
        if ( (v160 & 1) == 1 )
        {
          v8 = (__int64 **)(*(_QWORD *)(v64 + 34904) + 8LL);
          v63 = **(unsigned __int8 **)(v64 + 34904);
        }
        while ( v63 )
        {
LABEL_136:
          _InterlockedAnd64(v8[--v63] + 6, 0LL);
        }
      }
      KiDowngradeIsolationUnitLockHandle((int *)v7, 0);
      return (__int64 **)v12;
    }
    v12 = (__int64)v8;
    if ( v4 )
    {
      v41 = (_DWORD)v4[1] & 0xFFFFFFFE;
      if ( v41 )
      {
        v42 = *(_QWORD *)(a1 + 200);
        v43 = v4 + 2;
        v174 = v4 + 2;
        v44 = 64;
        v168 = v42;
        v166 = (int)v8;
        while ( 2 )
        {
          _BitScanReverse((unsigned int *)&v45, v41);
          v167 = v45;
          LODWORD(v163) = v41 ^ (1 << v45);
          v175 = &v43[2 * v45];
          v46 = (struct _KPRCB **)*v175;
          do
          {
            v47 = v46[45];
            v12 = (__int64)(v46 - 27);
            v48 = *(unsigned __int8 *)(a1 + 208);
            if ( (unsigned __int16)v48 < LOWORD(v47->MxCsr) )
            {
              v49 = *((_QWORD *)&v47->CurrentThread + v48);
              if ( v49 )
              {
                v50 = *(unsigned __int8 *)(v12 + 516);
                v51 = *(_QWORD *)(a1 + 192);
                if ( KeIsMultiCoreClassesEnabled() )
                {
                  v52 = KiComputeHeteroThreadQos((__int64)(v46 - 27), &v166);
                  if ( (v49 & *(_QWORD *)(*(_QWORD *)(v51 + 192)
                                        + 24LL
                                        * (v50 + (unsigned int)*(unsigned __int8 *)(v51 + 185) * (v166 + 2 * v52))
                                        + 16)) != 0 )
                  {
                    v49 &= *(_QWORD *)(*(_QWORD *)(v51 + 192)
                                     + 24LL * (v50 + (unsigned int)*(unsigned __int8 *)(v51 + 185) * (v166 + 2 * v52))
                                     + 16);
                  }
                }
                else
                {
                  v53 = *(unsigned __int8 *)(v12 + 125);
                  if ( v53 >= 5 )
                  {
                    v53 = KiConvertDynamicHeteroPolicy((__int64)(v46 - 27));
                  }
                  if ( v53 )
                  {
                    v54 = v53 * *(unsigned __int8 *)(v51 + 185);
                    v55 = *(_QWORD *)(v51 + 192);
                    v56 = 3LL * (unsigned int)(v50 + v54);
                    if ( (v49 & *(_QWORD *)(v55 + 8 * v56 + 16)) != 0 )
                    {
                      v49 &= *(_QWORD *)(v55 + 8 * v56 + 16);
                    }
                  }
                }
                if ( (v49 & v168) != 0 )
                {
                  v57 = *(_DWORD *)(v12 + 120);
                  if ( (v57 & 2) == 0
                    && (*(char *)(v12 + 195) >= 16
                     || (v57 & 0x200) != 0
                     || (v58 = *(_QWORD *)(v12 + 104)) == 0
                     || (v59 = *(unsigned int *)(a1 + 216) + v58) == 0
                     || !KiCheckForMaxOverQuotaScb(v59)) )
                  {
                    if ( (*(_DWORD *)(v12 + 120) & 0x400000) != 0 )
                    {
                      _InterlockedAnd(*(volatile signed __int32 **)(v12 + 968), 0xFFFBFFFF);
                    }
                    v60 = *v46;
                    v61 = (struct _KPRCB ***)v46[1];
                    if ( (struct _KPRCB **)(*v46)->CurrentThread != v46 || *v61 != v46 )
                    {
                      __fastfail(3u);
                    }
                    v4 = v159;
                    *v61 = (struct _KPRCB **)v60;
                    v60->CurrentThread = (_KTHREAD *)v61;
                    if ( v61 == (struct _KPRCB ***)v60 )
                    {
                      *((_DWORD *)v4 + 2) ^= 1 << v167;
                    }
                    --*((_DWORD *)v4 + 168);
                    v4[85] = (struct _KPRCB *)((char *)v4[85] - *(unsigned int *)(v12 + 2288));
                    if ( *(struct _KPRCB **)(v12 + 2296) == v4[87] )
                    {
                      KiAcquireSoftParkElectionLock((__int64)v4);
                      if ( *(struct _KPRCB **)(v12 + 2296) == v4[87] )
                      {
                        --*((_DWORD *)v4 + 176);
                        v4[89] = (struct _KPRCB *)((char *)v4[89] - *(unsigned int *)(v12 + 2292));
                        if ( !*((_DWORD *)v4 + 176) )
                        {
                          v4[210] = 0LL;
                        }
                        v62 = *(unsigned __int8 *)(v12 + 1649)
                            + 8 * (*(unsigned __int8 *)(v12 + 1650) + 2LL * *(unsigned __int8 *)(v12 + 1648));
                        v4[v62 + 98] = (struct _KPRCB *)((char *)v4[v62 + 98] - *(unsigned int *)(v12 + 2292));
                      }
                      _InterlockedAnd64((volatile signed __int64 *)v4 + 86, 0LL);
                    }
                    *(_DWORD *)(v12 + 536) = *(_DWORD *)(a1 + 36);
                    goto LABEL_119;
                  }
                }
              }
            }
            v46 = (struct _KPRCB **)*v46;
            --v44;
          }
          while ( v46 != v175 && v44 );
          v41 = v163;
          if ( (_DWORD)v163 && v44 )
          {
            v43 = v174;
            continue;
          }
          break;
        }
        v4 = v159;
        v12 = 0LL;
LABEL_119:
        v5 = (__int64)v162;
      }
      _InterlockedAnd64((volatile signed __int64 *)v4, 0LL);
      goto LABEL_121;
    }
    if ( *(_BYTE *)(v5 + 34057) == *(_BYTE *)(a1 + 34057) )
    {
      v13 = *(_RTL_BALANCED_NODE **)(v5 + 16);
      if ( v13 )
      {
        if ( v13 != *(_RTL_BALANCED_NODE **)(v5 + 24) && (**(_BYTE **)(v5 + 56) & 0x7Fu) >= 0x10 )
        {
          v14 = *(_RTL_BALANCED_NODE **)(v5 + 16);
          if ( (((LODWORD(v14[5].Children[0]) >> 1) & 1) != 1 || *(_QWORD *)(a1 + 34904) == *(_QWORD *)(v5 + 34904))
            && (v14[23].ParentValue == KiCpuSetSequence || (v14[4].ParentValue & 0x800000000LL) != 0) )
          {
            v15 = v14[24].Children[0];
            v16 = *(unsigned __int8 *)(a1 + 208);
            if ( (unsigned __int16)v16 < LOWORD(v15->Children[0]) )
            {
              break;
            }
          }
        }
      }
    }
LABEL_47:
    v17 = *(_DWORD *)(v5 + 32472);
    if ( v17 )
    {
      v18 = *(struct _KPRCB ***)(a1 + 200);
      v19 = (_RTL_RB_TREE *)(v5 + 32576);
      v168 = v5 + 32576;
      v20 = 64;
      v174 = v18;
      v164 = (int)v8;
      while ( 2 )
      {
        _BitScanReverse((unsigned int *)&v21, v17);
        v165 = v21;
        LODWORD(v163) = v17 ^ (1 << v21);
        v175 = (struct _KPRCB **)&v19[v21];
        v22 = (struct _KPRCB **)*v175;
        do
        {
          v23 = v22[45];
          v12 = (__int64)(v22 - 27);
          v24 = *(unsigned __int8 *)(a1 + 208);
          if ( (unsigned __int16)v24 < LOWORD(v23->MxCsr) )
          {
            v25 = *((_QWORD *)&v23->CurrentThread + v24);
            if ( v25 )
            {
              v26 = *(unsigned __int8 *)(v12 + 516);
              v27 = *(_QWORD *)(a1 + 192);
              if ( KeIsMultiCoreClassesEnabled() )
              {
                v28 = KiComputeHeteroThreadQos((__int64)(v22 - 27), &v164);
                if ( (v25 & *(_QWORD *)(*(_QWORD *)(v27 + 192)
                                      + 24LL * (v26 + (unsigned int)*(unsigned __int8 *)(v27 + 185) * (v164 + 2 * v28))
                                      + 16)) != 0 )
                {
                  v25 &= *(_QWORD *)(*(_QWORD *)(v27 + 192)
                                   + 24LL * (v26 + (unsigned int)*(unsigned __int8 *)(v27 + 185) * (v164 + 2 * v28))
                                   + 16);
                }
              }
              else
              {
                v29 = *(unsigned __int8 *)(v12 + 125);
                if ( v29 >= 5 )
                {
                  v29 = KiConvertDynamicHeteroPolicy((__int64)(v22 - 27));
                }
                if ( v29 )
                {
                  v30 = v29 * *(unsigned __int8 *)(v27 + 185);
                  v31 = *(_QWORD *)(v27 + 192);
                  v32 = 3LL * (unsigned int)(v26 + v30);
                  if ( (v25 & *(_QWORD *)(v31 + 8 * v32 + 16)) != 0 )
                  {
                    v25 &= *(_QWORD *)(v31 + 8 * v32 + 16);
                  }
                }
              }
              if ( (v25 & (unsigned __int64)v174) != 0
                && (*(_DWORD *)(v12 + 120) & 2) == 0
                && (!KiIsThreadConstrainedBySchedulingGroup((struct _KTHREAD *)(v22 - 27))
                 || (v33 = *(_QWORD *)(v12 + 104)) == 0
                 || (v34 = *(unsigned int *)(a1 + 216) + v33) == 0
                 || !KiCheckForMaxOverQuotaScb(v34)) )
              {
                v5 = (__int64)v162;
                KiRemoveThreadFromReadyQueue((__int64)v162, (__int64)v22, v165);
                v8 = 0LL;
                v4 = v159;
                *(_DWORD *)(v12 + 536) = *(_DWORD *)(a1 + 36);
                goto LABEL_72;
              }
            }
          }
          v22 = (struct _KPRCB **)*v22;
          --v20;
        }
        while ( v22 != v175 && v20 );
        v17 = v163;
        if ( (_DWORD)v163 && v20 )
        {
          v19 = (_RTL_RB_TREE *)v168;
          continue;
        }
        break;
      }
      v8 = 0LL;
      v12 = 0LL;
    }
    else
    {
LABEL_72:
      if ( v12 )
      {
        goto LABEL_122;
      }
    }
    if ( KiPerfIsoEnabled )
    {
      v35 = *(_QWORD *)(*(_QWORD *)(a1 + 192) + 8LL)
          - ((*(_QWORD *)(*(_QWORD *)(a1 + 192) + 8LL) >> 1) & 0x5555555555555555LL);
      if ( (unsigned int)((0x101010101010101LL
                         * (((v35 & 0x3333333333333333LL)
                           + ((v35 >> 2) & 0x3333333333333333LL)
                           + (((v35 & 0x3333333333333333LL) + ((v35 >> 2) & 0x3333333333333333LL)) >> 4)) & 0xF0F0F0F0F0F0F0FLL)) >> 32) >> 24 < KiPerfIsoEnabled )
      {
        goto LABEL_280;
      }
      v36 = *(_QWORD *)(a1 + 200);
      v37 = *(_QWORD *)(a1 + 34912);
      if ( v36 != v37 )
      {
        v38 = v37 & ~v36;
        if ( (*(_QWORD *)(*(_QWORD *)(a1 + 192) + 16LL) & v38) == 0 )
        {
          _BitScanForward64(&v38, v38);
          v39 = (unsigned int)v38 + (*(unsigned __int8 *)(a1 + 208) << 6);
          v171[1] = v38;
          if ( (*(_DWORD *)(KiProcessorBlock[KiProcessorNumberToIndexMappingTable[v39]] + 236) & 0x400) == 0 )
          {
            goto LABEL_280;
          }
        }
      }
    }
    v5 = (__int64)v162;
    v40 = KiGroupSchedulingMoveThread(a1, v162, v162 + 2035, 0);
    v4 = v159;
    v12 = v40;
LABEL_121:
    if ( !v12 )
    {
      v8 = 0LL;
LABEL_280:
      if ( v160 )
      {
        v145 = (struct _KPRCB **)v8;
        v146 = v160 & 0xFFFFFFFFFFFFFFFEuLL;
        v147 = (int)v8;
        v158 = (struct _KPRCB *)(v160 & 0xFFFFFFFFFFFFFFFEuLL);
        if ( (v160 & 1) == 0 )
        {
          v145 = &v158;
          v147 = 1;
          goto LABEL_287;
        }
        if ( (v160 & 1) == 1 )
        {
          v145 = (struct _KPRCB **)(*(_QWORD *)(v146 + 34904) + 8LL);
          v147 = **(unsigned __int8 **)(v146 + 34904);
        }
        while ( v147 )
        {
LABEL_287:
          _InterlockedAnd64((volatile signed __int64 *)&v145[--v147]->PrcbLock, 0LL);
        }
      }
      v148 = v161;
      v149 = *v161;
      v150 = *v161 & 0xFFFFFFFFFFFFFFFEuLL;
      v177 = v150;
      if ( (v149 & 1) != 0 )
      {
        v151 = (unsigned __int64 *)(*(_QWORD *)(v150 + 34904) + 8LL);
        v152 = **(unsigned __int8 **)(v150 + 34904);
        if ( **(_BYTE **)(v150 + 34904) )
        {
          goto LABEL_292;
        }
      }
      else
      {
        v151 = &v177;
        v152 = 1;
        do
        {
LABEL_292:
          _InterlockedAnd64((volatile signed __int64 *)(v151[--v152] + 48), 0LL);
        }
        while ( v152 );
      }
      *v148 = 0LL;
      return (__int64 **)v12;
    }
LABEL_122:
    if ( *(_QWORD *)(v12 + 568) == KiCpuSetSequence || (*(_DWORD *)(v12 + 116) & 8) != 0 )
    {
      v8 = 0LL;
      goto LABEL_142;
    }
    KiInsertDeferredReadyList((__int64)&v157, v12);
    if ( v160 )
    {
      KiReleasePrcbLocksForIsolationUnit((__int64 *)&v160);
    }
    v7 = v161;
    KiReleasePrcbLocksForIsolationUnit(v161);
    KiReadyDeferredReadyList((struct _KPRCB *)a1, &v157);
    v8 = 0LL;
  }
  if ( (((unsigned __int64)v15->Children[v16 + 1] >> *(_BYTE *)(a1 + 209)) & 1) == 0 )
  {
    if ( v8 )
    {
      goto LABEL_139;
    }
    goto LABEL_47;
  }
  v12 = *(_QWORD *)(v5 + 16);
  LODWORD(v14[22].Right) = *(_DWORD *)(a1 + 36);
LABEL_139:
  v155 = 1;
LABEL_142:
  v65 = (struct _KPRCB **)v8;
  v159 = (struct _KPRCB **)v8;
  v66 = (unsigned int)v8;
  v67 = *v161 & 0xFFFFFFFFFFFFFFFEuLL;
  v68 = (*v161 & 1) == 0;
  v69 = *v161 & 1;
  v176 = v67;
  v168 = v69;
  if ( v68 )
  {
    v65 = (struct _KPRCB **)&v176;
    v66 = 1;
    v159 = (struct _KPRCB **)&v176;
    v71 = (unsigned int)v8;
    goto LABEL_148;
  }
  if ( (_DWORD)v69 == 1 )
  {
    v70 = *(unsigned __int8 **)(v67 + 34904);
    v65 = (struct _KPRCB **)(v70 + 8);
    v159 = (struct _KPRCB **)(v70 + 8);
    v66 = *v70;
  }
  v71 = (unsigned int)v8;
  if ( v66 )
  {
LABEL_148:
    v72 = v66;
    v73 = &v178[6];
    v163 = v66;
    do
    {
      *((_OWORD *)v73 - 2) = 0LL;
      *((_OWORD *)v73 - 1) = 0LL;
      *v73 = 0LL;
      *(v73 - 1) = -1LL;
      *((_BYTE *)v73 + 4) = 63;
      v74 = *v65;
      *(v73 - 4) = *v65;
      p_Lock = &v74->SharedReadyQueue->Lock;
      if ( (v74->IdleState & 8) != 0 && (v74->SchedulerSubNode->NonParkedSet & p_Lock[83]) != 0 )
      {
        p_Lock = v8;
      }
      *(v73 - 3) = p_Lock;
      NextThread = (ULONG_PTR)v74->NextThread;
      *(v73 - 2) = NextThread;
      if ( !NextThread )
      {
        NextThread = (ULONG_PTR)v74->CurrentThread;
        *(v73 - 2) = NextThread;
      }
      if ( v74->NextThread == (_KTHREAD *)NextThread )
      {
        *(_BYTE *)v73 |= 4u;
      }
      else
      {
        v77 = *(_BYTE *)v73;
        if ( v74 == KeGetCurrentPrcb() )
        {
          v78 = v77 | 4;
        }
        else
        {
          v78 = v77 & 0xFB;
        }
        *(_BYTE *)v73 = v78;
      }
      if ( (*(_DWORD *)(NextThread + 120) & 0x400000) != 0
        && !_interlockedbittestandset64((volatile signed __int32 *)(NextThread + 64), 0LL) )
      {
        if ( (*(_DWORD *)(NextThread + 120) & 0x400000) != 0 && *(_DWORD *)(NextThread + 536) == v74->Number )
        {
          if ( *(_BYTE *)(NextThread + 388) == 2
            || *(_BYTE *)(NextThread + 388) == 3
            || *(_BYTE *)(NextThread + 388) == 5
            && (v79 = *(_BYTE *)(NextThread + 112) & 7, v79 != 1)
            && (unsigned __int8)(v79 - 3) > 3u )
          {
            KiUpdateVPBackingThreadPriority(NextThread, (__int64)v74, (__int64)v65, 0);
            v65 = v159;
            v8 = 0LL;
            v72 = v163;
          }
        }
        *(_QWORD *)(NextThread + 64) = v8;
      }
      v80 = ((v74->IdleState & 1) == 0) | *(_BYTE *)v73 & 0xFE;
      *(_BYTE *)v73 = v80;
      v81 = v80 ^ (v80 ^ (v74->PriorityState->AllFields >> 6)) & 2;
      *(_BYTE *)v73 = v81;
      if ( ((v81 >> 1) & 1u) > v71 )
      {
        v71 = (v81 >> 1) & 1;
      }
      ++v65;
      v73 += 5;
      v159 = v65;
      v163 = --v72;
    }
    while ( v72 );
    v67 = v176;
    LODWORD(v69) = v168;
  }
  HIDWORD(v178[0]) = v71;
  LODWORD(v178[1]) = v69;
  LOBYTE(v178[0]) = v66;
  if ( (_DWORD)v69 )
  {
    BYTE1(v178[0]) = *(_BYTE *)(*(_QWORD *)(v67 + 34904) + 1LL);
  }
  else
  {
    BYTE1(v178[0]) = 0;
  }
  if ( v71 )
  {
    v82 = v8;
    v83 = (unsigned int)v8;
    if ( v66 )
    {
      v84 = (__int64 **)&v178[2];
      while ( v84[2] == (__int64 *)(*v84)[4368] )
      {
        ++v83;
        v84 += 5;
        if ( v83 >= v66 )
        {
          goto LABEL_185;
        }
      }
      v82 = v84;
LABEL_185:
      v85 = &v178[6];
      v86 = v66;
      do
      {
        if ( v85 - 32 != (_BYTE *)v82 )
        {
          *((_QWORD *)v85 - 2) = v82[2];
          *v85 = *((_BYTE *)v82 + 32) | 0x20;
        }
        v85 += 40;
        --v86;
      }
      while ( v86 );
    }
  }
  v87 = v8;
  v88 = v160;
  v156 = 0;
  v154 = 0;
  if ( v155 )
  {
    if ( v160 )
    {
      v87 = (__int64 **)v179;
      KiStartRescheduleContext((__int64)v179, (__int64 *)&v160, 0LL);
    }
    else
    {
      v87 = (__int64 **)v178;
    }
    RescheduleContextEntryForPrcb = KiFindRescheduleContextEntryForPrcb(v87, (__int64)v162);
    KiAdjustRescheduleContextEntryForThreadRemoval(RescheduleContextEntryForPrcb, v90, 1, 1);
    if ( (v93 & 2) != 0 )
    {
      for ( i = 0LL; (unsigned int)i < *(unsigned __int8 *)v87; i = (unsigned int)(i + 1) )
      {
        v95 = (__int64 *)&(&v87[4 * i + 2])[(unsigned int)i];
        if ( v95 != v92 )
        {
          KiAdjustRescheduleContextEntryForThreadRemoval(v95, v91, 1, 1);
        }
      }
      v8 = 0LL;
      *((_DWORD *)v87 + 1) = 0;
    }
    else
    {
      v8 = 0LL;
    }
    if ( v87 == v178 )
    {
      v156 = 1;
    }
    else
    {
      KiSearchForNewThreadsForRescheduleContext((unsigned __int8 *)v87, (__int64)&v157);
      v154 = KiCommitRescheduleContext((unsigned __int8 *)v87, v158, 0, &v157);
      v8 = 0LL;
    }
  }
  if ( v88 )
  {
    KiReleasePrcbLocksForIsolationUnit((__int64 *)&v160);
  }
  v96 = 0;
  v97 = v158;
  v98 = v8;
  v99 = (unsigned int)v8;
  if ( LOBYTE(v178[0]) )
  {
    v100 = (struct _KPRCB **)&v178[2];
    while ( *v100 != v158 )
    {
      ++v99;
      v100 += 5;
      if ( v99 >= LOBYTE(v178[0]) )
      {
        goto LABEL_211;
      }
    }
    v98 = v100;
  }
LABEL_211:
  v101 = (*(_DWORD *)(v12 + 120) >> 1) & 1;
  if ( v101 >= ((*((unsigned __int8 *)v98 + 32) >> 1) & 1u) )
  {
    if ( v101 )
    {
      v119 = (unsigned int)v8;
      if ( LOBYTE(v178[0]) )
      {
        do
        {
          v120 = v178[5 * v119 + 2];
          v121 = &v178[5 * v119 + 2];
          v122 = v121[3];
          v123 = v122 - 1;
          if ( (struct _KPRCB *)v120 == v97 )
          {
            if ( v123 <= 0xFFFFFFFFFFFFFFFDuLL && !KiIsPrcbThread(v122) )
            {
              if ( (*((_BYTE *)v121 + 33) & 1) != 0 )
              {
                *(_DWORD *)(v124 + 116) |= 2u;
              }
              *(_BYTE *)(v124 + 565) = 1;
              KiInsertDeferredReadyList((__int64)&v157, v124);
            }
            v125 = v121[4] & 0xFE;
            v121[2] = v12;
            *((_BYTE *)v121 + 32) = v125;
            v126 = *(_DWORD *)(v12 + 120);
            *((_BYTE *)v121 + 33) &= ~1u;
            v121[3] = v12;
            *((_BYTE *)v121 + 32) = v125 & 0xC5 | (2 * (((v126 & 2) != 0) | 2));
            if ( !KiIsPrcbThread(v12) )
            {
              *(_DWORD *)(v12 + 536) = *(_DWORD *)(v127 + 36);
            }
          }
          else
          {
            v128 = *(_QWORD *)(v120 + 34944);
            if ( v123 <= 0xFFFFFFFFFFFFFFFDuLL && !KiIsPrcbThread(v122) )
            {
              if ( (*((_BYTE *)v121 + 33) & 1) != 0 )
              {
                *(_DWORD *)(v129 + 116) |= 2u;
              }
              *(_BYTE *)(v129 + 565) = 1;
              KiInsertDeferredReadyList((__int64)&v157, v129);
            }
            v130 = v121[4] & 0xFE;
            v121[2] = v12;
            *((_BYTE *)v121 + 32) = v130;
            v131 = v130 & 0xE5 | (2 * (((*(_DWORD *)(v12 + 120) & 2) != 0) | 2));
            v132 = v131 | 0x20;
            v133 = v131 & 0xDF;
            if ( v12 == v128 )
            {
              v132 = v133;
            }
            *((_BYTE *)v121 + 32) = v132;
            *((_BYTE *)v121 + 33) &= ~1u;
            v121[3] = v128;
            if ( !KiIsPrcbThread(v128) )
            {
              *(_DWORD *)(v128 + 536) = *(_DWORD *)(v134 + 36);
            }
          }
          ++v119;
        }
        while ( v119 < LOBYTE(v178[0]) );
      }
    }
    else
    {
      v114 = v98[3];
      v115 = *v98;
      if ( (unsigned __int64)(v114 - 1) <= 0xFFFFFFFFFFFFFFFDuLL && !KiIsPrcbThread(v114) )
      {
        if ( (*((_BYTE *)v98 + 33) & 1) != 0 )
        {
          *(_DWORD *)(v116 + 116) |= 2u;
        }
        *(_BYTE *)(v116 + 565) = 1;
        KiInsertDeferredReadyList((__int64)&v157, v116);
      }
      *((_BYTE *)v98 + 32) &= ~1u;
      v117 = *((_BYTE *)v98 + 32);
      v98[2] = v12;
      v118 = *(_DWORD *)(v12 + 120);
      *((_BYTE *)v98 + 33) &= ~1u;
      v98[3] = v12;
      *((_BYTE *)v98 + 32) = v117 & 0xC5 | (2 * (((v118 & 2) != 0) | 2));
      if ( *(_UNKNOWN **)(v12 + 544) != &KiInitialProcess )
      {
        *(_DWORD *)(v12 + 536) = *(_DWORD *)(v115 + 36);
      }
    }
  }
  else
  {
    v102 = (unsigned int)v8;
    if ( LOBYTE(v178[0]) )
    {
      do
      {
        v103 = v178[5 * v102 + 2];
        v104 = &v178[5 * v102 + 2];
        v105 = v104[3];
        v106 = v105 - 1;
        if ( (struct _KPRCB *)v103 == v97 )
        {
          if ( v106 <= 0xFFFFFFFFFFFFFFFDuLL && !KiIsPrcbThread(v105) )
          {
            if ( (*((_BYTE *)v104 + 33) & 1) != 0 )
            {
              *(_DWORD *)(v107 + 116) |= 2u;
            }
            *(_BYTE *)(v107 + 565) = 1;
            KiInsertDeferredReadyList((__int64)&v157, v107);
          }
          v108 = v104[4] & 0xFE;
          v104[2] = v12;
          *((_BYTE *)v104 + 32) = v108;
          v109 = *(_DWORD *)(v12 + 120);
          *((_BYTE *)v104 + 33) &= ~1u;
          v104[3] = v12;
          *((_BYTE *)v104 + 32) = v108 & 0xC5 | (2 * (((v109 & 2) != 0) | 2));
          if ( !KiIsPrcbThread(v12) )
          {
            *(_DWORD *)(v12 + 536) = *(_DWORD *)(v103 + 36);
          }
        }
        else
        {
          v110 = *(_QWORD *)(v103 + 24);
          if ( v106 <= 0xFFFFFFFFFFFFFFFDuLL && !KiIsPrcbThread(v105) )
          {
            if ( (*((_BYTE *)v104 + 33) & 1) != 0 )
            {
              *(_DWORD *)(v111 + 116) |= 2u;
            }
            *(_BYTE *)(v111 + 565) = 1;
            KiInsertDeferredReadyList((__int64)&v157, v111);
          }
          v112 = *((_BYTE *)v104 + 32) | 1;
          v104[2] = v110;
          *((_BYTE *)v104 + 32) = v112;
          *((_BYTE *)v104 + 32) = v112 & 0xC5 | (2 * (((*(_DWORD *)(v110 + 120) & 2) != 0) | 2));
          *((_BYTE *)v104 + 33) &= ~1u;
          v104[3] = v110;
          if ( !KiIsPrcbThread(v110) )
          {
            *(_DWORD *)(v113 + 536) = *(_DWORD *)(v103 + 36);
          }
        }
        ++v102;
      }
      while ( v102 < LOBYTE(v178[0]) );
    }
    v96 = 1;
  }
  HIDWORD(v178[0]) = v101;
  if ( (unsigned __int8)v156 | (unsigned __int8)v96 )
  {
    KiSearchForNewThreadsForRescheduleContext((unsigned __int8 *)v178, (__int64)&v157);
  }
  v135 = v158;
  v136 = 0;
  v137 = 1;
  if ( (WORD2(PerfGlobalGroupMask[0]) & 0x200) != 0 )
  {
    v137 = 3;
  }
  for ( j = 0; j < LOBYTE(v178[0]); v136 |= KiCommitRescheduleContextEntry(
                                              (__int64)&v178[5 * j++ + 2],
                                              v135,
                                              v137,
                                              &v157) )
  {
    ;
  }
  if ( LODWORD(v178[1]) == 1 )
  {
    v139 = *(unsigned __int8 **)(v178[2] + 34904LL);
    v140 = v139[1] + 1;
    if ( v140 >= *v139 )
    {
      v140 = 0;
    }
    v139[1] = v140;
  }
  if ( v136 || v154 || v157 )
  {
    v144 = v161;
    KiReleasePrcbLocksForIsolationUnit(v161);
    if ( v136 )
    {
      KiCompleteRescheduleContext(v178, (__int64)v135);
    }
    if ( v154 )
    {
      KiCompleteRescheduleContext(v87, (__int64)v135);
    }
    KiFlushSoftwareInterruptBatch(&v135->DeferredDispatchInterrupts);
    if ( v157 )
    {
      KiReadyDeferredReadyList(v135, &v157);
    }
    KiAcquirePrcbLocksForIsolationUnit((__int64)v135, 0, v144);
    return (__int64 **)v135->NextThread;
  }
  else
  {
    v141 = v161;
    v142 = *v161;
    v143 = (_RTL_RB_TREE *)(*v161 & 0xFFFFFFFFFFFFFFFEuLL);
    v162 = v143;
    if ( (v142 & 1) != 0 )
    {
      KzReleaseAdditionalPrcbLocks(
        (__int64)&v143[2181].Min->Children[1],
        (__int64)v143[2181].Min->Children[0],
        (__int64 *)&v162,
        1);
      *v141 &= ~1uLL;
    }
  }
  return (__int64 **)v12;
}
