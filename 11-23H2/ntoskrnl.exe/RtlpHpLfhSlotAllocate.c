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
  __int64 v22; // rdx
  unsigned int v23; // edi
  int v24; // ebp
  unsigned __int16 v25; // ax
  unsigned int v26; // r8d
  int v27; // r14d
  __int64 v28; // rdi
  __int64 v29; // rbp
  char v30; // cl
  int v31; // r11d
  __int64 v32; // r8
  int v33; // edx
  unsigned int v34; // edx
  __int64 v35; // rcx
  __int64 v36; // rdx
  signed __int16 *v37; // r8
  signed __int16 *v38; // rdx
  unsigned __int64 v39; // rbx
  int v40; // r13d
  signed __int16 v41; // ax
  signed __int16 v42; // tt
  __int64 v43; // r10
  int v44; // ecx
  __int64 v45; // rdx
  _OWORD *v46; // rdi
  signed __int16 *v47; // r12
  __int64 v48; // rsi
  __int64 v49; // rdx
  __int64 v50; // r11
  unsigned int v51; // r8d
  unsigned __int16 v52; // bp
  unsigned __int16 v53; // cx
  unsigned int v54; // r10d
  __int64 *v55; // r10
  _QWORD *v56; // r15
  _QWORD *v57; // r9
  _QWORD *v58; // r8
  __int64 v59; // rcx
  __int64 v60; // r9
  __int64 *v61; // rax
  __int64 *v62; // rax
  KIRQL v63; // r12
  __int64 v64; // r12
  unsigned __int64 v65; // rcx
  __int64 v66; // rax
  unsigned int v67; // esi
  __int64 v68; // rdx
  unsigned int v69; // r14d
  int v70; // ebp
  __int64 v71; // rax
  unsigned __int16 v72; // ax
  unsigned int v73; // r8d
  int v74; // eax
  unsigned int v75; // edx
  unsigned int v76; // esi
  char v77; // cl
  __int64 v78; // r9
  __int64 v79; // rdi
  __int64 v80; // r8
  __int64 v81; // rbp
  signed __int16 *v82; // rdi
  signed __int16 *v83; // r14
  signed __int16 v84; // ax
  signed __int16 v85; // tt
  int v86; // r8d
  unsigned int v87; // r10d
  __int64 v88; // r11
  int v89; // r14d
  int v90; // edx
  __int16 v91; // dx
  int v92; // edx
  KIRQL v93; // al
  KIRQL v94; // al
  __int64 Subsegment; // rsi
  __int64 v97; // rdx
  struct _KTHREAD *v98; // rcx
  bool v99; // zf
  unsigned __int8 v100; // cl
  bool v101; // cf
  struct _KPRCB *v102; // r10
  _DWORD *v103; // r9
  int v104; // eax
  __int64 v105; // rdx
  struct _KTHREAD *v106; // rcx
  char v107; // cl
  unsigned int v108; // r8d
  __int64 (__fastcall *v109)(__int64, unsigned __int64, _QWORD); // rax
  __int64 v110; // r9
  __int64 v111; // rcx
  int v112; // eax
  __int64 v113; // rdx
  unsigned __int8 v114; // cl
  struct _KPRCB *v115; // r10
  _DWORD *v116; // r9
  int v117; // eax
  int v118; // eax
  KIRQL v119; // r12
  __int64 v120; // r8
  __int64 *v121; // rax
  __int64 v122; // rdx
  struct _KTHREAD *v123; // rcx
  KIRQL v124; // al
  unsigned __int8 v125; // cl
  bool v126; // cf
  struct _KPRCB *v127; // r10
  _DWORD *v128; // r9
  int v129; // eax
  KIRQL v130; // r12
  __int64 v131; // rdx
  struct _KTHREAD *CurrentThread; // rcx
  KIRQL v133; // bp
  char v134; // cl
  int v135; // r11d
  KIRQL v136; // bp
  int (__fastcall *v137)(__int64, __int64, _QWORD, __int64); // rax
  unsigned int v138; // r10d
  __int64 v139; // r11
  __int64 v140; // rcx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v144; // eax
  __int64 v145; // rdx
  struct _KTHREAD *v146; // rcx
  unsigned __int8 v147; // al
  struct _KPRCB *v148; // r9
  int v149; // eax
  _DWORD *v150; // r8
  int v151; // r12d
  __int16 v152; // dx
  __int64 v153; // rax
  unsigned __int8 v154; // al
  int v155; // edx
  unsigned __int8 v156; // al
  __int64 v157; // rdx
  struct _KTHREAD *v158; // rcx
  unsigned __int8 v159; // al
  struct _KPRCB *v160; // r10
  _DWORD *v161; // r9
  int v162; // r8d
  volatile signed __int64 *v163; // rsi
  ULONG_PTR v164; // rcx
  __int64 v165; // rdx
  struct _KTHREAD *v166; // rcx
  unsigned __int8 v167; // al
  struct _KPRCB *v168; // r9
  int v169; // eax
  _DWORD *v170; // r8
  signed __int64 *v171; // rbx
  __int64 v172; // rdx
  struct _KTHREAD *v173; // rcx
  unsigned __int8 v174; // al
  struct _KPRCB *v175; // r9
  _DWORD *v176; // r8
  int v177; // edx
  KIRQL v178; // [rsp+40h] [rbp-C8h]
  KIRQL v179; // [rsp+40h] [rbp-C8h]
  KIRQL v180; // [rsp+40h] [rbp-C8h]
  KIRQL v181; // [rsp+41h] [rbp-C7h]
  int v182; // [rsp+44h] [rbp-C4h]
  unsigned int v183; // [rsp+44h] [rbp-C4h]
  KIRQL v184; // [rsp+48h] [rbp-C0h] BYREF
  KIRQL v185[3]; // [rsp+49h] [rbp-BFh] BYREF
  unsigned int v186; // [rsp+4Ch] [rbp-BCh]
  __int64 v187; // [rsp+50h] [rbp-B8h]
  LONG *v188; // [rsp+58h] [rbp-B0h]
  PEX_SPIN_LOCK SpinLock; // [rsp+60h] [rbp-A8h]
  __int64 *v190; // [rsp+68h] [rbp-A0h]
  LONG *v191; // [rsp+70h] [rbp-98h]
  __int64 v192; // [rsp+78h] [rbp-90h]
  __int64 v193; // [rsp+80h] [rbp-88h]
  signed __int16 *v194; // [rsp+88h] [rbp-80h]
  unsigned int v195; // [rsp+90h] [rbp-78h]
  signed __int16 *v196; // [rsp+98h] [rbp-70h]
  int v197; // [rsp+A0h] [rbp-68h] BYREF
  int v198; // [rsp+A4h] [rbp-64h] BYREF
  unsigned __int64 v199[2]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int64 v200[10]; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v201; // [rsp+110h] [rbp+8h]

  v201 = a1;
  v5 = (LONG *)(a3 + 16);
  v6 = a4;
  v7 = (signed __int16 *)(a1 + 57);
  v178 = -1;
  v9 = 0;
  v186 = 0;
  v190 = 0LL;
  v10 = 0;
  SpinLock = (PEX_SPIN_LOCK)(a3 + 16);
  v11 = ((unsigned int)RtlpHpLfhPerfFlags >> 2) & 1;
  while ( 1 )
  {
    v194 = v7;
    v191 = v5;
    v12 = 1;
    v192 = (__int64)v7;
    v13 = (unsigned __int8 *)v7;
    v188 = v5;
    v196 = v7;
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
                  v130 = v178;
                  if ( v178 <= 0xFu && CurrentIrql >= 2u )
                  {
                    CurrentPrcb = KeGetCurrentPrcb();
                    SchedulerAssist = CurrentPrcb->SchedulerAssist;
                    v144 = ~(unsigned __int16)(-1LL << (v178 + 1));
                    v99 = (v144 & SchedulerAssist[5]) == 0;
                    SchedulerAssist[5] &= v144;
                    if ( v99 )
                    {
                      KiRemoveSystemWorkPriorityKick(CurrentPrcb);
                    }
                  }
                }
                else
                {
                  v130 = v178;
                }
                __writecr8(v130);
              }
              else
              {
                if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)SpinLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
                {
                  ExfTryToWakePushLock((volatile signed __int64 *)SpinLock);
                }
                KeAbPostRelease((ULONG_PTR)SpinLock);
                CurrentThread = KeGetCurrentThread();
                v99 = CurrentThread->SpecialApcDisable++ == -1;
                if ( v99
                  && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
                {
                  KiCheckForKernelApcDelivery(CurrentThread, v131);
                }
              }
              v186 = 0;
            }
            v17 = *(unsigned __int16 *)(v16 + 34) + (unsigned __int64)*(unsigned __int8 *)(v16 + 39);
            v199[1] = v16 + 48;
            v18 = *(unsigned __int8 *)(a3 + 1);
            v19 = 3LL;
            v199[0] = 2 * v17;
            LODWORD(v188) = *((unsigned __int8 *)RtlpSearchWidth + v18);
            LODWORD(v191) = (unsigned int)v16 >> 12;
            v20 = qword_140C6B388 ^ *(_DWORD *)(v16 + 40) ^ ((unsigned int)v16 >> 12);
            v21 = (unsigned __int16)v20;
            v22 = HIWORD(v20);
            v23 = HIWORD(v20);
            v24 = HIWORD(v20);
            if ( (unsigned int)v6 >= (unsigned __int16)v20 )
            {
              v19 = 1LL;
            }
            if ( (*(_BYTE *)(v201 + 62) & 2) != 0 )
            {
              v24 = v22;
              v26 = 0;
              if ( (unsigned int)v6 >= (unsigned __int16)v20 )
              {
                v24 = v22;
              }
            }
            else
            {
              v25 = RtlpLfhIncrementDataSlot(v22, v22);
              if ( (unsigned int)v6 >= v21 )
              {
                v24 = v23;
              }
              v26 = *((unsigned __int8 *)RtlpLowFragHeapRandomData + v25);
            }
            v27 = RtlpLfhBlockBitmapAllocate(v199, *(unsigned __int16 *)(v16 + 36), v26, (unsigned int)v188, v19);
            *(_WORD *)(v16 + 36) = v27;
            v28 = v24 + v27 * v21;
            v29 = v16;
            if ( *(_BYTE *)(v16 + 45) <= 1u )
            {
              goto LABEL_25;
            }
            v30 = *(_BYTE *)(v16 + 44);
            v31 = 0;
            v32 = (unsigned int)v28 >> v30;
            v33 = (unsigned __int16)qword_140C6B388 ^ *(unsigned __int16 *)(v16 + 40) ^ (unsigned __int16)v191;
            v197 = 0;
            v195 = v33;
            v184 = -1;
            v34 = (unsigned int)(v28 + v33 - 1) >> v30;
            v35 = *(unsigned __int16 *)(v16 + 46);
            v36 = v34 - (unsigned int)v32 + 1;
            v181 = -1;
            v187 = 2 * v32;
            v37 = (signed __int16 *)(2 * v32 + v16 + v35);
            v196 = v37;
            _m_prefetchw(v37);
            v38 = &v37[v36];
            LODWORD(v192) = (unsigned __int8)v197;
            v182 = (unsigned __int8)v197;
            v29 = v16;
            if ( v37 >= v38 )
            {
LABEL_25:
              v46 = (_OWORD *)(v29 + v28);
              if ( (a5 & 2) != 0 )
              {
                RtlHeapZero(v46, ((unsigned int)v6 + 15LL) & 0xFFFFFFFFFFFFFFF0uLL);
              }
              if ( (unsigned int)v6 < v21 )
              {
                v151 = v21 - v6;
                if ( v151 == 1 )
                {
                  v152 = 0x8000;
                }
                else
                {
                  v152 = v151 & 0x3FFF;
                }
                *(_WORD *)((char *)v46
                         + ((unsigned __int16)qword_140C6B388 ^ *(unsigned __int16 *)(v16 + 40) ^ (unsigned __int64)(unsigned __int16)v191)
                         - 2) = v152;
              }
              v47 = v194;
              v48 = v201;
              goto LABEL_95;
            }
            v39 = (unsigned __int64)v38;
            v40 = -1;
            do
            {
              while ( 1 )
              {
                v41 = *v37;
                while ( v41 > 0 )
                {
                  v42 = v41;
                  v41 = _InterlockedCompareExchange16(v37, v41 + 1, v41);
                  if ( v42 == v41 )
                  {
                    v43 = v187;
                    v44 = v182;
                    goto LABEL_20;
                  }
                }
                if ( v31 )
                {
                  break;
                }
                LODWORD(v188) = 1;
                v94 = RtlpHpAcquireLockExclusive((LONG *)(v16 + 24), *(unsigned __int8 *)v194);
                v37 = v196;
                v31 = 1;
                v181 = v94;
              }
              v43 = v187;
              if ( v41 )
              {
                v44 = ++v182;
                v192 = v187 >> 1;
                if ( v40 == -1 )
                {
                  v40 = v187 >> 1;
                }
              }
              else
              {
                v44 = --v182;
              }
              *v37 = v41 + 1;
LABEL_20:
              v196 = ++v37;
              v187 = v43 + 2;
            }
            while ( (unsigned __int64)v37 < v39 );
            LODWORD(v188) = v40;
            LODWORD(v6) = a4;
            if ( v44 )
            {
              v45 = v201;
              if ( (RtlpHpLfhPerfFlags & 0x20) != 0 )
              {
                _InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(__int16 *)(v201 + 58) + v201 + 24),
                  (v182 << *(_BYTE *)(v16 + 44)) / 4096);
              }
            }
            else
            {
              v45 = v201;
            }
            if ( (_DWORD)v188 == -1 )
            {
              if ( v31 )
              {
                if ( *(_BYTE *)v194 )
                {
                  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v16 + 24));
                  if ( (_DWORD)KiIrqlFlags )
                  {
                    v114 = KeGetCurrentIrql();
                    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v114 <= 0xFu && v181 <= 0xFu && v114 >= 2u )
                    {
                      v115 = KeGetCurrentPrcb();
                      v116 = v115->SchedulerAssist;
                      v117 = ~(unsigned __int16)(-1LL << (v181 + 1));
                      v99 = (v117 & v116[5]) == 0;
                      v116[5] &= v117;
                      if ( v99 )
                      {
                        KiRemoveSystemWorkPriorityKick(v115);
                      }
                    }
                  }
                  __writecr8(v181);
                }
                else
                {
                  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v16 + 24), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
                  {
                    ExfTryToWakePushLock((volatile signed __int64 *)(v16 + 24));
                  }
                  KeAbPostRelease(v16 + 24);
                  v106 = KeGetCurrentThread();
                  v99 = v106->SpecialApcDisable++ == -1;
                  if ( v99 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v106->ApcState.ApcListHead[0].Flink != &v106->152 )
                  {
                    KiCheckForKernelApcDelivery(v106, v105);
                  }
                }
              }
              goto LABEL_25;
            }
            v107 = *(_BYTE *)(v16 + 44);
            v108 = (_DWORD)v188 << v107;
            v184 = v181;
            v109 = (__int64 (__fastcall *)(__int64, unsigned __int64, _QWORD))(v45 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(v45 + 24));
            v197 = v192 - (_DWORD)v188 + 1;
            v110 = (unsigned int)(v197 << v107);
            v111 = *(_QWORD *)v45;
            LODWORD(v188) = v108;
            v192 = v110;
            v112 = v109(v111, v16 + v108, (unsigned int)v110);
            v113 = v16;
            if ( v112 >= 0 )
            {
              RtlpHpLfhSubsegmentIncBlockCounts(v201, v16, (unsigned int)v188, v192, &v197, 1, &v184);
              goto LABEL_25;
            }
            v48 = v201;
            RtlpHpLfhSubsegmentDecBlockCounts(v201, v113, v28, v195);
            v47 = v194;
            if ( *(_BYTE *)v194 )
            {
              ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v29 + 24));
              if ( (_DWORD)KiIrqlFlags )
              {
                v159 = KeGetCurrentIrql();
                if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v159 <= 0xFu && v181 <= 0xFu && v159 >= 2u )
                {
                  v160 = KeGetCurrentPrcb();
                  v161 = v160->SchedulerAssist;
                  v181 = v184;
                  v162 = ~(unsigned __int16)(-1LL << (v184 + 1)) & v161[5];
                  v161[5] = v162;
                  if ( !v162 )
                  {
                    KiRemoveSystemWorkPriorityKick(v160);
                  }
                }
              }
              __writecr8(v181);
            }
            else
            {
              if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v29 + 24), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
              {
                ExfTryToWakePushLock((volatile signed __int64 *)(v29 + 24));
              }
              KeAbPostRelease(v29 + 24);
              v158 = KeGetCurrentThread();
              v99 = v158->SpecialApcDisable++ == -1;
              if ( v99 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v158->ApcState.ApcListHead[0].Flink != &v158->152 )
              {
                KiCheckForKernelApcDelivery(v158, v157);
              }
            }
            v46 = 0LL;
            if ( v27 == -1 )
            {
LABEL_95:
              if ( v46 )
              {
                goto LABEL_96;
              }
            }
            else
            {
              _InterlockedAnd64(
                (volatile signed __int64 *)(v29 + 8 * ((unsigned __int64)(unsigned int)(2 * v27) >> 6) + 48),
                ~(3LL << ((2 * v27) & 0x3F)));
            }
            RtlpHpLfhSubsegmentFreeBlock(v48, v29, 0LL, a5);
LABEL_96:
            if ( !v186 )
            {
              goto LABEL_97;
            }
            if ( v186 == 2 )
            {
              if ( !*(_BYTE *)v47 )
              {
                v163 = (volatile signed __int64 *)SpinLock;
                if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)SpinLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
                {
                  ExfTryToWakePushLock(v163);
                }
                v164 = (ULONG_PTR)v163;
LABEL_270:
                KeAbPostRelease(v164);
                v166 = KeGetCurrentThread();
                v99 = v166->SpecialApcDisable++ == -1;
                if ( v99 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v166->ApcState.ApcListHead[0].Flink != &v166->152 )
                {
                  KiCheckForKernelApcDelivery(v166, v165);
                }
                goto LABEL_97;
              }
              ExReleaseSpinLockExclusiveFromDpcLevel(SpinLock);
            }
            else
            {
              if ( !*(_BYTE *)v47 )
              {
                v171 = (signed __int64 *)SpinLock;
                if ( _InterlockedCompareExchange64((volatile signed __int64 *)SpinLock, 0LL, 17LL) != 17 )
                {
                  ExfReleasePushLockShared(v171);
                }
                v164 = (ULONG_PTR)v171;
                goto LABEL_270;
              }
              ExReleaseSpinLockSharedFromDpcLevel(SpinLock);
            }
            if ( (_DWORD)KiIrqlFlags )
            {
              v167 = KeGetCurrentIrql();
              if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v167 <= 0xFu && v178 <= 0xFu && v167 >= 2u )
              {
                v168 = KeGetCurrentPrcb();
                v169 = ~(unsigned __int16)(-1LL << (v178 + 1));
                v170 = v168->SchedulerAssist;
                v99 = (v169 & v170[5]) == 0;
                v170[5] &= v169;
                if ( v99 )
                {
                  KiRemoveSystemWorkPriorityKick(v168);
                }
              }
            }
            __writecr8(v178);
            goto LABEL_97;
          }
LABEL_29:
          a1 = v201;
        }
        if ( v9 == 2 )
        {
          break;
        }
        v92 = *(unsigned __int8 *)(a1 + 57);
        v9 = 2;
        v186 = 2;
        v93 = RtlpHpAcquireLockExclusive((LONG *)(a3 + 16), v92);
        a1 = v201;
        v12 = 1;
        v178 = v93;
      }
      v5 = SpinLock;
      goto LABEL_32;
    }
    if ( !v9 )
    {
      v9 = 1;
      v178 = RtlpHpAcquireLockShared(v5, *(unsigned __int8 *)v7);
      v12 = 1;
LABEL_32:
      v13 = (unsigned __int8 *)v7;
    }
    if ( !*(_QWORD *)(a3 + 8) )
    {
      break;
    }
    v49 = *(_QWORD *)(a3 + 24);
    v50 = a3 + 24;
    if ( v11 )
    {
      v12 = 4096;
    }
    if ( v49 == v50 )
    {
LABEL_220:
      v187 = 0LL;
      goto LABEL_58;
    }
LABEL_37:
    LOWORD(v51) = *(_WORD *)(v49 + 32);
    v10 = 0;
    while ( 1 )
    {
      LODWORD(v191) = v10;
      if ( v12 < (unsigned __int16)v51 )
      {
        v52 = v12;
      }
      else
      {
        v52 = v51;
        if ( v9 == 1 )
        {
          v49 = *(_QWORD *)v49;
          if ( v49 == v50 )
          {
            goto LABEL_220;
          }
          goto LABEL_37;
        }
      }
      v53 = v51 - v52;
      v51 = (unsigned __int16)_InterlockedCompareExchange16((volatile signed __int16 *)(v49 + 32), v51 - v52, v51);
      v54 = v52 + v53;
      if ( v51 == v54 )
      {
        break;
      }
      if ( v51 < v54 )
      {
        v10 = 1;
      }
    }
    if ( *(_WORD *)(v49 + 32) )
    {
      goto LABEL_55;
    }
    v55 = (__int64 *)v49;
    switch ( *(_BYTE *)(v49 + 38) )
    {
      case 0:
        v56 = (_QWORD *)(a3 + 8);
        v57 = 0LL;
        v58 = (_QWORD *)(a3 + 8);
        goto LABEL_44;
      case 1:
        v57 = 0LL;
        v50 = a3 + 40;
        v58 = 0LL;
        v56 = (_QWORD *)(a3 + 8);
LABEL_44:
        v187 = 0LL;
        v59 = a3 + 40;
        if ( v50 )
        {
          v60 = *(_QWORD *)v49;
          v61 = *(__int64 **)(v49 + 8);
          if ( *(_QWORD *)(*(_QWORD *)v49 + 8LL) == v49 && *v61 == v49 )
          {
            *v61 = v60;
            *(_QWORD *)(v60 + 8) = v61;
            v57 = (_QWORD *)v187;
            if ( v58 )
            {
              --*v58;
            }
            goto LABEL_49;
          }
LABEL_286:
          __fastfail(3u);
        }
LABEL_49:
        *(_BYTE *)(v49 + 38) = 1;
        if ( v59 )
        {
          v62 = *(__int64 **)(v59 + 8);
          if ( *v62 != v59 )
          {
            goto LABEL_286;
          }
          *(_QWORD *)v49 = v59;
          v55 = 0LL;
          *(_QWORD *)(v49 + 8) = v62;
          *v62 = v49;
          *(_QWORD *)(v59 + 8) = v49;
        }
        if ( (*(_BYTE *)a3 & 1) == 0 && *v56 > 8uLL )
        {
          v55 = *(__int64 **)v59;
          v153 = **(_QWORD **)v59;
          if ( *(_QWORD *)(*(_QWORD *)v59 + 8LL) != v59 || *(__int64 **)(v153 + 8) != v55 )
          {
            goto LABEL_286;
          }
          *(_QWORD *)v59 = v153;
          *(_QWORD *)(v153 + 8) = v59;
          --*v57;
          *((_BYTE *)v55 + 38) = 2;
        }
        if ( v55 && *((_BYTE *)v55 + 38) == 2 )
        {
          v55[2] = 0LL;
        }
        break;
      case 2:
        v59 = a3 + 40;
        v57 = 0LL;
        v56 = (_QWORD *)(a3 + 8);
        goto LABEL_49;
    }
LABEL_55:
    v10 = (int)v191;
    v187 = v49;
    if ( v49 )
    {
      v187 = v49;
      if ( v52 > 1u )
      {
        v187 = v49;
        *(_QWORD *)(a3 + 56) = v49 ^ ((unsigned __int16)v49 ^ (unsigned __int16)(v52 - 1)) & 0xFFF;
      }
    }
LABEL_58:
    SpinLock = v5;
    v7 = v196;
    if ( v9 == 2 )
    {
      if ( *(_BYTE *)v196 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v5);
        if ( (_DWORD)KiIrqlFlags )
        {
          v100 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v100 <= 0xFu )
          {
            v63 = v178;
            if ( v178 <= 0xFu )
            {
              v101 = v100 < 2u;
              goto LABEL_117;
            }
            goto LABEL_62;
          }
        }
LABEL_61:
        v63 = v178;
        goto LABEL_62;
      }
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v5, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v5);
      }
LABEL_105:
      KeAbPostRelease((ULONG_PTR)v5);
      v98 = KeGetCurrentThread();
      v99 = v98->SpecialApcDisable++ == -1;
      if ( v99 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v98->ApcState.ApcListHead[0].Flink != &v98->152 )
      {
        KiCheckForKernelApcDelivery(v98, v97);
      }
    }
    else
    {
      if ( !*(_BYTE *)v196 )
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
      v154 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) == 0 || v154 > 0xFu )
      {
        goto LABEL_61;
      }
      v63 = v178;
      if ( v178 <= 0xFu )
      {
        v101 = v154 < 2u;
LABEL_117:
        if ( !v101 )
        {
          v102 = KeGetCurrentPrcb();
          v103 = v102->SchedulerAssist;
          v104 = ~(unsigned __int16)(-1LL << (v63 + 1));
          v99 = (v104 & v103[5]) == 0;
          v103[5] &= v104;
          if ( v99 )
          {
            KiRemoveSystemWorkPriorityKick(v102);
          }
        }
      }
LABEL_62:
      __writecr8(v63);
    }
    v64 = v187;
    if ( v187 )
    {
      v65 = *(unsigned __int16 *)(v187 + 34) + (unsigned __int64)*(unsigned __int8 *)(v187 + 39);
      v200[1] = v187 + 48;
      v66 = *(unsigned __int8 *)(a3 + 1);
      v200[0] = 2 * v65;
      v196 = (signed __int16 *)(v187 + 40);
      v195 = *((unsigned __int8 *)RtlpSearchWidth + v66);
      LODWORD(v191) = (unsigned int)v187 >> 12;
      v67 = (unsigned __int16)(*(_WORD *)(v187 + 40) ^ qword_140C6B388 ^ ((unsigned int)v187 >> 12));
      v68 = (*(_DWORD *)(v187 + 40) ^ (unsigned int)qword_140C6B388 ^ ((unsigned int)v187 >> 12)) >> 16;
      v69 = (*(_DWORD *)(v187 + 40) ^ (unsigned int)qword_140C6B388 ^ ((unsigned int)v187 >> 12)) >> 16;
      v70 = v69;
      v71 = 3LL;
      v183 = v67;
      if ( (unsigned int)v6 >= v67 )
      {
        v71 = 1LL;
      }
      v193 = v71;
      if ( (*(_BYTE *)(v201 + 62) & 2) != 0 )
      {
        v70 = v68;
        v73 = 0;
        if ( (unsigned int)v6 >= v67 )
        {
          v70 = v68;
        }
      }
      else
      {
        v72 = RtlpLfhIncrementDataSlot(v68, v68);
        if ( (unsigned int)v6 >= v67 )
        {
          v70 = v69;
        }
        v73 = *((unsigned __int8 *)RtlpLowFragHeapRandomData + v72);
      }
      v74 = RtlpLfhBlockBitmapAllocate(v200, *(unsigned __int16 *)(v187 + 36), v73, v195, v193);
      v75 = v67;
      LODWORD(v192) = v74;
      *(_WORD *)(v187 + 36) = v74;
      v76 = v70 + v67 * v74;
      if ( *(_BYTE *)(v64 + 45) <= 1u )
      {
        goto LABEL_82;
      }
      v77 = *(_BYTE *)(v64 + 44);
      v78 = 0LL;
      v79 = v64 + *(unsigned __int16 *)(v64 + 46);
      v80 = v76 >> v77;
      v198 = 0;
      v185[0] = -1;
      v179 = -1;
      LODWORD(SpinLock) = (unsigned __int16)*v196 ^ (unsigned __int16)v191 ^ (unsigned __int16)qword_140C6B388;
      v81 = 2 * v80;
      v82 = (signed __int16 *)(2 * v80 + v79);
      _m_prefetchw(v82);
      v187 = 0LL;
      LODWORD(v188) = 0;
      v186 = -1;
      if ( v82 >= &v82[((v76 + (_DWORD)SpinLock - 1) >> v77) - (unsigned int)v80 + 1] )
      {
        goto LABEL_81;
      }
      v83 = &v82[((v76 + (_DWORD)SpinLock - 1) >> v77) - (unsigned int)v80 + 1];
      do
      {
        while ( 1 )
        {
          v84 = *v82;
          while ( v84 > 0 )
          {
            v85 = v84;
            v84 = _InterlockedCompareExchange16(v82, v84 + 1, v84);
            if ( v85 == v84 )
            {
              v86 = (int)v188;
              v87 = v186;
              LODWORD(v88) = v187;
              goto LABEL_77;
            }
          }
          if ( (_DWORD)v78 )
          {
            break;
          }
          v195 = 1;
          v124 = RtlpHpAcquireLockExclusive((LONG *)(v64 + 24), *(unsigned __int8 *)v194);
          v78 = 1LL;
          v179 = v124;
        }
        v87 = v186;
        if ( v84 )
        {
          v86 = (_DWORD)v188 + 1;
          v88 = v81 >> 1;
          LODWORD(v188) = (_DWORD)v188 + 1;
          v187 = v81 >> 1;
          if ( v186 == -1 )
          {
            v87 = v81 >> 1;
            v186 = v87;
          }
        }
        else
        {
          LODWORD(v88) = v187;
          v86 = (_DWORD)v188 - 1;
          LODWORD(v188) = (_DWORD)v188 - 1;
        }
        *v82 = v84 + 1;
LABEL_77:
        ++v82;
        v81 += 2LL;
      }
      while ( v82 < v83 );
      v89 = v192;
      if ( v86 && (RtlpHpLfhPerfFlags & 0x20) != 0 )
      {
        _InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(__int16 *)(v201 + 58) + v201 + 24),
          (v86 << *(_BYTE *)(v64 + 44)) / 4096);
      }
      if ( v87 == -1 )
      {
        if ( !(_DWORD)v78 )
        {
          goto LABEL_81;
        }
        if ( *(_BYTE *)v194 )
        {
          ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v64 + 24));
          if ( (_DWORD)KiIrqlFlags
            && (v147 = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0)
            && v147 <= 0xFu )
          {
            v133 = v179;
            if ( v179 <= 0xFu && v147 >= 2u )
            {
              v148 = KeGetCurrentPrcb();
              v149 = ~(unsigned __int16)(-1LL << (v179 + 1));
              v150 = v148->SchedulerAssist;
              v99 = (v149 & v150[5]) == 0;
              v150[5] &= v149;
              if ( v99 )
              {
                KiRemoveSystemWorkPriorityKick(v148);
                __writecr8(v179);
                goto LABEL_81;
              }
            }
          }
          else
          {
            v133 = v179;
          }
          __writecr8(v133);
          goto LABEL_81;
        }
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v64 + 24), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)(v64 + 24));
        }
        KeAbPostRelease(v64 + 24);
        v146 = KeGetCurrentThread();
        v99 = v146->SpecialApcDisable++ == -1;
        if ( v99 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v146->ApcState.ApcListHead[0].Flink != &v146->152 )
        {
          KiCheckForKernelApcDelivery(v146, v145);
        }
LABEL_81:
        v75 = v183;
LABEL_82:
        v46 = (_OWORD *)(v64 + v76);
        if ( (a5 & 2) != 0 )
        {
          RtlHeapZero((_OWORD *)(v64 + v76), (v6 + 15) & 0xFFFFFFFFFFFFFFF0uLL);
          v75 = v183;
        }
        if ( (unsigned int)v6 < v75 )
        {
          v90 = v75 - v6;
          if ( v90 == 1 )
          {
            v91 = 0x8000;
          }
          else
          {
            v91 = v90 & 0x3FFF;
          }
          *(_WORD *)((char *)v46
                   + ((unsigned __int16)*v196 ^ (unsigned __int16)v191 ^ (unsigned __int64)(unsigned __int16)qword_140C6B388)
                   - 2) = v91;
        }
LABEL_92:
        if ( v46 )
        {
LABEL_97:
          Subsegment = (__int64)v190;
          goto LABEL_98;
        }
      }
      else
      {
        v134 = *(_BYTE *)(v64 + 44);
        v135 = v88 - v87 + 1;
        v136 = v179;
        v137 = (int (__fastcall *)(__int64, __int64, _QWORD, __int64))(v201 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(v201 + 24));
        v138 = v87 << v134;
        v198 = v135;
        v139 = (unsigned int)(v135 << v134);
        v140 = *(_QWORD *)v201;
        v185[0] = v179;
        v186 = v138;
        v187 = v139;
        if ( v137(v140, v64 + v138, (unsigned int)v139, v78) >= 0 )
        {
          RtlpHpLfhSubsegmentIncBlockCounts(v201, v64, v186, v187, &v198, 1, v185);
          goto LABEL_81;
        }
        RtlpHpLfhSubsegmentDecBlockCounts(v201, v64, v76, (int)SpinLock);
        if ( *(_BYTE *)v194 )
        {
          ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v64 + 24));
          if ( (_DWORD)KiIrqlFlags )
          {
            v174 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v174 <= 0xFu && v179 <= 0xFu && v174 >= 2u )
            {
              v175 = KeGetCurrentPrcb();
              v176 = v175->SchedulerAssist;
              v180 = v185[0];
              v177 = ~(unsigned __int16)(-1LL << (v185[0] + 1)) & v176[5];
              v176[5] = v177;
              if ( !v177 )
              {
                KiRemoveSystemWorkPriorityKick(v175);
              }
              v136 = v180;
            }
          }
          __writecr8(v136);
        }
        else
        {
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v64 + 24), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((volatile signed __int64 *)(v64 + 24));
          }
          KeAbPostRelease(v64 + 24);
          v173 = KeGetCurrentThread();
          v99 = v173->SpecialApcDisable++ == -1;
          if ( v99 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v173->ApcState.ApcListHead[0].Flink != &v173->152 )
          {
            KiCheckForKernelApcDelivery(v173, v172);
          }
        }
        v46 = 0LL;
        if ( v89 == -1 )
        {
          goto LABEL_92;
        }
        _InterlockedAnd64(
          (volatile signed __int64 *)(v64 + 8 * ((unsigned __int64)(unsigned int)(2 * v89) >> 6) + 48),
          ~(3LL << ((2 * v89) & 0x3F)));
      }
      RtlpHpLfhSubsegmentFreeBlock(v201, v64, 0LL, a5);
      goto LABEL_97;
    }
    v155 = *(unsigned __int8 *)v7;
    v9 = 2;
    v186 = 2;
    v178 = RtlpHpAcquireLockExclusive(v188, v155);
LABEL_145:
    a1 = v201;
  }
  v118 = *v13;
  v7 = (signed __int16 *)v13;
  SpinLock = v5;
  if ( v9 == 2 )
  {
    if ( v118 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v5);
      if ( (_DWORD)KiIrqlFlags )
      {
        v125 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v125 <= 0xFu )
        {
          v119 = v178;
          if ( v178 <= 0xFu )
          {
            v126 = v125 < 2u;
            goto LABEL_159;
          }
          goto LABEL_142;
        }
      }
LABEL_141:
      v119 = v178;
      goto LABEL_142;
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v5, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v5);
    }
LABEL_148:
    KeAbPostRelease((ULONG_PTR)v5);
    v123 = KeGetCurrentThread();
    v99 = v123->SpecialApcDisable++ == -1;
    if ( v99 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v123->ApcState.ApcListHead[0].Flink != &v123->152 )
    {
      KiCheckForKernelApcDelivery(v123, v122);
    }
  }
  else
  {
    if ( !(_BYTE)v118 )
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
    v156 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) == 0 || v156 > 0xFu )
    {
      goto LABEL_141;
    }
    v119 = v178;
    if ( v178 <= 0xFu )
    {
      v126 = v156 < 2u;
LABEL_159:
      if ( !v126 )
      {
        v127 = KeGetCurrentPrcb();
        v128 = v127->SchedulerAssist;
        v129 = ~(unsigned __int16)(-1LL << (v119 + 1));
        v99 = (v129 & v128[5]) == 0;
        v128[5] &= v129;
        if ( v99 )
        {
          KiRemoveSystemWorkPriorityKick(v127);
        }
      }
    }
LABEL_142:
    __writecr8(v119);
  }
  Subsegment = (__int64)RtlpHpLfhBucketGetSubsegment(a2, *(unsigned __int8 *)v192);
  if ( Subsegment || (Subsegment = RtlpHpLfhSubsegmentCreate(v201, a2, a5)) != 0 )
  {
    v9 = 2;
    v186 = 2;
    v178 = RtlpHpAcquireLockExclusive(v191, *(unsigned __int8 *)v192);
    v121 = RtlpHpLfhSlotAddSubsegment(a3, Subsegment, v120);
    v5 = SpinLock;
    v190 = v121;
    goto LABEL_145;
  }
  v46 = 0LL;
LABEL_98:
  if ( v10 )
  {
    RtlpHpLfhBucketUpdateAffinityMapping(v201, a2);
  }
  if ( Subsegment )
  {
    RtlpHpLfhBucketAddSubsegment(v201, a2, Subsegment, a5);
  }
  return v46;
}
