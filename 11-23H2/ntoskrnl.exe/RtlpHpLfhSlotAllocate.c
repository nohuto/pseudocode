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
  struct _KTHREAD *v96; // rcx
  bool v97; // zf
  unsigned __int8 v98; // cl
  bool v99; // cf
  struct _KPRCB *v100; // r10
  _DWORD *v101; // r9
  int v102; // eax
  struct _KTHREAD *v103; // rcx
  char v104; // cl
  unsigned int v105; // r8d
  __int64 (__fastcall *v106)(__int64, unsigned __int64, _QWORD); // rax
  __int64 v107; // r9
  __int64 v108; // rcx
  int v109; // eax
  __int64 v110; // rdx
  unsigned __int8 v111; // cl
  struct _KPRCB *v112; // r10
  _DWORD *v113; // r9
  int v114; // eax
  int v115; // eax
  KIRQL v116; // r12
  __int64 *v117; // rax
  struct _KTHREAD *v118; // rcx
  KIRQL v119; // al
  unsigned __int8 v120; // cl
  bool v121; // cf
  struct _KPRCB *v122; // r10
  _DWORD *v123; // r9
  int v124; // eax
  KIRQL v125; // r12
  struct _KTHREAD *CurrentThread; // rcx
  KIRQL v127; // bp
  char v128; // cl
  int v129; // r11d
  KIRQL v130; // bp
  int (__fastcall *v131)(__int64, __int64, _QWORD, __int64); // rax
  unsigned int v132; // r10d
  __int64 v133; // r11
  __int64 v134; // rcx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v138; // eax
  struct _KTHREAD *v139; // rcx
  unsigned __int8 v140; // al
  struct _KPRCB *v141; // r9
  int v142; // eax
  _DWORD *v143; // r8
  int v144; // r12d
  __int16 v145; // dx
  __int64 v146; // rax
  unsigned __int8 v147; // al
  int v148; // edx
  unsigned __int8 v149; // al
  struct _KTHREAD *v150; // rcx
  unsigned __int8 v151; // al
  struct _KPRCB *v152; // r10
  _DWORD *v153; // r9
  int v154; // r8d
  _EX_RUNDOWN_REF *v155; // rsi
  ULONG_PTR v156; // rcx
  struct _KTHREAD *v157; // rcx
  unsigned __int8 v158; // al
  struct _KPRCB *v159; // r9
  int v160; // eax
  _DWORD *v161; // r8
  signed __int64 *v162; // rbx
  struct _KTHREAD *v163; // rcx
  unsigned __int8 v164; // al
  struct _KPRCB *v165; // r9
  _DWORD *v166; // r8
  int v167; // edx
  KIRQL v168; // [rsp+40h] [rbp-C8h]
  KIRQL v169; // [rsp+40h] [rbp-C8h]
  KIRQL v170; // [rsp+40h] [rbp-C8h]
  KIRQL v171; // [rsp+41h] [rbp-C7h]
  int v172; // [rsp+44h] [rbp-C4h]
  unsigned int v173; // [rsp+44h] [rbp-C4h]
  KIRQL v174; // [rsp+48h] [rbp-C0h] BYREF
  KIRQL v175[3]; // [rsp+49h] [rbp-BFh] BYREF
  unsigned int v176; // [rsp+4Ch] [rbp-BCh]
  __int64 v177; // [rsp+50h] [rbp-B8h]
  LONG *v178; // [rsp+58h] [rbp-B0h]
  PEX_SPIN_LOCK SpinLock; // [rsp+60h] [rbp-A8h]
  __int64 *v180; // [rsp+68h] [rbp-A0h]
  LONG *v181; // [rsp+70h] [rbp-98h]
  __int64 v182; // [rsp+78h] [rbp-90h]
  __int64 v183; // [rsp+80h] [rbp-88h]
  signed __int16 *v184; // [rsp+88h] [rbp-80h]
  unsigned int v185; // [rsp+90h] [rbp-78h]
  signed __int16 *v186; // [rsp+98h] [rbp-70h]
  int v187; // [rsp+A0h] [rbp-68h] BYREF
  int v188; // [rsp+A4h] [rbp-64h] BYREF
  unsigned __int64 v189[2]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int64 v190[10]; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v191; // [rsp+110h] [rbp+8h]

  v191 = a1;
  v5 = (LONG *)(a3 + 16);
  v6 = a4;
  v7 = (signed __int16 *)(a1 + 57);
  v168 = -1;
  v9 = 0;
  v176 = 0;
  v180 = 0LL;
  v10 = 0;
  SpinLock = (PEX_SPIN_LOCK)(a3 + 16);
  v11 = ((unsigned int)RtlpHpLfhPerfFlags >> 2) & 1;
  while ( 1 )
  {
    v184 = v7;
    v181 = v5;
    v12 = 1;
    v182 = (__int64)v7;
    v13 = (unsigned __int8 *)v7;
    v178 = v5;
    v186 = v7;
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
                  v125 = v168;
                  if ( v168 <= 0xFu && CurrentIrql >= 2u )
                  {
                    CurrentPrcb = KeGetCurrentPrcb();
                    SchedulerAssist = CurrentPrcb->SchedulerAssist;
                    v138 = ~(unsigned __int16)(-1LL << (v168 + 1));
                    v97 = (v138 & SchedulerAssist[5]) == 0;
                    SchedulerAssist[5] &= v138;
                    if ( v97 )
                    {
                      KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
                    }
                  }
                }
                else
                {
                  v125 = v168;
                }
                __writecr8(v125);
              }
              else
              {
                if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)SpinLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
                {
                  ExfTryToWakePushLock((_EX_RUNDOWN_REF *)SpinLock);
                }
                KeAbPostRelease((ULONG_PTR)SpinLock);
                CurrentThread = KeGetCurrentThread();
                v97 = CurrentThread->SpecialApcDisable++ == -1;
                if ( v97
                  && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
                {
                  KiCheckForKernelApcDelivery();
                }
              }
              v176 = 0;
            }
            v17 = *(unsigned __int16 *)(v16 + 34) + (unsigned __int64)*(unsigned __int8 *)(v16 + 39);
            v189[1] = v16 + 48;
            v18 = *(unsigned __int8 *)(a3 + 1);
            v19 = 3LL;
            v189[0] = 2 * v17;
            LODWORD(v178) = *((unsigned __int8 *)RtlpSearchWidth + v18);
            LODWORD(v181) = (unsigned int)v16 >> 12;
            v20 = qword_140C6B388 ^ *(_DWORD *)(v16 + 40) ^ ((unsigned int)v16 >> 12);
            v21 = (unsigned __int16)v20;
            v22 = HIWORD(v20);
            v23 = HIWORD(v20);
            if ( (unsigned int)v6 >= (unsigned __int16)v20 )
            {
              v19 = 1LL;
            }
            if ( (*(_BYTE *)(v191 + 62) & 2) != 0 )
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
            v26 = RtlpLfhBlockBitmapAllocate(v189, *(unsigned __int16 *)(v16 + 36), v25, (unsigned int)v178, v19);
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
            v32 = (unsigned __int16)qword_140C6B388 ^ *(unsigned __int16 *)(v16 + 40) ^ (unsigned __int16)v181;
            v187 = 0;
            v185 = v32;
            v174 = -1;
            v33 = (unsigned int)(v27 + v32 - 1) >> v29;
            v34 = *(unsigned __int16 *)(v16 + 46);
            v35 = v33 - (unsigned int)v31 + 1;
            v171 = -1;
            v177 = 2 * v31;
            v36 = (signed __int16 *)(2 * v31 + v16 + v34);
            v186 = v36;
            _m_prefetchw(v36);
            v37 = &v36[v35];
            LODWORD(v182) = (unsigned __int8)v187;
            v172 = (unsigned __int8)v187;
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
                v144 = v21 - v6;
                if ( v144 == 1 )
                {
                  v145 = 0x8000;
                }
                else
                {
                  v145 = v144 & 0x3FFF;
                }
                *(_WORD *)((char *)v45
                         + ((unsigned __int16)qword_140C6B388 ^ *(unsigned __int16 *)(v16 + 40) ^ (unsigned __int64)(unsigned __int16)v181)
                         - 2) = v145;
              }
              v46 = v184;
              v47 = v191;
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
                    v42 = v177;
                    v43 = v172;
                    goto LABEL_20;
                  }
                }
                if ( v30 )
                {
                  break;
                }
                LODWORD(v178) = 1;
                v93 = RtlpHpAcquireLockExclusive((LONG *)(v16 + 24), *(unsigned __int8 *)v184);
                v36 = v186;
                v30 = 1;
                v171 = v93;
              }
              v42 = v177;
              if ( v40 )
              {
                v43 = ++v172;
                v182 = v177 >> 1;
                if ( v39 == -1 )
                {
                  v39 = v177 >> 1;
                }
              }
              else
              {
                v43 = --v172;
              }
              *v36 = v40 + 1;
LABEL_20:
              v186 = ++v36;
              v177 = v42 + 2;
            }
            while ( (unsigned __int64)v36 < v38 );
            LODWORD(v178) = v39;
            LODWORD(v6) = a4;
            if ( v43 )
            {
              v44 = v191;
              if ( (RtlpHpLfhPerfFlags & 0x20) != 0 )
              {
                _InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(__int16 *)(v191 + 58) + v191 + 24),
                  (v172 << *(_BYTE *)(v16 + 44)) / 4096);
              }
            }
            else
            {
              v44 = v191;
            }
            if ( (_DWORD)v178 == -1 )
            {
              if ( v30 )
              {
                if ( *(_BYTE *)v184 )
                {
                  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v16 + 24));
                  if ( (_DWORD)KiIrqlFlags )
                  {
                    v111 = KeGetCurrentIrql();
                    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v111 <= 0xFu && v171 <= 0xFu && v111 >= 2u )
                    {
                      v112 = KeGetCurrentPrcb();
                      v113 = v112->SchedulerAssist;
                      v114 = ~(unsigned __int16)(-1LL << (v171 + 1));
                      v97 = (v114 & v113[5]) == 0;
                      v113[5] &= v114;
                      if ( v97 )
                      {
                        KiRemoveSystemWorkPriorityKick((__int64)v112);
                      }
                    }
                  }
                  __writecr8(v171);
                }
                else
                {
                  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v16 + 24), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
                  {
                    ExfTryToWakePushLock((_EX_RUNDOWN_REF *)(v16 + 24));
                  }
                  KeAbPostRelease(v16 + 24);
                  v103 = KeGetCurrentThread();
                  v97 = v103->SpecialApcDisable++ == -1;
                  if ( v97 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v103->ApcState.ApcListHead[0].Flink != &v103->152 )
                  {
                    KiCheckForKernelApcDelivery();
                  }
                }
              }
              goto LABEL_25;
            }
            v104 = *(_BYTE *)(v16 + 44);
            v105 = (_DWORD)v178 << v104;
            v174 = v171;
            v106 = (__int64 (__fastcall *)(__int64, unsigned __int64, _QWORD))(v44 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(v44 + 24));
            v187 = v182 - (_DWORD)v178 + 1;
            v107 = (unsigned int)(v187 << v104);
            v108 = *(_QWORD *)v44;
            LODWORD(v178) = v105;
            v182 = v107;
            v109 = v106(v108, v16 + v105, (unsigned int)v107);
            v110 = v16;
            if ( v109 >= 0 )
            {
              RtlpHpLfhSubsegmentIncBlockCounts(v191, v16, (unsigned int)v178, v182, &v187, 1, &v174);
              goto LABEL_25;
            }
            v47 = v191;
            RtlpHpLfhSubsegmentDecBlockCounts(v191, v110, v27, v185);
            v46 = v184;
            if ( *(_BYTE *)v184 )
            {
              ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v28 + 24));
              if ( (_DWORD)KiIrqlFlags )
              {
                v151 = KeGetCurrentIrql();
                if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v151 <= 0xFu && v171 <= 0xFu && v151 >= 2u )
                {
                  v152 = KeGetCurrentPrcb();
                  v153 = v152->SchedulerAssist;
                  v171 = v174;
                  v154 = ~(unsigned __int16)(-1LL << (v174 + 1)) & v153[5];
                  v153[5] = v154;
                  if ( !v154 )
                  {
                    KiRemoveSystemWorkPriorityKick((__int64)v152);
                  }
                }
              }
              __writecr8(v171);
            }
            else
            {
              if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v28 + 24), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
              {
                ExfTryToWakePushLock((_EX_RUNDOWN_REF *)(v28 + 24));
              }
              KeAbPostRelease(v28 + 24);
              v150 = KeGetCurrentThread();
              v97 = v150->SpecialApcDisable++ == -1;
              if ( v97 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v150->ApcState.ApcListHead[0].Flink != &v150->152 )
              {
                KiCheckForKernelApcDelivery();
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
            if ( !v176 )
            {
              goto LABEL_97;
            }
            if ( v176 == 2 )
            {
              if ( !*(_BYTE *)v46 )
              {
                v155 = (_EX_RUNDOWN_REF *)SpinLock;
                if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)SpinLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
                {
                  ExfTryToWakePushLock(v155);
                }
                v156 = (ULONG_PTR)v155;
LABEL_270:
                KeAbPostRelease(v156);
                v157 = KeGetCurrentThread();
                v97 = v157->SpecialApcDisable++ == -1;
                if ( v97 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v157->ApcState.ApcListHead[0].Flink != &v157->152 )
                {
                  KiCheckForKernelApcDelivery();
                }
                goto LABEL_97;
              }
              ExReleaseSpinLockExclusiveFromDpcLevel(SpinLock);
            }
            else
            {
              if ( !*(_BYTE *)v46 )
              {
                v162 = (signed __int64 *)SpinLock;
                if ( _InterlockedCompareExchange64((volatile signed __int64 *)SpinLock, 0LL, 17LL) != 17 )
                {
                  ExfReleasePushLockShared(v162);
                }
                v156 = (ULONG_PTR)v162;
                goto LABEL_270;
              }
              ExReleaseSpinLockSharedFromDpcLevel(SpinLock);
            }
            if ( (_DWORD)KiIrqlFlags )
            {
              v158 = KeGetCurrentIrql();
              if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v158 <= 0xFu && v168 <= 0xFu && v158 >= 2u )
              {
                v159 = KeGetCurrentPrcb();
                v160 = ~(unsigned __int16)(-1LL << (v168 + 1));
                v161 = v159->SchedulerAssist;
                v97 = (v160 & v161[5]) == 0;
                v161[5] &= v160;
                if ( v97 )
                {
                  KiRemoveSystemWorkPriorityKick((__int64)v159);
                }
              }
            }
            __writecr8(v168);
            goto LABEL_97;
          }
LABEL_29:
          a1 = v191;
        }
        if ( v9 == 2 )
        {
          break;
        }
        v91 = *(unsigned __int8 *)(a1 + 57);
        v9 = 2;
        v176 = 2;
        v92 = RtlpHpAcquireLockExclusive((LONG *)(a3 + 16), v91);
        a1 = v191;
        v12 = 1;
        v168 = v92;
      }
      v5 = SpinLock;
      goto LABEL_32;
    }
    if ( !v9 )
    {
      v9 = 1;
      v168 = RtlpHpAcquireLockShared(v5, *(unsigned __int8 *)v7);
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
      v177 = 0LL;
      goto LABEL_58;
    }
LABEL_37:
    LOWORD(v50) = *(_WORD *)(v48 + 32);
    v10 = 0;
    while ( 1 )
    {
      LODWORD(v181) = v10;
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
        v177 = 0LL;
        v58 = a3 + 40;
        if ( v49 )
        {
          v59 = *(_QWORD *)v48;
          v60 = *(__int64 **)(v48 + 8);
          if ( *(_QWORD *)(*(_QWORD *)v48 + 8LL) == v48 && *v60 == v48 )
          {
            *v60 = v59;
            *(_QWORD *)(v59 + 8) = v60;
            v56 = (_QWORD *)v177;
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
          v146 = **(_QWORD **)v58;
          if ( *(_QWORD *)(*(_QWORD *)v58 + 8LL) != v58 || *(__int64 **)(v146 + 8) != v54 )
          {
            goto LABEL_286;
          }
          *(_QWORD *)v58 = v146;
          *(_QWORD *)(v146 + 8) = v58;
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
    v10 = (int)v181;
    v177 = v48;
    if ( v48 )
    {
      v177 = v48;
      if ( v51 > 1u )
      {
        v177 = v48;
        *(_QWORD *)(a3 + 56) = v48 ^ ((unsigned __int16)v48 ^ (unsigned __int16)(v51 - 1)) & 0xFFF;
      }
    }
LABEL_58:
    SpinLock = v5;
    v7 = v186;
    if ( v9 == 2 )
    {
      if ( *(_BYTE *)v186 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v5);
        if ( (_DWORD)KiIrqlFlags )
        {
          v98 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v98 <= 0xFu )
          {
            v62 = v168;
            if ( v168 <= 0xFu )
            {
              v99 = v98 < 2u;
              goto LABEL_117;
            }
            goto LABEL_62;
          }
        }
LABEL_61:
        v62 = v168;
        goto LABEL_62;
      }
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v5, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((_EX_RUNDOWN_REF *)v5);
      }
LABEL_105:
      KeAbPostRelease((ULONG_PTR)v5);
      v96 = KeGetCurrentThread();
      v97 = v96->SpecialApcDisable++ == -1;
      if ( v97 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v96->ApcState.ApcListHead[0].Flink != &v96->152 )
      {
        KiCheckForKernelApcDelivery();
      }
    }
    else
    {
      if ( !*(_BYTE *)v186 )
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
      v147 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) == 0 || v147 > 0xFu )
      {
        goto LABEL_61;
      }
      v62 = v168;
      if ( v168 <= 0xFu )
      {
        v99 = v147 < 2u;
LABEL_117:
        if ( !v99 )
        {
          v100 = KeGetCurrentPrcb();
          v101 = v100->SchedulerAssist;
          v102 = ~(unsigned __int16)(-1LL << (v62 + 1));
          v97 = (v102 & v101[5]) == 0;
          v101[5] &= v102;
          if ( v97 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v100);
          }
        }
      }
LABEL_62:
      __writecr8(v62);
    }
    v63 = v177;
    if ( v177 )
    {
      v64 = *(unsigned __int16 *)(v177 + 34) + (unsigned __int64)*(unsigned __int8 *)(v177 + 39);
      v190[1] = v177 + 48;
      v65 = *(unsigned __int8 *)(a3 + 1);
      v190[0] = 2 * v64;
      v186 = (signed __int16 *)(v177 + 40);
      v185 = *((unsigned __int8 *)RtlpSearchWidth + v65);
      LODWORD(v181) = (unsigned int)v177 >> 12;
      v66 = (unsigned __int16)(*(_WORD *)(v177 + 40) ^ qword_140C6B388 ^ ((unsigned int)v177 >> 12));
      v67 = (*(_DWORD *)(v177 + 40) ^ (unsigned int)qword_140C6B388 ^ ((unsigned int)v177 >> 12)) >> 16;
      v68 = v67;
      v69 = v67;
      v70 = 3LL;
      v173 = v66;
      if ( (unsigned int)v6 >= v66 )
      {
        v70 = 1LL;
      }
      v183 = v70;
      if ( (*(_BYTE *)(v191 + 62) & 2) != 0 )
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
      v73 = RtlpLfhBlockBitmapAllocate(v190, *(unsigned __int16 *)(v177 + 36), v72, v185, v183);
      v74 = v66;
      LODWORD(v182) = v73;
      *(_WORD *)(v177 + 36) = v73;
      v75 = v69 + v66 * v73;
      if ( *(_BYTE *)(v63 + 45) <= 1u )
      {
        goto LABEL_82;
      }
      v76 = *(_BYTE *)(v63 + 44);
      v77 = 0LL;
      v78 = v63 + *(unsigned __int16 *)(v63 + 46);
      v79 = v75 >> v76;
      v188 = 0;
      v175[0] = -1;
      v169 = -1;
      LODWORD(SpinLock) = (unsigned __int16)*v186 ^ (unsigned __int16)v181 ^ (unsigned __int16)qword_140C6B388;
      v80 = 2 * v79;
      v81 = (signed __int16 *)(2 * v79 + v78);
      _m_prefetchw(v81);
      v177 = 0LL;
      LODWORD(v178) = 0;
      v176 = -1;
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
              v85 = (int)v178;
              v86 = v176;
              LODWORD(v87) = v177;
              goto LABEL_77;
            }
          }
          if ( (_DWORD)v77 )
          {
            break;
          }
          v185 = 1;
          v119 = RtlpHpAcquireLockExclusive((LONG *)(v63 + 24), *(unsigned __int8 *)v184);
          v77 = 1LL;
          v169 = v119;
        }
        v86 = v176;
        if ( v83 )
        {
          v85 = (_DWORD)v178 + 1;
          v87 = v80 >> 1;
          LODWORD(v178) = (_DWORD)v178 + 1;
          v177 = v80 >> 1;
          if ( v176 == -1 )
          {
            v86 = v80 >> 1;
            v176 = v86;
          }
        }
        else
        {
          LODWORD(v87) = v177;
          v85 = (_DWORD)v178 - 1;
          LODWORD(v178) = (_DWORD)v178 - 1;
        }
        *v81 = v83 + 1;
LABEL_77:
        ++v81;
        v80 += 2LL;
      }
      while ( v81 < v82 );
      v88 = v182;
      if ( v85 && (RtlpHpLfhPerfFlags & 0x20) != 0 )
      {
        _InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(__int16 *)(v191 + 58) + v191 + 24),
          (v85 << *(_BYTE *)(v63 + 44)) / 4096);
      }
      if ( v86 == -1 )
      {
        if ( !(_DWORD)v77 )
        {
          goto LABEL_81;
        }
        if ( *(_BYTE *)v184 )
        {
          ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v63 + 24));
          if ( (_DWORD)KiIrqlFlags
            && (v140 = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0)
            && v140 <= 0xFu )
          {
            v127 = v169;
            if ( v169 <= 0xFu && v140 >= 2u )
            {
              v141 = KeGetCurrentPrcb();
              v142 = ~(unsigned __int16)(-1LL << (v169 + 1));
              v143 = v141->SchedulerAssist;
              v97 = (v142 & v143[5]) == 0;
              v143[5] &= v142;
              if ( v97 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v141);
                __writecr8(v169);
                goto LABEL_81;
              }
            }
          }
          else
          {
            v127 = v169;
          }
          __writecr8(v127);
          goto LABEL_81;
        }
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v63 + 24), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((_EX_RUNDOWN_REF *)(v63 + 24));
        }
        KeAbPostRelease(v63 + 24);
        v139 = KeGetCurrentThread();
        v97 = v139->SpecialApcDisable++ == -1;
        if ( v97 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v139->ApcState.ApcListHead[0].Flink != &v139->152 )
        {
          KiCheckForKernelApcDelivery();
        }
LABEL_81:
        v74 = v173;
LABEL_82:
        v45 = (_OWORD *)(v63 + v75);
        if ( (a5 & 2) != 0 )
        {
          RtlHeapZero((_OWORD *)(v63 + v75), (v6 + 15) & 0xFFFFFFFFFFFFFFF0uLL);
          v74 = v173;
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
                   + ((unsigned __int16)*v186 ^ (unsigned __int16)v181 ^ (unsigned __int64)(unsigned __int16)qword_140C6B388)
                   - 2) = v90;
        }
LABEL_92:
        if ( v45 )
        {
LABEL_97:
          Subsegment = (__int64)v180;
          goto LABEL_98;
        }
      }
      else
      {
        v128 = *(_BYTE *)(v63 + 44);
        v129 = v87 - v86 + 1;
        v130 = v169;
        v131 = (int (__fastcall *)(__int64, __int64, _QWORD, __int64))(v191 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(v191 + 24));
        v132 = v86 << v128;
        v188 = v129;
        v133 = (unsigned int)(v129 << v128);
        v134 = *(_QWORD *)v191;
        v175[0] = v169;
        v176 = v132;
        v177 = v133;
        if ( v131(v134, v63 + v132, (unsigned int)v133, v77) >= 0 )
        {
          RtlpHpLfhSubsegmentIncBlockCounts(v191, v63, v176, v177, &v188, 1, v175);
          goto LABEL_81;
        }
        RtlpHpLfhSubsegmentDecBlockCounts(v191, v63, v75, (int)SpinLock);
        if ( *(_BYTE *)v184 )
        {
          ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v63 + 24));
          if ( (_DWORD)KiIrqlFlags )
          {
            v164 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v164 <= 0xFu && v169 <= 0xFu && v164 >= 2u )
            {
              v165 = KeGetCurrentPrcb();
              v166 = v165->SchedulerAssist;
              v170 = v175[0];
              v167 = ~(unsigned __int16)(-1LL << (v175[0] + 1)) & v166[5];
              v166[5] = v167;
              if ( !v167 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v165);
              }
              v130 = v170;
            }
          }
          __writecr8(v130);
        }
        else
        {
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v63 + 24), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((_EX_RUNDOWN_REF *)(v63 + 24));
          }
          KeAbPostRelease(v63 + 24);
          v163 = KeGetCurrentThread();
          v97 = v163->SpecialApcDisable++ == -1;
          if ( v97 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v163->ApcState.ApcListHead[0].Flink != &v163->152 )
          {
            KiCheckForKernelApcDelivery();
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
      RtlpHpLfhSubsegmentFreeBlock(v191, v63, 0LL, a5);
      goto LABEL_97;
    }
    v148 = *(unsigned __int8 *)v7;
    v9 = 2;
    v176 = 2;
    v168 = RtlpHpAcquireLockExclusive(v178, v148);
LABEL_145:
    a1 = v191;
  }
  v115 = *v13;
  v7 = (signed __int16 *)v13;
  SpinLock = v5;
  if ( v9 == 2 )
  {
    if ( v115 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v5);
      if ( (_DWORD)KiIrqlFlags )
      {
        v120 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v120 <= 0xFu )
        {
          v116 = v168;
          if ( v168 <= 0xFu )
          {
            v121 = v120 < 2u;
            goto LABEL_159;
          }
          goto LABEL_142;
        }
      }
LABEL_141:
      v116 = v168;
      goto LABEL_142;
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v5, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((_EX_RUNDOWN_REF *)v5);
    }
LABEL_148:
    KeAbPostRelease((ULONG_PTR)v5);
    v118 = KeGetCurrentThread();
    v97 = v118->SpecialApcDisable++ == -1;
    if ( v97 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v118->ApcState.ApcListHead[0].Flink != &v118->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  else
  {
    if ( !(_BYTE)v115 )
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
    v149 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) == 0 || v149 > 0xFu )
    {
      goto LABEL_141;
    }
    v116 = v168;
    if ( v168 <= 0xFu )
    {
      v121 = v149 < 2u;
LABEL_159:
      if ( !v121 )
      {
        v122 = KeGetCurrentPrcb();
        v123 = v122->SchedulerAssist;
        v124 = ~(unsigned __int16)(-1LL << (v116 + 1));
        v97 = (v124 & v123[5]) == 0;
        v123[5] &= v124;
        if ( v97 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v122);
        }
      }
    }
LABEL_142:
    __writecr8(v116);
  }
  Subsegment = (__int64)RtlpHpLfhBucketGetSubsegment(a2, *(unsigned __int8 *)v182);
  if ( Subsegment || (Subsegment = RtlpHpLfhSubsegmentCreate(v191, a2, a5)) != 0 )
  {
    v9 = 2;
    v176 = 2;
    v168 = RtlpHpAcquireLockExclusive(v181, *(unsigned __int8 *)v182);
    v117 = RtlpHpLfhSlotAddSubsegment(a3, Subsegment);
    v5 = SpinLock;
    v180 = v117;
    goto LABEL_145;
  }
  v45 = 0LL;
LABEL_98:
  if ( v10 )
  {
    RtlpHpLfhBucketUpdateAffinityMapping(v191, a2);
  }
  if ( Subsegment )
  {
    RtlpHpLfhBucketAddSubsegment(v191, a2, Subsegment, a5);
  }
  return v45;
}
