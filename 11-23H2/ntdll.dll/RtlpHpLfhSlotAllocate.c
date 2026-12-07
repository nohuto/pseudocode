/*
 * XREFs of RtlpHpLfhSlotAllocate
 * Callers:
 *     RtlpAllocateHeapInternal
 *     RtlpHpLfhBucketAllocate
 *     RtlpHpSegReAlloc
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     RtlAcquireSRWLockExclusive
 *     RtlAcquireSRWLockShared
 *     RtlHeapZero
 *     RtlpHeapGenerateRandomValue32
 *     RtlpHpLfhBucketAddSubsegment
 *     RtlpHpLfhBucketUpdateAffinityMapping
 *     RtlpHpLfhOwnerMoveSubsegment
 *     RtlpHpLfhSubsegmentCreate
 *     RtlpHpLfhSubsegmentDecBlockCounts
 *     RtlpHpLfhSubsegmentFreeBlock
 *     RtlpHpLfhSubsegmentIncBlockCounts
 *     RtlReleaseSRWLockExclusive
 *     RtlReleaseSRWLockShared
 */

__int64 __fastcall RtlpHpLfhSlotAllocate(unsigned __int64 a1, __int64 a2, __int64 a3, unsigned int a4, unsigned int a5)
{
  _RTL_SRWLOCK *v5; // r11
  __int64 v6; // rbx
  unsigned int v7; // edi
  _RTL_SRWLOCK *v9; // rbp
  int v10; // r12d
  int v11; // esi
  __int64 v12; // r14
  __int64 v13; // r9
  __int64 v14; // rbp
  unsigned __int16 v15; // r10
  unsigned int v16; // r8d
  unsigned __int16 v17; // dx
  int v18; // r13d
  unsigned __int16 v19; // cx
  unsigned int v20; // eax
  __int64 v21; // rbp
  volatile signed __int64 *v22; // r12
  unsigned __int64 v23; // rcx
  __int64 v24; // rax
  unsigned int v25; // ecx
  __int64 v26; // rdx
  unsigned int v27; // r15d
  struct _TEB *v28; // r13
  unsigned __int16 v29; // ax
  __int64 v30; // rcx
  unsigned __int16 v31; // di
  __int16 v32; // ax
  unsigned int v33; // r8d
  volatile signed __int64 *v34; // rdi
  volatile signed __int64 *v35; // r13
  signed __int64 v36; // r9
  signed __int64 v37; // r11
  __int64 v38; // rax
  unsigned __int64 v39; // rcx
  int v40; // ecx
  bool v41; // zf
  signed __int64 v42; // rax
  unsigned int v43; // r15d
  int v44; // eax
  int v45; // r13d
  unsigned int v46; // r13d
  char v47; // cl
  int v48; // r11d
  __int64 v49; // r12
  unsigned __int16 v50; // r9
  __int64 v51; // r8
  signed __int16 *v52; // r12
  __int64 v53; // rax
  signed __int16 *v54; // r15
  signed __int16 v55; // ax
  signed __int16 v56; // tt
  __int64 v57; // r10
  int v58; // r8d
  int v59; // r9d
  int v60; // eax
  unsigned int v61; // r15d
  __int16 v62; // r15
  signed __int64 v63; // rbp
  signed __int64 v64; // rax
  unsigned __int64 v65; // rbp
  volatile signed __int64 *v66; // r14
  unsigned __int64 v67; // r13
  unsigned int v68; // r15d
  unsigned int v69; // ecx
  bool v70; // cf
  __int64 v71; // rcx
  struct _TEB *v72; // r15
  unsigned __int16 HeapData_high; // ax
  __int64 v74; // rcx
  unsigned __int16 v75; // r14
  __int16 v76; // ax
  __int64 v77; // rax
  unsigned int v78; // r8d
  volatile signed __int64 *v79; // rdi
  volatile signed __int64 *v80; // rcx
  signed __int64 v81; // r11
  signed __int64 v82; // r9
  __int64 v83; // rax
  unsigned __int64 v84; // rcx
  int v85; // ecx
  signed __int64 v86; // rax
  int v87; // eax
  __int64 v88; // rdi
  unsigned int v89; // r14d
  __int64 v90; // r13
  unsigned __int64 v91; // rdi
  unsigned int v92; // r15d
  char v93; // cl
  int v94; // r11d
  unsigned __int64 v95; // r14
  unsigned __int16 v96; // r9
  __int64 v97; // r8
  signed __int16 *v98; // r14
  __int64 v99; // rax
  signed __int16 *v100; // r13
  signed __int16 v101; // ax
  signed __int16 v102; // tt
  __int64 v103; // r10
  int v104; // r8d
  int v105; // r9d
  unsigned int v106; // r14d
  __int16 v107; // r15
  volatile signed __int64 *v109; // rax
  unsigned __int64 v110; // rdx
  volatile signed __int64 *v111; // rax
  unsigned int v112; // eax
  unsigned __int64 v113; // rdx
  unsigned int v114; // eax
  __int64 v115; // rsi
  _QWORD *v116; // r8
  __int64 *v117; // rcx
  __int64 v118; // r10
  _QWORD *v119; // rax
  __int64 *v120; // rax
  __int16 v121; // ax
  __int64 **v122; // r14
  int v123; // ecx
  __int64 *v124; // rcx
  _QWORD *v125; // rdx
  __int64 *v126; // rax
  char v127; // cl
  int v128; // r12d
  __int16 RandomValue32; // ax
  char v130; // cl
  int v131; // r14d
  unsigned __int64 v132; // rax
  volatile signed __int64 *v133; // rax
  bool v134; // cc
  volatile signed __int64 *v135; // rax
  __int64 v136; // rax
  _QWORD *v137; // r9
  __int64 v138; // rax
  __int64 v139; // r8
  _QWORD *v140; // rax
  __int64 v141; // rax
  unsigned int v142; // [rsp+40h] [rbp-98h]
  unsigned int v143; // [rsp+40h] [rbp-98h]
  int v144; // [rsp+40h] [rbp-98h]
  unsigned int v145; // [rsp+40h] [rbp-98h]
  int v146; // [rsp+44h] [rbp-94h]
  int v147; // [rsp+44h] [rbp-94h]
  unsigned int v148; // [rsp+44h] [rbp-94h]
  unsigned int v149; // [rsp+44h] [rbp-94h]
  char v150; // [rsp+48h] [rbp-90h] BYREF
  char v151[3]; // [rsp+49h] [rbp-8Fh] BYREF
  int v152; // [rsp+4Ch] [rbp-8Ch]
  PRTL_SRWLOCK SRWLock; // [rsp+50h] [rbp-88h]
  unsigned int v154; // [rsp+58h] [rbp-80h]
  int v155; // [rsp+5Ch] [rbp-7Ch]
  __int64 v156; // [rsp+60h] [rbp-78h]
  unsigned int v157; // [rsp+68h] [rbp-70h]
  __int64 v158; // [rsp+70h] [rbp-68h]
  __int64 v159; // [rsp+78h] [rbp-60h]
  unsigned __int64 v160; // [rsp+80h] [rbp-58h]
  __int64 v161; // [rsp+88h] [rbp-50h]
  int v162; // [rsp+90h] [rbp-48h] BYREF
  _DWORD v163[17]; // [rsp+94h] [rbp-44h] BYREF

  v5 = (_RTL_SRWLOCK *)(a3 + 16);
  v6 = 0LL;
  v7 = ((unsigned int)RtlpHpLfhPerfFlags >> 2) & 1;
  v9 = (_RTL_SRWLOCK *)a2;
  v10 = 0;
  v11 = 0;
  v12 = 0LL;
  while ( 1 )
  {
    while ( 1 )
    {
      v161 = v12;
      SRWLock = v5;
      if ( !v7 )
      {
        if ( !v10 )
        {
          v10 = 1;
          RtlAcquireSRWLockShared(v5);
          goto LABEL_5;
        }
        goto LABEL_6;
      }
      while ( 1 )
      {
        _m_prefetchw((const void *)(a3 + 56));
        v63 = *(_QWORD *)(a3 + 56);
        if ( (v63 & 0xFFF) != 0 )
        {
          while ( 1 )
          {
            v64 = _InterlockedCompareExchange64((volatile signed __int64 *)(a3 + 56), v63 - 1, v63);
            if ( v63 == v64 )
            {
              break;
            }
            v11 = 1;
            v63 = v64;
            if ( (v64 & 0xFFF) == 0 )
            {
              goto LABEL_115;
            }
          }
          v65 = v63 & 0xFFFFFFFFFFFFF000uLL;
          if ( v65 )
          {
            if ( v10 )
            {
              RtlReleaseSRWLockExclusive(SRWLock);
            }
            v66 = (volatile signed __int64 *)(v65 + 48);
            v67 = 2 * (*(unsigned __int16 *)(v65 + 34) + (unsigned __int64)*(unsigned __int8 *)(v65 + 39));
            v68 = RtlpSearchWidth[*(unsigned __int8 *)(a3 + 1)];
            v159 = v65 + 40;
            v154 = (unsigned int)v65 >> 12;
            v69 = (unsigned __int16)(*(_WORD *)(v65 + 40) ^ qword_180187F48 ^ ((unsigned int)v65 >> 12));
            v152 = *(_DWORD *)(v65 + 40) ^ qword_180187F48 ^ ((unsigned int)v65 >> 12);
            v70 = a4 < v69;
            v145 = v69;
            v71 = 3LL;
            if ( !v70 )
            {
              v71 = 1LL;
            }
            v157 = v68;
            v158 = v71;
            if ( (*(_BYTE *)(a1 + 62) & 2) != 0 )
            {
              v78 = 0;
            }
            else
            {
              v72 = NtCurrentTeb();
              HeapData_high = HIWORD(v72->HeapData);
              v74 = HeapData_high;
              v75 = (unsigned __int8)HeapData_high;
              if ( (unsigned __int8)HeapData_high == HIBYTE(HeapData_high) )
              {
                LOWORD(v74) = HIBYTE(HeapData_high);
                RandomValue32 = RtlpHeapGenerateRandomValue32(v74, 1LL);
                v76 = (RandomValue32 << 8) | (unsigned __int8)(RandomValue32 + 1);
              }
              else
              {
                v76 = (unsigned __int8)(HeapData_high ^ (HeapData_high + 1)) ^ HeapData_high;
              }
              HIWORD(v72->HeapData) = v76;
              v68 = v157;
              v77 = v75;
              v66 = (volatile signed __int64 *)(v65 + 48);
              v78 = *((unsigned __int8 *)RtlpLowFragHeapRandomData + v77);
            }
            v79 = &v66[(2 * (unsigned __int64)*(unsigned __int16 *)(v65 + 36)) >> 6];
            v80 = &v66[(v67 - 1) >> 6];
            v156 = (__int64)v80;
LABEL_68:
            if ( v67 < 0x40 )
            {
              v81 = *v79;
              v114 = v67;
              if ( (unsigned int)v67 >= v68 )
              {
                v114 = v68;
              }
              v68 = v114;
            }
            else
            {
              while ( 1 )
              {
                v81 = *v79;
                if ( (*v79 & 0x5555555555555555LL) != 0x5555555555555555LL )
                {
                  break;
                }
                v111 = v79++;
                if ( v111 == v80 )
                {
                  v79 = v66;
                }
              }
              if ( v79 == v80 && (v67 & 0x3F) != 0 && (v67 & 0x3F) < v68 )
              {
                v68 = v67 & 0x3F;
              }
            }
            v78 = ((v68 * v78) >> 7) & 0x1FFFFFE;
            while ( 1 )
            {
              v82 = ~v81;
              if ( v68 < 0x40 )
              {
                _BitScanForward64(&v113, v82 & 0x5555555555555555LL);
                v78 += v113;
                v83 = (((1LL << v68) - 1) << v113) & 0x5555555555555555LL;
              }
              else
              {
                v83 = 0x5555555555555555LL;
              }
              _BitScanForward64(&v84, __ROR8__(v83 & v82, v78));
              v85 = ((_BYTE)v78 + (_BYTE)v84) & 0x3F;
              v163[2] = v85;
              v86 = _InterlockedCompareExchange64(v79, v81 | (v158 << v85), v81);
              v41 = v81 == v86;
              v81 = v86;
              if ( v41 )
              {
                break;
              }
              if ( (v86 & 0x5555555555555555LL) == 0x5555555555555555LL )
              {
                v80 = (volatile signed __int64 *)v156;
                v133 = v79 + 1;
                v134 = (unsigned __int64)(v79 + 1) <= v156;
                v79 = v66;
                if ( v134 )
                {
                  v79 = v133;
                }
                goto LABEL_68;
              }
            }
            v87 = HIWORD(v152);
            v88 = (char *)v79 - (char *)v66;
            v89 = v145;
            v90 = v161;
            v91 = (v85 + ((unsigned int)(v88 >> 3) << 6)) >> 1;
            v160 = v91;
            *(_WORD *)(v65 + 36) = v91;
            v92 = v87 + v91 * v145;
            if ( *(_BYTE *)(v65 + 45) <= 1u )
            {
              goto LABEL_88;
            }
            v93 = *(_BYTE *)(v65 + 44);
            v94 = 0;
            v95 = v65 + *(unsigned __int16 *)(v65 + 46);
            v96 = qword_180187F48 ^ *(_WORD *)v159 ^ v154;
            v97 = v92 >> v93;
            v150 = -1;
            v156 = 2 * v97;
            v98 = (signed __int16 *)(2 * v97 + v95);
            _m_prefetchw(v98);
            v155 = v96;
            v147 = -1;
            LODWORD(v158) = 0;
            v99 = ((v92 + v96 - 1) >> v93) - (unsigned int)v97 + 1;
            v152 = 0;
            if ( v98 >= &v98[v99] )
            {
              goto LABEL_87;
            }
            v100 = &v98[v99];
            do
            {
              while ( 1 )
              {
                v101 = *v98;
                while ( v101 > 0 )
                {
                  v102 = v101;
                  v101 = _InterlockedCompareExchange16(v98, v101 + 1, v101);
                  if ( v102 == v101 )
                  {
                    v103 = v156;
                    v104 = v152;
                    v105 = v147;
                    goto LABEL_82;
                  }
                }
                if ( v94 )
                {
                  break;
                }
                v157 = 1;
                RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v65 + 24));
                v94 = 1;
              }
              v103 = v156;
              v105 = v147;
              if ( v101 )
              {
                v104 = ++v152;
                v158 = v156 >> 1;
                if ( v147 == -1 )
                {
                  v105 = v156 >> 1;
                  v147 = v105;
                }
              }
              else
              {
                v104 = --v152;
              }
              *v98 = v101 + 1;
LABEL_82:
              ++v98;
              v156 = v103 + 2;
            }
            while ( v98 < v100 );
            v90 = v161;
            if ( v104 && (RtlpHpLfhPerfFlags & 0x20) != 0 )
            {
              _InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(__int16 *)(a1 + 58) + a1 + 24),
                (v104 << *(_BYTE *)(v65 + 44)) / 4096);
            }
            if ( v105 == -1 )
            {
              if ( v94 )
              {
                RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v65 + 24));
              }
LABEL_87:
              v89 = v145;
LABEL_88:
              v6 = v65 + v92;
              if ( (a5 & 2) != 0 )
              {
                RtlHeapZero((_OWORD *)(v65 + v92), (a4 + 15LL) & 0xFFFFFFFFFFFFFFF0uLL);
              }
              if ( a4 < v89 )
              {
                v106 = v89 - a4;
                if ( v106 == 1 )
                {
                  v107 = 0x8000;
                }
                else
                {
                  v107 = v106 & 0x3FFF;
                }
                *(_WORD *)(((unsigned __int16)qword_180187F48 ^ *(unsigned __int16 *)v159 ^ (unsigned __int64)(unsigned __int16)v154)
                         + v6
                         - 2) = v107;
              }
              if ( v6 )
              {
LABEL_95:
                v12 = v90;
                goto LABEL_96;
              }
            }
            else
            {
              v130 = *(_BYTE *)(v65 + 44);
              v150 = -1;
              v162 = v158 - v105 + 1;
              v131 = v162 << v130;
              v149 = v105 << v130;
              if ( ((int (__fastcall *)(_QWORD, unsigned __int64, _QWORD))(a1 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a1 + 24)))(
                     *(_QWORD *)a1,
                     v65 + (unsigned int)(v105 << v130),
                     (unsigned int)(v162 << v130)) >= 0 )
              {
                RtlpHpLfhSubsegmentIncBlockCounts(a1, v65, v149, v131, &v162, 1, &v150);
                goto LABEL_87;
              }
              RtlpHpLfhSubsegmentDecBlockCounts(a1, v65, v92, v155);
              RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v65 + 24));
              _InterlockedAnd64(
                (volatile signed __int64 *)(v65 + 8 * ((unsigned __int64)(unsigned int)(2 * v160) >> 6) + 48),
                ~(3LL << ((2 * v160) & 0x3F)));
            }
            RtlpHpLfhSubsegmentFreeBlock(a1, v65, 0LL, a5);
            goto LABEL_95;
          }
        }
LABEL_115:
        if ( v10 == 2 )
        {
          break;
        }
        v10 = 2;
        RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a3 + 16));
      }
      v9 = (_RTL_SRWLOCK *)a2;
LABEL_5:
      v5 = SRWLock;
LABEL_6:
      if ( *(_QWORD *)(a3 + 8) )
      {
        break;
      }
      if ( v10 == 2 )
      {
        RtlReleaseSRWLockExclusive(v5);
      }
      else
      {
        RtlReleaseSRWLockShared(v5);
      }
      v122 = (__int64 **)&v9[3];
      if ( *v122 == (__int64 *)v122
        || ((RtlAcquireSRWLockExclusive(v9 + 2), *v122 == (__int64 *)v122)
          ? (v12 = 0LL)
          : (v12 = (__int64)RtlpHpLfhOwnerMoveSubsegment(a2, *v122, 2)),
            RtlReleaseSRWLockExclusive(v9 + 2),
            v9 = (_RTL_SRWLOCK *)a2,
            !v12) )
      {
        v12 = RtlpHpLfhSubsegmentCreate(a1, (__int64)v9, a5);
        if ( !v12 )
        {
          goto LABEL_97;
        }
      }
      v10 = 2;
      RtlAcquireSRWLockExclusive(SRWLock);
      if ( *(_WORD *)(v12 + 32) == *(_WORD *)(v12 + 34) )
      {
        *(_QWORD *)(v12 + 16) = a3;
      }
      else
      {
        v132 = _InterlockedExchange64((volatile __int64 *)(v12 + 16), a3);
        if ( (v132 & 1) != 0 )
        {
          _InterlockedExchangeAdd((volatile signed __int32 *)(v12 + 32), v132 >> 1);
        }
      }
      if ( *(_QWORD *)(a3 + 8) && *(_WORD *)(v12 + 32) == *(_WORD *)(v12 + 34) )
      {
LABEL_200:
        *(_QWORD *)(v12 + 16) = 0LL;
        goto LABEL_172;
      }
      v123 = *(unsigned __int8 *)(v12 + 38);
      if ( v123 == 2 )
      {
        v124 = (__int64 *)(a3 + 24);
        v125 = (_QWORD *)(a3 + 8);
      }
      else
      {
        if ( *(_BYTE *)(v12 + 38) )
        {
          if ( v123 != 1 )
          {
            goto LABEL_172;
          }
          v137 = 0LL;
          v138 = 40LL;
        }
        else
        {
          v137 = (_QWORD *)(a3 + 8);
          v138 = 24LL;
        }
        v124 = (__int64 *)(a3 + 24);
        v125 = (_QWORD *)(a3 + 8);
        if ( a3 + v138 )
        {
          v139 = *(_QWORD *)v12;
          if ( *(_QWORD *)(*(_QWORD *)v12 + 8LL) != v12 )
          {
            goto LABEL_239;
          }
          v140 = *(_QWORD **)(v12 + 8);
          if ( *v140 != v12 )
          {
            goto LABEL_239;
          }
          *v140 = v139;
          *(_QWORD *)(v139 + 8) = v140;
          if ( v137 )
          {
            --*v137;
          }
        }
      }
      *(_BYTE *)(v12 + 38) = 0;
      if ( v124 )
      {
        v126 = (__int64 *)v124[1];
        if ( (__int64 *)*v126 != v124 )
        {
          goto LABEL_239;
        }
        *(_QWORD *)v12 = v124;
        *(_QWORD *)(v12 + 8) = v126;
        *v126 = v12;
        v124[1] = v12;
        if ( v125 )
        {
          ++*v125;
        }
        v12 = 0LL;
      }
      if ( (*(_BYTE *)a3 & 1) == 0 && *(_QWORD *)(a3 + 8) > 8uLL )
      {
        v12 = *v124;
        if ( *(__int64 **)(*v124 + 8) != v124 )
        {
          goto LABEL_239;
        }
        v141 = *(_QWORD *)v12;
        if ( *(_QWORD *)(*(_QWORD *)v12 + 8LL) != v12 )
        {
          goto LABEL_239;
        }
        *v124 = v141;
        *(_QWORD *)(v141 + 8) = v124;
        --*v125;
        *(_BYTE *)(v12 + 38) = 2;
      }
      if ( v12 && *(_BYTE *)(v12 + 38) == 2 )
      {
        goto LABEL_200;
      }
LABEL_172:
      v5 = SRWLock;
    }
    v13 = *(_QWORD *)(a3 + 24);
    v14 = a3 + 24;
    v15 = 4096;
    if ( !v7 )
    {
      v15 = 1;
    }
    if ( v13 != v14 )
    {
      while ( 2 )
      {
        LOWORD(v16) = *(_WORD *)(v13 + 32);
        v11 = 0;
        while ( 1 )
        {
          v17 = v15;
          v18 = v11;
          if ( v15 >= (unsigned __int16)v16 )
          {
            v17 = v16;
          }
          if ( (unsigned __int16)v16 <= v17 && v10 == 1 )
          {
            break;
          }
          v19 = v16 - v17;
          v16 = (unsigned __int16)_InterlockedCompareExchange16((volatile signed __int16 *)(v13 + 32), v16 - v17, v16);
          v20 = v19 + v17;
          if ( v16 == v20 )
          {
            if ( *(_WORD *)(v13 + 32) )
            {
              goto LABEL_16;
            }
            v115 = v13;
            switch ( *(_BYTE *)(v13 + 38) )
            {
              case 0:
                v116 = (_QWORD *)(a3 + 8);
                v117 = (__int64 *)(a3 + 40);
LABEL_131:
                v118 = *(_QWORD *)v13;
                if ( *(_QWORD *)(*(_QWORD *)v13 + 8LL) == v13 )
                {
                  v119 = *(_QWORD **)(v13 + 8);
                  if ( *v119 == v13 )
                  {
                    *v119 = v118;
                    *(_QWORD *)(v118 + 8) = v119;
                    if ( v116 )
                    {
                      --*v116;
                    }
                    goto LABEL_135;
                  }
                }
LABEL_239:
                __fastfail(3u);
              case 1:
                v117 = (__int64 *)(a3 + 40);
                v116 = 0LL;
                if ( a3 != -40 )
                {
                  goto LABEL_131;
                }
LABEL_135:
                *(_BYTE *)(v13 + 38) = 1;
                if ( v117 )
                {
                  v120 = (__int64 *)v117[1];
                  if ( (__int64 *)*v120 != v117 )
                  {
                    goto LABEL_239;
                  }
                  *(_QWORD *)v13 = v117;
                  v115 = 0LL;
                  *(_QWORD *)(v13 + 8) = v120;
                  *v120 = v13;
                  v117[1] = v13;
                }
                if ( (*(_BYTE *)a3 & 1) == 0 && *(_QWORD *)(a3 + 8) > 8uLL )
                {
                  v115 = *v117;
                  if ( *(__int64 **)(*v117 + 8) != v117 )
                  {
                    goto LABEL_239;
                  }
                  v136 = *(_QWORD *)v115;
                  if ( *(_QWORD *)(*(_QWORD *)v115 + 8LL) != v115 )
                  {
                    goto LABEL_239;
                  }
                  *v117 = v136;
                  *(_QWORD *)(v136 + 8) = v117;
                  --MEMORY[0];
                  *(_BYTE *)(v115 + 38) = 2;
                }
                if ( v115 && *(_BYTE *)(v115 + 38) == 2 )
                {
                  *(_QWORD *)(v115 + 16) = 0LL;
                }
                break;
              case 2:
                v117 = (__int64 *)(a3 + 40);
                goto LABEL_135;
            }
LABEL_16:
            v11 = v18;
            v21 = v13;
            if ( v13 && v17 > 1u )
            {
              *(_QWORD *)(a3 + 56) = v13 ^ ((unsigned __int16)v13 ^ (unsigned __int16)(v17 - 1)) & 0xFFF;
            }
            goto LABEL_19;
          }
          if ( v16 < v20 )
          {
            v11 = 1;
          }
        }
        v13 = *(_QWORD *)v13;
        if ( v13 != v14 )
        {
          continue;
        }
        break;
      }
    }
    v21 = 0LL;
LABEL_19:
    if ( v10 == 2 )
    {
      RtlReleaseSRWLockExclusive(v5);
    }
    else
    {
      RtlReleaseSRWLockShared(v5);
    }
    if ( v21 )
    {
      break;
    }
    v10 = 2;
    RtlAcquireSRWLockExclusive(SRWLock);
    v5 = SRWLock;
    v9 = (_RTL_SRWLOCK *)a2;
  }
  v22 = (volatile signed __int64 *)(v21 + 48);
  v23 = *(unsigned __int16 *)(v21 + 34) + (unsigned __int64)*(unsigned __int8 *)(v21 + 39);
  v158 = v21 + 40;
  v24 = *(unsigned __int8 *)(a3 + 1);
  v160 = 2 * v23;
  v25 = RtlpSearchWidth[v24];
  v157 = (unsigned int)v21 >> 12;
  v26 = 3LL;
  v27 = (unsigned __int16)(qword_180187F48 ^ *(_WORD *)(v21 + 40) ^ ((unsigned int)v21 >> 12));
  v155 = qword_180187F48 ^ *(_DWORD *)(v21 + 40) ^ ((unsigned int)v21 >> 12);
  v142 = v25;
  if ( a4 >= v27 )
  {
    v26 = 1LL;
  }
  v154 = v27;
  v159 = v26;
  if ( (*(_BYTE *)(a1 + 62) & 2) != 0 )
  {
    v33 = 0;
  }
  else
  {
    v28 = NtCurrentTeb();
    v29 = HIWORD(v28->HeapData);
    v30 = v29;
    v31 = (unsigned __int8)v29;
    if ( (unsigned __int8)v29 == HIBYTE(v29) )
    {
      LOWORD(v30) = HIBYTE(v29);
      v121 = RtlpHeapGenerateRandomValue32(v30, v26);
      v32 = (v121 << 8) | (unsigned __int8)(v121 + 1);
    }
    else
    {
      v32 = (unsigned __int8)(v29 ^ (v29 + 1)) ^ v29;
    }
    HIWORD(v28->HeapData) = v32;
    v22 = (volatile signed __int64 *)(v21 + 48);
    v33 = *((unsigned __int8 *)RtlpLowFragHeapRandomData + v31);
    v25 = v142;
  }
  v34 = &v22[(2 * (unsigned __int64)*(unsigned __int16 *)(v21 + 36)) >> 6];
  v35 = &v22[(v160 - 1) >> 6];
LABEL_29:
  if ( v160 < 0x40 )
  {
    v36 = *v34;
    v112 = v160;
    if ( (unsigned int)v160 >= v25 )
    {
      v112 = v25;
    }
    v25 = v112;
  }
  else
  {
    while ( 1 )
    {
      v36 = *v34;
      if ( (*v34 & 0x5555555555555555LL) != 0x5555555555555555LL )
      {
        break;
      }
      v109 = v34++;
      if ( v109 == v35 )
      {
        v34 = v22;
      }
    }
    if ( v34 == v35 && (v160 & 0x3F) != 0 && (v160 & 0x3F) < v25 )
    {
      v25 = v160 & 0x3F;
    }
  }
  v143 = v25;
  v33 = ((v25 * v33) >> 7) & 0x1FFFFFE;
  while ( 1 )
  {
    v37 = ~v36;
    if ( v25 < 0x40 )
    {
      _BitScanForward64(&v110, v37 & 0x5555555555555555LL);
      v33 += v110;
      v38 = (((1LL << v25) - 1) << v110) & 0x5555555555555555LL;
    }
    else
    {
      v38 = 0x5555555555555555LL;
    }
    _BitScanForward64(&v39, __ROR8__(v37 & v38, v33));
    v40 = ((_BYTE)v33 + (_BYTE)v39) & 0x3F;
    v163[1] = v40;
    v42 = _InterlockedCompareExchange64(v34, v36 | (v159 << v40), v36);
    v41 = v36 == v42;
    v36 = v42;
    if ( v41 )
    {
      break;
    }
    v25 = v143;
    if ( (v42 & 0x5555555555555555LL) == 0x5555555555555555LL )
    {
      v135 = v34 + 1;
      v34 = v22;
      if ( v135 <= v35 )
      {
        v34 = v135;
      }
      goto LABEL_29;
    }
  }
  v43 = v154;
  v44 = HIWORD(v155);
  v161 = (v40 + ((unsigned int)(v34 - v22) << 6)) >> 1;
  v45 = v154 * v161;
  *(_WORD *)(v21 + 36) = v161;
  v46 = v44 + v45;
  if ( *(_BYTE *)(v21 + 45) <= 1u )
  {
    goto LABEL_48;
  }
  v47 = *(_BYTE *)(v21 + 44);
  v48 = 0;
  v49 = v21 + *(unsigned __int16 *)(v21 + 46);
  v50 = qword_180187F48 ^ *(_WORD *)v158 ^ v157;
  v51 = v46 >> v47;
  v151[0] = -1;
  v156 = 2 * v51;
  v52 = (signed __int16 *)(2 * v51 + v49);
  _m_prefetchw(v52);
  LODWORD(SRWLock) = v50;
  v146 = -1;
  LODWORD(v159) = 0;
  v53 = ((v46 + v50 - 1) >> v47) - (unsigned int)v51 + 1;
  v144 = 0;
  if ( v52 >= &v52[v53] )
  {
LABEL_48:
    v6 = v21 + v46;
    if ( (a5 & 2) != 0 )
    {
      RtlHeapZero((_OWORD *)(v21 + v46), (a4 + 15LL) & 0xFFFFFFFFFFFFFFF0uLL);
    }
    if ( a4 < v43 )
    {
      v61 = v43 - a4;
      if ( v61 == 1 )
      {
        v62 = 0x8000;
      }
      else
      {
        v62 = v61 & 0x3FFF;
      }
      *(_WORD *)(((unsigned __int16)v157 ^ (unsigned __int16)qword_180187F48 ^ (unsigned __int64)*(unsigned __int16 *)v158)
               + v6
               - 2) = v62;
    }
    if ( !v6 )
    {
      goto LABEL_238;
    }
  }
  else
  {
    v54 = &v52[v53];
    do
    {
      while ( 1 )
      {
        v55 = *v52;
        while ( v55 > 0 )
        {
          v56 = v55;
          v55 = _InterlockedCompareExchange16(v52, v55 + 1, v55);
          if ( v56 == v55 )
          {
            v57 = v156;
            v58 = v144;
            v59 = v146;
            goto LABEL_43;
          }
        }
        if ( v48 )
        {
          break;
        }
        v155 = 1;
        RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v21 + 24));
        v48 = 1;
      }
      v57 = v156;
      v59 = v146;
      if ( v55 )
      {
        v58 = ++v144;
        v159 = v156 >> 1;
        if ( v146 == -1 )
        {
          v59 = v156 >> 1;
          v146 = v59;
        }
      }
      else
      {
        v58 = --v144;
      }
      *v52 = v55 + 1;
LABEL_43:
      ++v52;
      v156 = v57 + 2;
      v60 = v11;
      v152 = v11;
    }
    while ( v52 < v54 );
    v43 = v154;
    if ( v58 && (RtlpHpLfhPerfFlags & 0x20) != 0 )
    {
      _InterlockedExchangeAdd64(
        (volatile signed __int64 *)(*(__int16 *)(a1 + 58) + a1 + 24),
        (v58 << *(_BYTE *)(v21 + 44)) / 4096);
      v60 = v11;
    }
    if ( v59 == -1 )
    {
      if ( v48 )
      {
        RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v21 + 24));
      }
      goto LABEL_48;
    }
    v127 = *(_BYTE *)(v21 + 44);
    v11 = v60;
    v151[0] = -1;
    v163[0] = v159 - v59 + 1;
    v128 = v163[0] << v127;
    v148 = v59 << v127;
    if ( ((int (__fastcall *)(_QWORD, __int64, _QWORD))(a1 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a1 + 24)))(
           *(_QWORD *)a1,
           v21 + (unsigned int)(v59 << v127),
           (unsigned int)(v163[0] << v127)) >= 0 )
    {
      RtlpHpLfhSubsegmentIncBlockCounts(a1, v21, v148, v128, v163, 1, v151);
      v11 = v152;
      goto LABEL_48;
    }
    RtlpHpLfhSubsegmentDecBlockCounts(a1, v21, v46, (int)SRWLock);
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v21 + 24));
    _InterlockedAnd64(
      (volatile signed __int64 *)(v21 + 8 * ((unsigned __int64)(unsigned int)(2 * v161) >> 6) + 48),
      ~(3LL << ((2 * v161) & 0x3F)));
LABEL_238:
    RtlpHpLfhSubsegmentFreeBlock(a1, v21, 0LL, a5);
  }
LABEL_96:
  v9 = (_RTL_SRWLOCK *)a2;
LABEL_97:
  if ( v11 )
  {
    RtlpHpLfhBucketUpdateAffinityMapping(a1, (__int64)v9);
  }
  if ( v12 )
  {
    RtlpHpLfhBucketAddSubsegment(a1, v9, v12, a5);
  }
  return v6;
}
