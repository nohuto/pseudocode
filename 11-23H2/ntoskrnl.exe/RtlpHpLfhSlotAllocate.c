/*
 * XREFs of RtlpHpLfhSlotAllocate
 * Callers:
 *     ExAllocateHeapPool
 *     RtlpHpLfhBucketAllocate
 * Callees:
 *     _guard_dispatch_icall
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     RtlHeapZero
 *     RtlpHpAcquireLockExclusive
 *     RtlpHpAcquireLockShared
 *     RtlpHpLfhBucketAddSubsegment
 *     RtlpHpLfhBucketGetSubsegment
 *     RtlpHpLfhBucketUpdateAffinityMapping
 *     RtlpHpLfhSlotAddSubsegment
 *     RtlpHpLfhSubsegmentCreate
 *     RtlpHpLfhSubsegmentDecBlockCounts
 *     RtlpHpLfhSubsegmentFreeBlock
 *     RtlpHpLfhSubsegmentIncBlockCounts
 *     RtlpLfhBlockBitmapAllocate
 *     RtlpLfhIncrementDataSlot
 */

_OWORD *__fastcall RtlpHpLfhSlotAllocate(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, unsigned int a5)
{
  LONG *v5; // rsi
  __int64 v6; // r13
  signed __int16 *v7; // rbp
  int v9; // r12d
  int v10; // r15d
  unsigned int v11; // edi
  unsigned __int16 v12; // r9
  unsigned __int8 *v13; // rdx
  signed __int64 v14; // rsi
  signed __int64 v15; // rax
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // r14
  unsigned int v20; // eax
  unsigned int v21; // r12d
  unsigned int v22; // edi
  unsigned int v23; // ebp
  unsigned __int16 v24; // ax
  unsigned int v25; // r8d
  int v26; // r14d
  __int64 v27; // rdi
  __int64 v28; // rbp
  char v29; // cl
  int v30; // r11d
  __int64 v31; // r8
  int v32; // edx
  unsigned int v33; // edx
  __int64 v34; // rcx
  __int64 v35; // rdx
  signed __int16 *v36; // r8
  signed __int16 *v37; // rdx
  unsigned __int64 v38; // rbx
  int v39; // r13d
  signed __int16 v40; // ax
  signed __int16 v41; // tt
  __int64 v42; // r10
  int v43; // ecx
  __int64 v44; // rdx
  _OWORD *v45; // rdi
  signed __int16 *v46; // r12
  __int64 v47; // rsi
  __int64 v48; // rdx
  __int64 v49; // r11
  unsigned int v50; // r8d
  unsigned __int16 v51; // bp
  unsigned __int16 v52; // cx
  unsigned int v53; // r10d
  __int64 *v54; // r10
  _QWORD *v55; // r15
  _QWORD *v56; // r9
  _QWORD *v57; // r8
  __int64 v58; // rcx
  __int64 v59; // r9
  __int64 *v60; // rax
  __int64 *v61; // rax
  KIRQL v62; // r12
  __int64 v63; // r12
  unsigned __int64 v64; // rcx
  __int64 v65; // rax
  unsigned int v66; // esi
  unsigned int v67; // edx
  unsigned int v68; // r14d
  unsigned int v69; // ebp
  __int64 v70; // rax
  unsigned __int16 v71; // ax
  unsigned int v72; // r8d
  int v73; // eax
  unsigned int v74; // edx
  unsigned int v75; // esi
  char v76; // cl
  __int64 v77; // r9
  __int64 v78; // rdi
  __int64 v79; // r8
  __int64 v80; // rbp
  signed __int16 *v81; // rdi
  signed __int16 *v82; // r14
  signed __int16 v83; // ax
  signed __int16 v84; // tt
  int v85; // r8d
  unsigned int v86; // r10d
  __int64 v87; // r11
  int v88; // r14d
  int v89; // edx
  __int16 v90; // dx
  int v91; // edx
  KIRQL v92; // al
  KIRQL v93; // al
  __int64 Subsegment; // rsi
  __int64 v96; // rdx
  struct _KTHREAD *v97; // rcx
  bool v98; // zf
  unsigned __int8 v99; // cl
  bool v100; // cf
  struct _KPRCB *v101; // r10
  _DWORD *v102; // r9
  int v103; // eax
  __int64 v104; // rdx
  struct _KTHREAD *v105; // rcx
  char v106; // cl
  unsigned int v107; // r8d
  __int64 (__fastcall *v108)(__int64, unsigned __int64, _QWORD); // rax
  __int64 v109; // r9
  __int64 v110; // rcx
  int v111; // eax
  __int64 v112; // rdx
  unsigned __int8 v113; // cl
  struct _KPRCB *v114; // r10
  _DWORD *v115; // r9
  int v116; // eax
  int v117; // eax
  KIRQL v118; // r12
  __int64 *v119; // rax
  __int64 v120; // rdx
  struct _KTHREAD *v121; // rcx
  KIRQL v122; // al
  unsigned __int8 v123; // cl
  bool v124; // cf
  struct _KPRCB *v125; // r10
  _DWORD *v126; // r9
  int v127; // eax
  KIRQL v128; // r12
  __int64 v129; // rdx
  struct _KTHREAD *CurrentThread; // rcx
  KIRQL v131; // bp
  char v132; // cl
  int v133; // r11d
  KIRQL v134; // bp
  int (__fastcall *v135)(__int64, __int64, _QWORD, __int64); // rax
  unsigned int v136; // r10d
  __int64 v137; // r11
  __int64 v138; // rcx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v142; // eax
  __int64 v143; // rdx
  struct _KTHREAD *v144; // rcx
  unsigned __int8 v145; // al
  struct _KPRCB *v146; // r9
  int v147; // eax
  _DWORD *v148; // r8
  int v149; // r12d
  __int16 v150; // dx
  __int64 v151; // rax
  unsigned __int8 v152; // al
  int v153; // edx
  unsigned __int8 v154; // al
  __int64 v155; // rdx
  struct _KTHREAD *v156; // rcx
  unsigned __int8 v157; // al
  struct _KPRCB *v158; // r10
  _DWORD *v159; // r9
  int v160; // r8d
  volatile signed __int64 *v161; // rsi
  ULONG_PTR v162; // rcx
  __int64 v163; // rdx
  struct _KTHREAD *v164; // rcx
  unsigned __int8 v165; // al
  struct _KPRCB *v166; // r9
  int v167; // eax
  _DWORD *v168; // r8
  signed __int64 *v169; // rbx
  __int64 v170; // rdx
  struct _KTHREAD *v171; // rcx
  unsigned __int8 v172; // al
  struct _KPRCB *v173; // r9
  _DWORD *v174; // r8
  int v175; // edx
  KIRQL v176; // [rsp+40h] [rbp-C8h]
  KIRQL v177; // [rsp+40h] [rbp-C8h]
  KIRQL v178; // [rsp+40h] [rbp-C8h]
  KIRQL v179; // [rsp+41h] [rbp-C7h]
  int v180; // [rsp+44h] [rbp-C4h]
  unsigned int v181; // [rsp+44h] [rbp-C4h]
  KIRQL v182; // [rsp+48h] [rbp-C0h] BYREF
  KIRQL v183[3]; // [rsp+49h] [rbp-BFh] BYREF
  unsigned int v184; // [rsp+4Ch] [rbp-BCh]
  __int64 v185; // [rsp+50h] [rbp-B8h]
  LONG *v186; // [rsp+58h] [rbp-B0h]
  PEX_SPIN_LOCK SpinLock; // [rsp+60h] [rbp-A8h]
  __int64 *v188; // [rsp+68h] [rbp-A0h]
  LONG *v189; // [rsp+70h] [rbp-98h]
  __int64 v190; // [rsp+78h] [rbp-90h]
  __int64 v191; // [rsp+80h] [rbp-88h]
  signed __int16 *v192; // [rsp+88h] [rbp-80h]
  unsigned int v193; // [rsp+90h] [rbp-78h]
  signed __int16 *v194; // [rsp+98h] [rbp-70h]
  int v195; // [rsp+A0h] [rbp-68h] BYREF
  int v196; // [rsp+A4h] [rbp-64h] BYREF
  unsigned __int64 v197[2]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int64 v198[10]; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v199; // [rsp+110h] [rbp+8h]

  v199 = a1;
  v5 = (LONG *)(a3 + 16);
  v6 = a4;
  v7 = (signed __int16 *)(a1 + 57);
  v176 = -1;
  v9 = 0;
  v184 = 0;
  v188 = 0LL;
  v10 = 0;
  SpinLock = (PEX_SPIN_LOCK)(a3 + 16);
  v11 = ((unsigned int)RtlpHpLfhPerfFlags >> 2) & 1;
  while ( 1 )
  {
    v192 = v7;
    v189 = v5;
    v12 = 1;
    v190 = (__int64)v7;
    v13 = (unsigned __int8 *)v7;
    v186 = v5;
    v194 = v7;
    if ( v11 )
    {
      while ( 1 )
      {
        _m_prefetchw((const void *)(a3 + 56));
        v14 = *(_QWORD *)(a3 + 56);
        if ( (v14 & 0xFFF) != 0 )
        {
          while ( 1 )
          {
            v15 = _InterlockedCompareExchange64((volatile signed __int64 *)(a3 + 56), v14 - 1, v14);
            if ( v14 == v15 )
            {
              break;
            }
            v10 = 1;
            v14 = v15;
            if ( (v15 & 0xFFF) == 0 )
            {
              goto LABEL_29;
            }
          }
          v16 = v14 & 0xFFFFFFFFFFFFF000uLL;
          if ( v16 )
          {
            if ( v9 )
            {
              if ( *(_BYTE *)v7 )
              {
                ExReleaseSpinLockExclusiveFromDpcLevel(SpinLock);
                if ( (_DWORD)KiIrqlFlags
                  && (CurrentIrql = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0)
                  && CurrentIrql <= 0xFu )
                {
                  v128 = v176;
                  if ( v176 <= 0xFu && CurrentIrql >= 2u )
                  {
                    CurrentPrcb = KeGetCurrentPrcb();
                    SchedulerAssist = CurrentPrcb->SchedulerAssist;
                    v142 = ~(unsigned __int16)(-1LL << (v176 + 1));
                    v98 = (v142 & SchedulerAssist[5]) == 0;
                    SchedulerAssist[5] &= v142;
                    if ( v98 )
                    {
                      KiRemoveSystemWorkPriorityKick(CurrentPrcb);
                    }
                  }
                }
                else
                {
                  v128 = v176;
                }
                __writecr8(v128);
              }
              else
              {
                if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)SpinLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
                {
                  ExfTryToWakePushLock((volatile signed __int64 *)SpinLock);
                }
                KeAbPostRelease((ULONG_PTR)SpinLock);
                CurrentThread = KeGetCurrentThread();
                v98 = CurrentThread->SpecialApcDisable++ == -1;
                if ( v98
                  && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
                {
                  KiCheckForKernelApcDelivery(CurrentThread, v129);
                }
              }
              v184 = 0;
            }
            v17 = *(unsigned __int16 *)(v16 + 34) + (unsigned __int64)*(unsigned __int8 *)(v16 + 39);
            v197[1] = v16 + 48;
            v18 = *(unsigned __int8 *)(a3 + 1);
            v19 = 3LL;
            v197[0] = 2 * v17;
            LODWORD(v186) = *((unsigned __int8 *)RtlpSearchWidth + v18);
            LODWORD(v189) = (unsigned int)v16 >> 12;
            v20 = qword_140C6B388 ^ *(_DWORD *)(v16 + 40) ^ ((unsigned int)v16 >> 12);
            v21 = (unsigned __int16)v20;
            v22 = HIWORD(v20);
            v23 = HIWORD(v20);
            if ( (unsigned int)v6 >= (unsigned __int16)v20 )
            {
              v19 = 1LL;
            }
            if ( (*(_BYTE *)(v199 + 62) & 2) != 0 )
            {
              v23 = ((unsigned int)qword_140C6B388 ^ *(_DWORD *)(v16 + 40) ^ ((unsigned int)v16 >> 12)) >> 16;
              v25 = 0;
              if ( (unsigned int)v6 >= (unsigned __int16)v20 )
              {
                v23 = HIWORD(v20);
              }
            }
            else
            {
              v24 = RtlpLfhIncrementDataSlot();
              if ( (unsigned int)v6 >= v21 )
              {
                v23 = v22;
              }
              v25 = *((unsigned __int8 *)RtlpLowFragHeapRandomData + v24);
            }
            v26 = RtlpLfhBlockBitmapAllocate(v197, *(unsigned __int16 *)(v16 + 36), v25, (unsigned int)v186, v19);
            *(_WORD *)(v16 + 36) = v26;
            v27 = v23 + v26 * v21;
            v28 = v16;
            if ( *(_BYTE *)(v16 + 45) <= 1u )
            {
              goto LABEL_25;
            }
            v29 = *(_BYTE *)(v16 + 44);
            v30 = 0;
            v31 = (unsigned int)v27 >> v29;
            v32 = (unsigned __int16)qword_140C6B388 ^ *(unsigned __int16 *)(v16 + 40) ^ (unsigned __int16)v189;
            v195 = 0;
            v193 = v32;
            v182 = -1;
            v33 = (unsigned int)(v27 + v32 - 1) >> v29;
            v34 = *(unsigned __int16 *)(v16 + 46);
            v35 = v33 - (unsigned int)v31 + 1;
            v179 = -1;
            v185 = 2 * v31;
            v36 = (signed __int16 *)(2 * v31 + v16 + v34);
            v194 = v36;
            _m_prefetchw(v36);
            v37 = &v36[v35];
            LODWORD(v190) = (unsigned __int8)v195;
            v180 = (unsigned __int8)v195;
            v28 = v16;
            if ( v36 >= v37 )
            {
LABEL_25:
              v45 = (_OWORD *)(v28 + v27);
              if ( (a5 & 2) != 0 )
              {
                RtlHeapZero(v45, ((unsigned int)v6 + 15LL) & 0xFFFFFFFFFFFFFFF0uLL);
              }
              if ( (unsigned int)v6 < v21 )
              {
                v149 = v21 - v6;
                if ( v149 == 1 )
                {
                  v150 = 0x8000;
                }
                else
                {
                  v150 = v149 & 0x3FFF;
                }
                *(_WORD *)((char *)v45
                         + ((unsigned __int16)qword_140C6B388 ^ *(unsigned __int16 *)(v16 + 40) ^ (unsigned __int64)(unsigned __int16)v189)
                         - 2) = v150;
              }
              v46 = v192;
              v47 = v199;
              goto LABEL_95;
            }
            v38 = (unsigned __int64)v37;
            v39 = -1;
            do
            {
              while ( 1 )
              {
                v40 = *v36;
                while ( v40 > 0 )
                {
                  v41 = v40;
                  v40 = _InterlockedCompareExchange16(v36, v40 + 1, v40);
                  if ( v41 == v40 )
                  {
                    v42 = v185;
                    v43 = v180;
                    goto LABEL_20;
                  }
                }
                if ( v30 )
                {
                  break;
                }
                LODWORD(v186) = 1;
                v93 = RtlpHpAcquireLockExclusive((LONG *)(v16 + 24), *(unsigned __int8 *)v192);
                v36 = v194;
                v30 = 1;
                v179 = v93;
              }
              v42 = v185;
              if ( v40 )
              {
                v43 = ++v180;
                v190 = v185 >> 1;
                if ( v39 == -1 )
                {
                  v39 = v185 >> 1;
                }
              }
              else
              {
                v43 = --v180;
              }
              *v36 = v40 + 1;
LABEL_20:
              v194 = ++v36;
              v185 = v42 + 2;
            }
            while ( (unsigned __int64)v36 < v38 );
            LODWORD(v186) = v39;
            LODWORD(v6) = a4;
            if ( v43 )
            {
              v44 = v199;
              if ( (RtlpHpLfhPerfFlags & 0x20) != 0 )
              {
                _InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(__int16 *)(v199 + 58) + v199 + 24),
                  (v180 << *(_BYTE *)(v16 + 44)) / 4096);
              }
            }
            else
            {
              v44 = v199;
            }
            if ( (_DWORD)v186 == -1 )
            {
              if ( v30 )
              {
                if ( *(_BYTE *)v192 )
                {
                  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v16 + 24));
                  if ( (_DWORD)KiIrqlFlags )
                  {
                    v113 = KeGetCurrentIrql();
                    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v113 <= 0xFu && v179 <= 0xFu && v113 >= 2u )
                    {
                      v114 = KeGetCurrentPrcb();
                      v115 = v114->SchedulerAssist;
                      v116 = ~(unsigned __int16)(-1LL << (v179 + 1));
                      v98 = (v116 & v115[5]) == 0;
                      v115[5] &= v116;
                      if ( v98 )
                      {
                        KiRemoveSystemWorkPriorityKick(v114);
                      }
                    }
                  }
                  __writecr8(v179);
                }
                else
                {
                  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v16 + 24), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
                  {
                    ExfTryToWakePushLock((volatile signed __int64 *)(v16 + 24));
                  }
                  KeAbPostRelease(v16 + 24);
                  v105 = KeGetCurrentThread();
                  v98 = v105->SpecialApcDisable++ == -1;
                  if ( v98 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v105->ApcState.ApcListHead[0].Flink != &v105->152 )
                  {
                    KiCheckForKernelApcDelivery(v105, v104);
                  }
                }
              }
              goto LABEL_25;
            }
            v106 = *(_BYTE *)(v16 + 44);
            v107 = (_DWORD)v186 << v106;
            v182 = v179;
            v108 = (__int64 (__fastcall *)(__int64, unsigned __int64, _QWORD))(v44 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(v44 + 24));
            v195 = v190 - (_DWORD)v186 + 1;
            v109 = (unsigned int)(v195 << v106);
            v110 = *(_QWORD *)v44;
            LODWORD(v186) = v107;
            v190 = v109;
            v111 = v108(v110, v16 + v107, (unsigned int)v109);
            v112 = v16;
            if ( v111 >= 0 )
            {
              RtlpHpLfhSubsegmentIncBlockCounts(v199, v16, (unsigned int)v186, v190, &v195, 1, &v182);
              goto LABEL_25;
            }
            v47 = v199;
            RtlpHpLfhSubsegmentDecBlockCounts(v199, v112, v27, v193);
            v46 = v192;
            if ( *(_BYTE *)v192 )
            {
              ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v28 + 24));
              if ( (_DWORD)KiIrqlFlags )
              {
                v157 = KeGetCurrentIrql();
                if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v157 <= 0xFu && v179 <= 0xFu && v157 >= 2u )
                {
                  v158 = KeGetCurrentPrcb();
                  v159 = v158->SchedulerAssist;
                  v179 = v182;
                  v160 = ~(unsigned __int16)(-1LL << (v182 + 1)) & v159[5];
                  v159[5] = v160;
                  if ( !v160 )
                  {
                    KiRemoveSystemWorkPriorityKick(v158);
                  }
                }
              }
              __writecr8(v179);
            }
            else
            {
              if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v28 + 24), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
              {
                ExfTryToWakePushLock((volatile signed __int64 *)(v28 + 24));
              }
              KeAbPostRelease(v28 + 24);
              v156 = KeGetCurrentThread();
              v98 = v156->SpecialApcDisable++ == -1;
              if ( v98 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v156->ApcState.ApcListHead[0].Flink != &v156->152 )
              {
                KiCheckForKernelApcDelivery(v156, v155);
              }
            }
            v45 = 0LL;
            if ( v26 == -1 )
            {
LABEL_95:
              if ( v45 )
              {
                goto LABEL_96;
              }
            }
            else
            {
              _InterlockedAnd64(
                (volatile signed __int64 *)(v28 + 8 * ((unsigned __int64)(unsigned int)(2 * v26) >> 6) + 48),
                ~(3LL << ((2 * v26) & 0x3F)));
            }
            RtlpHpLfhSubsegmentFreeBlock(v47, v28, 0LL, a5);
LABEL_96:
            if ( !v184 )
            {
              goto LABEL_97;
            }
            if ( v184 == 2 )
            {
              if ( !*(_BYTE *)v46 )
              {
                v161 = (volatile signed __int64 *)SpinLock;
                if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)SpinLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
                {
                  ExfTryToWakePushLock(v161);
                }
                v162 = (ULONG_PTR)v161;
LABEL_270:
                KeAbPostRelease(v162);
                v164 = KeGetCurrentThread();
                v98 = v164->SpecialApcDisable++ == -1;
                if ( v98 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v164->ApcState.ApcListHead[0].Flink != &v164->152 )
                {
                  KiCheckForKernelApcDelivery(v164, v163);
                }
                goto LABEL_97;
              }
              ExReleaseSpinLockExclusiveFromDpcLevel(SpinLock);
            }
            else
            {
              if ( !*(_BYTE *)v46 )
              {
                v169 = (signed __int64 *)SpinLock;
                if ( _InterlockedCompareExchange64((volatile signed __int64 *)SpinLock, 0LL, 17LL) != 17 )
                {
                  ExfReleasePushLockShared(v169);
                }
                v162 = (ULONG_PTR)v169;
                goto LABEL_270;
              }
              ExReleaseSpinLockSharedFromDpcLevel(SpinLock);
            }
            if ( (_DWORD)KiIrqlFlags )
            {
              v165 = KeGetCurrentIrql();
              if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v165 <= 0xFu && v176 <= 0xFu && v165 >= 2u )
              {
                v166 = KeGetCurrentPrcb();
                v167 = ~(unsigned __int16)(-1LL << (v176 + 1));
                v168 = v166->SchedulerAssist;
                v98 = (v167 & v168[5]) == 0;
                v168[5] &= v167;
                if ( v98 )
                {
                  KiRemoveSystemWorkPriorityKick(v166);
                }
              }
            }
            __writecr8(v176);
            goto LABEL_97;
          }
LABEL_29:
          a1 = v199;
        }
        if ( v9 == 2 )
        {
          break;
        }
        v91 = *(unsigned __int8 *)(a1 + 57);
        v9 = 2;
        v184 = 2;
        v92 = RtlpHpAcquireLockExclusive((LONG *)(a3 + 16), v91);
        a1 = v199;
        v12 = 1;
        v176 = v92;
      }
      v5 = SpinLock;
      goto LABEL_32;
    }
    if ( !v9 )
    {
      v9 = 1;
      v176 = RtlpHpAcquireLockShared(v5, *(unsigned __int8 *)v7);
      v12 = 1;
LABEL_32:
      v13 = (unsigned __int8 *)v7;
    }
    if ( !*(_QWORD *)(a3 + 8) )
    {
      break;
    }
    v48 = *(_QWORD *)(a3 + 24);
    v49 = a3 + 24;
    if ( v11 )
    {
      v12 = 4096;
    }
    if ( v48 == v49 )
    {
LABEL_220:
      v185 = 0LL;
      goto LABEL_58;
    }
LABEL_37:
    LOWORD(v50) = *(_WORD *)(v48 + 32);
    v10 = 0;
    while ( 1 )
    {
      LODWORD(v189) = v10;
      if ( v12 < (unsigned __int16)v50 )
      {
        v51 = v12;
      }
      else
      {
        v51 = v50;
        if ( v9 == 1 )
        {
          v48 = *(_QWORD *)v48;
          if ( v48 == v49 )
          {
            goto LABEL_220;
          }
          goto LABEL_37;
        }
      }
      v52 = v50 - v51;
      v50 = (unsigned __int16)_InterlockedCompareExchange16((volatile signed __int16 *)(v48 + 32), v50 - v51, v50);
      v53 = v51 + v52;
      if ( v50 == v53 )
      {
        break;
      }
      if ( v50 < v53 )
      {
        v10 = 1;
      }
    }
    if ( *(_WORD *)(v48 + 32) )
    {
      goto LABEL_55;
    }
    v54 = (__int64 *)v48;
    switch ( *(_BYTE *)(v48 + 38) )
    {
      case 0:
        v55 = (_QWORD *)(a3 + 8);
        v56 = 0LL;
        v57 = (_QWORD *)(a3 + 8);
        goto LABEL_44;
      case 1:
        v56 = 0LL;
        v49 = a3 + 40;
        v57 = 0LL;
        v55 = (_QWORD *)(a3 + 8);
LABEL_44:
        v185 = 0LL;
        v58 = a3 + 40;
        if ( v49 )
        {
          v59 = *(_QWORD *)v48;
          v60 = *(__int64 **)(v48 + 8);
          if ( *(_QWORD *)(*(_QWORD *)v48 + 8LL) == v48 && *v60 == v48 )
          {
            *v60 = v59;
            *(_QWORD *)(v59 + 8) = v60;
            v56 = (_QWORD *)v185;
            if ( v57 )
            {
              --*v57;
            }
            goto LABEL_49;
          }
LABEL_286:
          __fastfail(3u);
        }
LABEL_49:
        *(_BYTE *)(v48 + 38) = 1;
        if ( v58 )
        {
          v61 = *(__int64 **)(v58 + 8);
          if ( *v61 != v58 )
          {
            goto LABEL_286;
          }
          *(_QWORD *)v48 = v58;
          v54 = 0LL;
          *(_QWORD *)(v48 + 8) = v61;
          *v61 = v48;
          *(_QWORD *)(v58 + 8) = v48;
        }
        if ( (*(_BYTE *)a3 & 1) == 0 && *v55 > 8uLL )
        {
          v54 = *(__int64 **)v58;
          v151 = **(_QWORD **)v58;
          if ( *(_QWORD *)(*(_QWORD *)v58 + 8LL) != v58 || *(__int64 **)(v151 + 8) != v54 )
          {
            goto LABEL_286;
          }
          *(_QWORD *)v58 = v151;
          *(_QWORD *)(v151 + 8) = v58;
          --*v56;
          *((_BYTE *)v54 + 38) = 2;
        }
        if ( v54 && *((_BYTE *)v54 + 38) == 2 )
        {
          v54[2] = 0LL;
        }
        break;
      case 2:
        v58 = a3 + 40;
        v56 = 0LL;
        v55 = (_QWORD *)(a3 + 8);
        goto LABEL_49;
    }
LABEL_55:
    v10 = (int)v189;
    v185 = v48;
    if ( v48 )
    {
      v185 = v48;
      if ( v51 > 1u )
      {
        v185 = v48;
        *(_QWORD *)(a3 + 56) = v48 ^ ((unsigned __int16)v48 ^ (unsigned __int16)(v51 - 1)) & 0xFFF;
      }
    }
LABEL_58:
    SpinLock = v5;
    v7 = v194;
    if ( v9 == 2 )
    {
      if ( *(_BYTE *)v194 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v5);
        if ( (_DWORD)KiIrqlFlags )
        {
          v99 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v99 <= 0xFu )
          {
            v62 = v176;
            if ( v176 <= 0xFu )
            {
              v100 = v99 < 2u;
              goto LABEL_117;
            }
            goto LABEL_62;
          }
        }
LABEL_61:
        v62 = v176;
        goto LABEL_62;
      }
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v5, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v5);
      }
LABEL_105:
      KeAbPostRelease((ULONG_PTR)v5);
      v97 = KeGetCurrentThread();
      v98 = v97->SpecialApcDisable++ == -1;
      if ( v98 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v97->ApcState.ApcListHead[0].Flink != &v97->152 )
      {
        KiCheckForKernelApcDelivery(v97, v96);
      }
    }
    else
    {
      if ( !*(_BYTE *)v194 )
      {
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)v5, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared((signed __int64 *)v5);
        }
        goto LABEL_105;
      }
      ExReleaseSpinLockSharedFromDpcLevel(v5);
      if ( !(_DWORD)KiIrqlFlags )
      {
        goto LABEL_61;
      }
      v152 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) == 0 || v152 > 0xFu )
      {
        goto LABEL_61;
      }
      v62 = v176;
      if ( v176 <= 0xFu )
      {
        v100 = v152 < 2u;
LABEL_117:
        if ( !v100 )
        {
          v101 = KeGetCurrentPrcb();
          v102 = v101->SchedulerAssist;
          v103 = ~(unsigned __int16)(-1LL << (v62 + 1));
          v98 = (v103 & v102[5]) == 0;
          v102[5] &= v103;
          if ( v98 )
          {
            KiRemoveSystemWorkPriorityKick(v101);
          }
        }
      }
LABEL_62:
      __writecr8(v62);
    }
    v63 = v185;
    if ( v185 )
    {
      v64 = *(unsigned __int16 *)(v185 + 34) + (unsigned __int64)*(unsigned __int8 *)(v185 + 39);
      v198[1] = v185 + 48;
      v65 = *(unsigned __int8 *)(a3 + 1);
      v198[0] = 2 * v64;
      v194 = (signed __int16 *)(v185 + 40);
      v193 = *((unsigned __int8 *)RtlpSearchWidth + v65);
      LODWORD(v189) = (unsigned int)v185 >> 12;
      v66 = (unsigned __int16)(*(_WORD *)(v185 + 40) ^ qword_140C6B388 ^ ((unsigned int)v185 >> 12));
      v67 = (*(_DWORD *)(v185 + 40) ^ (unsigned int)qword_140C6B388 ^ ((unsigned int)v185 >> 12)) >> 16;
      v68 = v67;
      v69 = v67;
      v70 = 3LL;
      v181 = v66;
      if ( (unsigned int)v6 >= v66 )
      {
        v70 = 1LL;
      }
      v191 = v70;
      if ( (*(_BYTE *)(v199 + 62) & 2) != 0 )
      {
        v69 = v67;
        v72 = 0;
        if ( (unsigned int)v6 >= v66 )
        {
          v69 = v67;
        }
      }
      else
      {
        v71 = RtlpLfhIncrementDataSlot();
        if ( (unsigned int)v6 >= v66 )
        {
          v69 = v68;
        }
        v72 = *((unsigned __int8 *)RtlpLowFragHeapRandomData + v71);
      }
      v73 = RtlpLfhBlockBitmapAllocate(v198, *(unsigned __int16 *)(v185 + 36), v72, v193, v191);
      v74 = v66;
      LODWORD(v190) = v73;
      *(_WORD *)(v185 + 36) = v73;
      v75 = v69 + v66 * v73;
      if ( *(_BYTE *)(v63 + 45) <= 1u )
      {
        goto LABEL_82;
      }
      v76 = *(_BYTE *)(v63 + 44);
      v77 = 0LL;
      v78 = v63 + *(unsigned __int16 *)(v63 + 46);
      v79 = v75 >> v76;
      v196 = 0;
      v183[0] = -1;
      v177 = -1;
      LODWORD(SpinLock) = (unsigned __int16)*v194 ^ (unsigned __int16)v189 ^ (unsigned __int16)qword_140C6B388;
      v80 = 2 * v79;
      v81 = (signed __int16 *)(2 * v79 + v78);
      _m_prefetchw(v81);
      v185 = 0LL;
      LODWORD(v186) = 0;
      v184 = -1;
      if ( v81 >= &v81[((v75 + (_DWORD)SpinLock - 1) >> v76) - (unsigned int)v79 + 1] )
      {
        goto LABEL_81;
      }
      v82 = &v81[((v75 + (_DWORD)SpinLock - 1) >> v76) - (unsigned int)v79 + 1];
      do
      {
        while ( 1 )
        {
          v83 = *v81;
          while ( v83 > 0 )
          {
            v84 = v83;
            v83 = _InterlockedCompareExchange16(v81, v83 + 1, v83);
            if ( v84 == v83 )
            {
              v85 = (int)v186;
              v86 = v184;
              LODWORD(v87) = v185;
              goto LABEL_77;
            }
          }
          if ( (_DWORD)v77 )
          {
            break;
          }
          v193 = 1;
          v122 = RtlpHpAcquireLockExclusive((LONG *)(v63 + 24), *(unsigned __int8 *)v192);
          v77 = 1LL;
          v177 = v122;
        }
        v86 = v184;
        if ( v83 )
        {
          v85 = (_DWORD)v186 + 1;
          v87 = v80 >> 1;
          LODWORD(v186) = (_DWORD)v186 + 1;
          v185 = v80 >> 1;
          if ( v184 == -1 )
          {
            v86 = v80 >> 1;
            v184 = v86;
          }
        }
        else
        {
          LODWORD(v87) = v185;
          v85 = (_DWORD)v186 - 1;
          LODWORD(v186) = (_DWORD)v186 - 1;
        }
        *v81 = v83 + 1;
LABEL_77:
        ++v81;
        v80 += 2LL;
      }
      while ( v81 < v82 );
      v88 = v190;
      if ( v85 && (RtlpHpLfhPerfFlags & 0x20) != 0 )
      {
        _InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(__int16 *)(v199 + 58) + v199 + 24),
          (v85 << *(_BYTE *)(v63 + 44)) / 4096);
      }
      if ( v86 == -1 )
      {
        if ( !(_DWORD)v77 )
        {
          goto LABEL_81;
        }
        if ( *(_BYTE *)v192 )
        {
          ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v63 + 24));
          if ( (_DWORD)KiIrqlFlags
            && (v145 = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0)
            && v145 <= 0xFu )
          {
            v131 = v177;
            if ( v177 <= 0xFu && v145 >= 2u )
            {
              v146 = KeGetCurrentPrcb();
              v147 = ~(unsigned __int16)(-1LL << (v177 + 1));
              v148 = v146->SchedulerAssist;
              v98 = (v147 & v148[5]) == 0;
              v148[5] &= v147;
              if ( v98 )
              {
                KiRemoveSystemWorkPriorityKick(v146);
                __writecr8(v177);
                goto LABEL_81;
              }
            }
          }
          else
          {
            v131 = v177;
          }
          __writecr8(v131);
          goto LABEL_81;
        }
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v63 + 24), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)(v63 + 24));
        }
        KeAbPostRelease(v63 + 24);
        v144 = KeGetCurrentThread();
        v98 = v144->SpecialApcDisable++ == -1;
        if ( v98 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v144->ApcState.ApcListHead[0].Flink != &v144->152 )
        {
          KiCheckForKernelApcDelivery(v144, v143);
        }
LABEL_81:
        v74 = v181;
LABEL_82:
        v45 = (_OWORD *)(v63 + v75);
        if ( (a5 & 2) != 0 )
        {
          RtlHeapZero((_OWORD *)(v63 + v75), (v6 + 15) & 0xFFFFFFFFFFFFFFF0uLL);
          v74 = v181;
        }
        if ( (unsigned int)v6 < v74 )
        {
          v89 = v74 - v6;
          if ( v89 == 1 )
          {
            v90 = 0x8000;
          }
          else
          {
            v90 = v89 & 0x3FFF;
          }
          *(_WORD *)((char *)v45
                   + ((unsigned __int16)*v194 ^ (unsigned __int16)v189 ^ (unsigned __int64)(unsigned __int16)qword_140C6B388)
                   - 2) = v90;
        }
LABEL_92:
        if ( v45 )
        {
LABEL_97:
          Subsegment = (__int64)v188;
          goto LABEL_98;
        }
      }
      else
      {
        v132 = *(_BYTE *)(v63 + 44);
        v133 = v87 - v86 + 1;
        v134 = v177;
        v135 = (int (__fastcall *)(__int64, __int64, _QWORD, __int64))(v199 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(v199 + 24));
        v136 = v86 << v132;
        v196 = v133;
        v137 = (unsigned int)(v133 << v132);
        v138 = *(_QWORD *)v199;
        v183[0] = v177;
        v184 = v136;
        v185 = v137;
        if ( v135(v138, v63 + v136, (unsigned int)v137, v77) >= 0 )
        {
          RtlpHpLfhSubsegmentIncBlockCounts(v199, v63, v184, v185, &v196, 1, v183);
          goto LABEL_81;
        }
        RtlpHpLfhSubsegmentDecBlockCounts(v199, v63, v75, (int)SpinLock);
        if ( *(_BYTE *)v192 )
        {
          ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v63 + 24));
          if ( (_DWORD)KiIrqlFlags )
          {
            v172 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v172 <= 0xFu && v177 <= 0xFu && v172 >= 2u )
            {
              v173 = KeGetCurrentPrcb();
              v174 = v173->SchedulerAssist;
              v178 = v183[0];
              v175 = ~(unsigned __int16)(-1LL << (v183[0] + 1)) & v174[5];
              v174[5] = v175;
              if ( !v175 )
              {
                KiRemoveSystemWorkPriorityKick(v173);
              }
              v134 = v178;
            }
          }
          __writecr8(v134);
        }
        else
        {
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v63 + 24), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((volatile signed __int64 *)(v63 + 24));
          }
          KeAbPostRelease(v63 + 24);
          v171 = KeGetCurrentThread();
          v98 = v171->SpecialApcDisable++ == -1;
          if ( v98 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v171->ApcState.ApcListHead[0].Flink != &v171->152 )
          {
            KiCheckForKernelApcDelivery(v171, v170);
          }
        }
        v45 = 0LL;
        if ( v88 == -1 )
        {
          goto LABEL_92;
        }
        _InterlockedAnd64(
          (volatile signed __int64 *)(v63 + 8 * ((unsigned __int64)(unsigned int)(2 * v88) >> 6) + 48),
          ~(3LL << ((2 * v88) & 0x3F)));
      }
      RtlpHpLfhSubsegmentFreeBlock(v199, v63, 0LL, a5);
      goto LABEL_97;
    }
    v153 = *(unsigned __int8 *)v7;
    v9 = 2;
    v184 = 2;
    v176 = RtlpHpAcquireLockExclusive(v186, v153);
LABEL_145:
    a1 = v199;
  }
  v117 = *v13;
  v7 = (signed __int16 *)v13;
  SpinLock = v5;
  if ( v9 == 2 )
  {
    if ( v117 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v5);
      if ( (_DWORD)KiIrqlFlags )
      {
        v123 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v123 <= 0xFu )
        {
          v118 = v176;
          if ( v176 <= 0xFu )
          {
            v124 = v123 < 2u;
            goto LABEL_159;
          }
          goto LABEL_142;
        }
      }
LABEL_141:
      v118 = v176;
      goto LABEL_142;
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v5, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v5);
    }
LABEL_148:
    KeAbPostRelease((ULONG_PTR)v5);
    v121 = KeGetCurrentThread();
    v98 = v121->SpecialApcDisable++ == -1;
    if ( v98 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v121->ApcState.ApcListHead[0].Flink != &v121->152 )
    {
      KiCheckForKernelApcDelivery(v121, v120);
    }
  }
  else
  {
    if ( !(_BYTE)v117 )
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)v5, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((signed __int64 *)v5);
      }
      goto LABEL_148;
    }
    ExReleaseSpinLockSharedFromDpcLevel(v5);
    if ( !(_DWORD)KiIrqlFlags )
    {
      goto LABEL_141;
    }
    v154 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) == 0 || v154 > 0xFu )
    {
      goto LABEL_141;
    }
    v118 = v176;
    if ( v176 <= 0xFu )
    {
      v124 = v154 < 2u;
LABEL_159:
      if ( !v124 )
      {
        v125 = KeGetCurrentPrcb();
        v126 = v125->SchedulerAssist;
        v127 = ~(unsigned __int16)(-1LL << (v118 + 1));
        v98 = (v127 & v126[5]) == 0;
        v126[5] &= v127;
        if ( v98 )
        {
          KiRemoveSystemWorkPriorityKick(v125);
        }
      }
    }
LABEL_142:
    __writecr8(v118);
  }
  Subsegment = (__int64)RtlpHpLfhBucketGetSubsegment(a2, *(unsigned __int8 *)v190);
  if ( Subsegment || (Subsegment = RtlpHpLfhSubsegmentCreate(v199, a2, a5)) != 0 )
  {
    v9 = 2;
    v184 = 2;
    v176 = RtlpHpAcquireLockExclusive(v189, *(unsigned __int8 *)v190);
    v119 = RtlpHpLfhSlotAddSubsegment(a3, Subsegment);
    v5 = SpinLock;
    v188 = v119;
    goto LABEL_145;
  }
  v45 = 0LL;
LABEL_98:
  if ( v10 )
  {
    RtlpHpLfhBucketUpdateAffinityMapping(v199, a2);
  }
  if ( Subsegment )
  {
    RtlpHpLfhBucketAddSubsegment(v199, a2, Subsegment, a5);
  }
  return v45;
}
