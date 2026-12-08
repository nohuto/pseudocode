/*
 * XREFs of KiSwInterruptDispatch
 * Callers:
 *     KiSwInterrupt
 * Callees:
 *     $$ba
 *     ExAllocatePool2
 *     KeExitRetpoline
 *     KeGuardCheckICall
 *     KeGuardDispatchICall
 *     KiGetTrapFrameMode
 *     KiReadKernelDr7
 *     memmove
 *     SdbpCheckDll
 */

char __fastcall KiSwInterruptDispatch(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rdi
  __int64 v3; // r12
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rdx
  _QWORD *Pool2; // rax
  _QWORD *v7; // r15
  __int64 v8; // rbx
  unsigned __int64 v9; // rax
  unsigned __int128 v10; // rax
  unsigned __int64 v11; // r14
  int v12; // r10d
  _QWORD *v13; // r9
  unsigned __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rsi
  const char *v17; // rax
  __int64 v18; // rdi
  __int64 v19; // r8
  unsigned int i; // r11d
  __int64 v21; // rax
  __int64 v22; // r8
  unsigned __int64 v23; // rcx
  unsigned int v24; // edx
  unsigned __int64 v25; // rax
  __int64 v26; // rax
  unsigned __int64 v27; // rdx
  __int64 v28; // rax
  int v29; // ecx
  unsigned int *v30; // rax
  unsigned int v31; // ecx
  __int64 v32; // r8
  unsigned int v33; // r9d
  int *v34; // rdi
  __int64 v35; // r10
  int v36; // ecx
  int v37; // ecx
  int v38; // ecx
  int v39; // ecx
  int v40; // ecx
  bool v41; // zf
  __int64 v42; // rax
  int v43; // eax
  int v44; // ecx
  int v45; // ecx
  int v46; // ecx
  unsigned __int64 v47; // rax
  _QWORD *v48; // r11
  __int64 v49; // r8
  _QWORD *v50; // r9
  const char *v51; // rax
  int v52; // r14d
  unsigned __int64 v53; // rsi
  unsigned int v54; // r10d
  __int64 v55; // rax
  __int64 v56; // rsi
  unsigned __int64 v57; // rcx
  __int64 v58; // r8
  unsigned __int64 v59; // rax
  __int64 v60; // rax
  unsigned __int64 j; // rax
  unsigned int v62; // esi
  BOOL v63; // r12d
  __int64 v64; // rcx
  unsigned __int8 v65; // r13
  unsigned __int64 v66; // r14
  unsigned __int64 v67; // r15
  int v68; // eax
  __int64 v69; // rcx
  __int64 v70; // rax
  __int64 v71; // rcx
  unsigned __int8 v72; // r12
  __int64 v73; // rdx
  unsigned int *v74; // rcx
  unsigned int *v75; // rsi
  char v76; // r13
  unsigned __int64 v77; // r15
  __int64 v78; // r8
  __int64 *v79; // r9
  unsigned int *v80; // r10
  __int64 v81; // rcx
  __int64 v82; // rax
  __int64 v83; // rax
  __int64 v84; // rcx
  unsigned __int8 v85; // r15
  unsigned __int64 v86; // rdx
  unsigned int *v87; // rcx
  unsigned int *v88; // rsi
  unsigned __int64 v89; // r14
  __int64 v90; // rax
  unsigned __int64 v91; // rcx
  unsigned __int64 v92; // rax
  __int64 v93; // rax
  __int64 v94; // rcx
  unsigned __int8 CurrentIrql; // r12
  __int64 v96; // rdx
  unsigned int *v97; // rcx
  char v98; // r13
  unsigned __int64 v99; // r15
  __int64 v100; // r8
  __int64 *v101; // r9
  unsigned int *v102; // r10
  __int64 v103; // rcx
  __int64 v104; // rax
  __int64 v105; // rax
  __int64 v106; // r13
  __int64 v107; // rdi
  __int64 v108; // r14
  __int64 v109; // r12
  struct _KPRCB *CurrentPrcb; // rdx
  _QWORD *v111; // rsi
  __int64 v112; // r15
  unsigned __int64 v113; // r12
  unsigned __int64 v114; // r9
  unsigned __int64 v115; // r14
  unsigned int v116; // r8d
  _QWORD *k; // rdx
  unsigned __int64 v118; // rcx
  unsigned __int64 v119; // rax
  __int64 v120; // rdi
  _QWORD *v121; // rcx
  char *v122; // r8
  int v123; // r10d
  unsigned __int64 v124; // r11
  signed __int64 v125; // r8
  int v126; // esi
  _QWORD *v127; // r9
  int v128; // r10d
  const char *v129; // rax
  __int64 v130; // r11
  int v131; // edi
  __int64 v132; // r8
  __int64 v133; // rax
  __int64 v134; // r8
  _QWORD *v135; // r9
  __int64 v136; // r8
  unsigned __int64 v137; // rcx
  __int64 v138; // rax
  int v139; // r11d
  __int64 v140; // rax
  void (__fastcall *v141)(_QWORD *, __int64, __int64, _QWORD *); // rax
  const signed __int32 *KernelDr7; // rax
  __int64 v143; // rcx
  int v144; // ecx
  int v145; // ecx
  int v146; // ecx
  int v147; // ecx
  int v148; // ecx
  volatile signed __int32 *v149; // rax
  _QWORD *v151; // [rsp+40h] [rbp-39h]
  __int64 v152; // [rsp+40h] [rbp-39h]
  __int64 v153; // [rsp+48h] [rbp-31h]
  __int64 v154; // [rsp+48h] [rbp-31h]
  __int64 v155; // [rsp+78h] [rbp-1h]
  unsigned int v156; // [rsp+80h] [rbp+7h] BYREF
  int v158; // [rsp+E8h] [rbp+6Fh]
  _QWORD *v159; // [rsp+F0h] [rbp+77h] BYREF
  unsigned __int64 v160; // [rsp+F8h] [rbp+7Fh]

  v2 = *(_QWORD **)&MaxDataSize;
  v3 = a1;
  if ( (*(_DWORD *)(*(_QWORD *)&MaxDataSize + 2452LL) & 0x100000) != 0 )
  {
    KeExitRetpoline(a1, a2);
  }
  else
  {
    _mm_lfence();
  }
  v4 = __rdtsc();
  v5 = __ROR8__(v4, 3) ^ v4;
  Pool2 = ExAllocatePool2(
            POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
            v2[338] + 2807LL,
            dword_140C0E060[((unsigned __int8)v5 ^ (unsigned __int8)((v5 * (unsigned __int128)0x7010008004002001uLL) >> 64)) & 0xF]);
  v151 = Pool2;
  v7 = Pool2;
  if ( Pool2 )
  {
    v8 = (__int64)(Pool2 + 4);
    Pool2[3] = Pool2;
    *Pool2 = 0LL;
    Pool2[2] = sub_1403F4AA0;
    v159 = Pool2 + 4;
    memmove(Pool2 + 4, v2, 0xAA0uLL);
    v7[339] = v2;
    v7[340] = v7 + 344;
    v9 = __rdtsc();
    *((_DWORD *)v7 + 530) = 0;
    v10 = (__ROR8__(v9, 3) ^ v9) * (unsigned __int128)0x7010008004002001uLL;
    *((_DWORD *)v7 + 528) = (*((_QWORD *)&v10 + 1) ^ (unsigned __int64)v10) % *((unsigned int *)v7 + 523);
    v11 = v7[339];
    v12 = *((_DWORD *)v7 + 525);
    v13 = (_QWORD *)v11;
    v14 = __rdtsc();
    v15 = __ROR8__(v14, 3);
    v16 = v7[263];
    *((_DWORD *)v7 + 532) = (((v15 ^ v14) * (unsigned __int128)0x7010008004002001uLL) >> 64) ^ (67117057 * (v15 ^ v14));
    v7[341] = ((unsigned __int64)v7 + 2807) & 0xFFFFFFFFFFFFFFF8uLL;
    v17 = (const char *)v11;
    v18 = *(unsigned int *)(v11 + 2020);
    if ( v11 < v11 + v18 )
    {
      do
      {
        _mm_prefetch(v17, 0);
        v17 += 64;
      }
      while ( (unsigned __int64)v17 < v11 + v18 );
    }
    v19 = v16;
    for ( i = (unsigned int)v18 >> 7; i; --i )
    {
      v21 = 8LL;
      do
      {
        v22 = v13[1] ^ __ROL8__(*v13 ^ v19, v12);
        v13 += 2;
        v19 = __ROL8__(v22, v12);
        --v21;
      }
      while ( v21 );
      v23 = __ROL8__(v16 ^ ((unsigned __int64)v13 - v11), 17) ^ v16 ^ ((unsigned __int64)v13 - v11);
      v12 = ((unsigned __int8)(((v23 * (unsigned __int128)0x7010008004002001uLL) >> 64) ^ v23) ^ (unsigned __int8)v12) & 0x3F;
      if ( !v12 )
      {
        LOBYTE(v12) = 1;
      }
    }
    v24 = *(_DWORD *)(v11 + 2020) & 0x7F;
    if ( v24 >= 8 )
    {
      v25 = (unsigned __int64)(v18 & 0x7F) >> 3;
      do
      {
        v19 = __ROL8__(*v13++ ^ v19, v12);
        v24 -= 8;
        --v25;
      }
      while ( v25 );
    }
    for ( ; v24; --v24 )
    {
      v26 = *(unsigned __int8 *)v13;
      v13 = (_QWORD *)((char *)v13 + 1);
      v19 = __ROL8__(v26 ^ v19, v12);
    }
    v27 = 0xA3A03F5891C8B4E8uLL;
    if ( v19 != qword_140D1EA10 )
    {
      v28 = v7[181];
      *(_QWORD *)v28 = v11;
      *(_DWORD *)(v28 + 16) = v18;
      if ( !*((_DWORD *)v7 + 582) )
      {
        *(_QWORD *)(v7[181] + 24LL) = v19 ^ qword_140D1EA10;
        if ( !*((_DWORD *)v7 + 582) )
        {
          v7[293] = 0LL;
          v7[292] = v7 - 0xB8BF814EDC6E95FLL;
          v7[294] = 273LL;
          v7[295] = v19;
          *((_DWORD *)v7 + 582) = 1;
          __ba((__int64)(v7 + 4), 0LL);
        }
      }
    }
    v29 = 4;
    v155 = 0LL;
    v30 = &v156;
    do
    {
      *(_BYTE *)v30 = 0;
      v30 = (unsigned int *)((char *)v30 + 1);
      --v29;
    }
    while ( v29 );
    v31 = 0;
    v158 = 0;
    if ( *((_DWORD *)v7 + 523) )
    {
      while ( 1 )
      {
        v32 = v8;
        v33 = 0;
        if ( *(_QWORD *)(v8 + 2680) )
        {
          v32 = *(_QWORD *)(v8 + 2680);
        }
        v34 = (int *)(v32 + *(unsigned int *)(v32 + 2056));
        if ( (_DWORD)v155 && HIDWORD(v155) <= v31 )
        {
          v33 = HIDWORD(v155);
          v34 = (int *)(v32 + v156);
        }
        if ( v33 != v31 )
        {
          v35 = v31 - v33;
          v33 = v31;
          while ( 1 )
          {
            v36 = *v34;
            if ( *v34 > 28 )
            {
              v44 = v36 - 30;
              if ( !v44 )
              {
                v27 = ((v34[9] != 0 ? v34[9] - 1 : 0) / 0xCu + 7) & 0xFFFFFFF8;
                v42 = (unsigned int)v27 + 24 * (*((unsigned __int16 *)v34 + 20) + 2);
                goto LABEL_53;
              }
              v45 = v44 - 3;
              if ( !v45 || (v46 = v45 - 1) == 0 )
              {
                v27 = ((v34[8] & 0xFFF) + (unsigned __int64)(unsigned int)v34[10] + 4095) >> 12;
                v42 = (unsigned int)(20 * v27 + 48);
                goto LABEL_53;
              }
              v41 = v46 == 9;
            }
            else
            {
              if ( v36 == 28 )
              {
                v43 = *((unsigned __int16 *)v34 + 20);
                goto LABEL_41;
              }
              v37 = v36 - 1;
              if ( !v37 )
              {
                goto LABEL_50;
              }
              v38 = v37 - 6;
              if ( !v38 )
              {
                v42 = (unsigned int)(24 * (v34[6] + 2));
                goto LABEL_53;
              }
              v39 = v38 - 1;
              if ( !v39 )
              {
                v43 = *((unsigned __int16 *)v34 + 16);
LABEL_41:
                v42 = (v43 + 55) & 0xFFFFFFF8;
                goto LABEL_53;
              }
              v40 = v39 - 2;
              if ( !v40 )
              {
                v42 = (unsigned int)(16 * (v34[7] + 3));
                goto LABEL_53;
              }
              v41 = v40 == 2;
            }
            if ( v41 )
            {
LABEL_50:
              v27 = (unsigned int)v34[4] / 0xCuLL;
              v42 = (unsigned int)(4 * v27 + 48);
              goto LABEL_53;
            }
            v42 = 48LL;
LABEL_53:
            v34 = (int *)((char *)v34 + v42);
            if ( !--v35 )
            {
              v8 = (__int64)v159;
              v31 = v158;
              break;
            }
          }
        }
        LODWORD(v155) = 1;
        HIDWORD(v155) = v33;
        v156 = (_DWORD)v34 - v32;
        v47 = *v34;
        if ( (_DWORD)v47 == 36 )
        {
          break;
        }
        if ( (unsigned int)v47 > 0x2B )
        {
          goto LABEL_139;
        }
        v27 = 0x80200000002LL;
        if ( !_bittest64((const __int64 *)&v27, v47) )
        {
          goto LABEL_139;
        }
        v94 = *(_QWORD *)(v8 + 1336);
        CurrentIrql = KeGetCurrentIrql();
        __writecr8(0xFuLL);
        (*(void (__fastcall **)(__int64))(v8 + 336))(v94);
        v97 = **(unsigned int ***)(v8 + 1560);
        v88 = v97 + 4;
        v98 = *((_BYTE *)v97 + 12);
        v99 = (unsigned __int64)&v97[6 * *v97 + 4];
        do
        {
          v100 = 24LL;
          v101 = (__int64 *)(v34 + 6);
          v102 = v88;
          while ( 1 )
          {
            v103 = *(_QWORD *)v102;
            v102 += 2;
            v104 = *v101++;
            if ( v103 != v104 )
            {
              break;
            }
            v100 = (unsigned int)(v100 - 8);
            if ( (unsigned int)v100 < 8 )
            {
              if ( !(_DWORD)v100 )
              {
                goto LABEL_129;
              }
              while ( 1 )
              {
                v96 = *(unsigned __int8 *)v102;
                v102 = (unsigned int *)((char *)v102 + 1);
                v105 = *(unsigned __int8 *)v101;
                v101 = (__int64 *)((char *)v101 + 1);
                if ( v96 != v105 )
                {
                  goto LABEL_128;
                }
                v41 = (_DWORD)v100 == 1;
                v100 = (unsigned int)(v100 - 1);
                if ( v41 )
                {
                  goto LABEL_129;
                }
              }
            }
          }
LABEL_128:
          v88 += 6;
        }
        while ( (unsigned __int64)v88 < v99 );
LABEL_129:
        (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64 *))(v8 + 400))(
          *(_QWORD *)(v8 + 1336),
          v96,
          v100,
          v101);
        __writecr8(CurrentIrql);
        if ( !v98 )
        {
          goto LABEL_206;
        }
        if ( (*(_DWORD *)(v8 + 2452) & 0x10) != 0 && !*(_DWORD *)(v8 + 2296) )
        {
          *(_QWORD *)(v8 + 2304) = v8 - 0x5C5FC0A76E374B18LL;
          *(_QWORD *)(v8 + 2312) = (char *)v34 - 0x4C48B4211BBACBEBLL;
          *(_QWORD *)(v8 + 2320) = *v34;
          *(_QWORD *)(v8 + 2328) = 1LL;
          *(_DWORD *)(v8 + 2296) = 1;
          __ba(v8, 0LL);
        }
        if ( *((_QWORD *)v34 + 3) != 1LL )
        {
LABEL_206:
          if ( v88 == (unsigned int *)v99 && !*(_DWORD *)(v8 + 2296) )
          {
            *(_QWORD *)(v8 + 2304) = v8 - 0x5C5FC0A76E374B18LL;
            *(_QWORD *)(v8 + 2312) = (char *)v34 - 0x4C48B4211BBACBEBLL;
            v93 = *v34;
            *(_DWORD *)(v8 + 2296) = 1;
LABEL_137:
            *(_QWORD *)(v8 + 2320) = v93;
            *(_QWORD *)(v8 + 2328) = v88;
            __ba(v8, 0LL);
          }
        }
LABEL_138:
        v31 = v158;
LABEL_139:
        v158 = ++v31;
        if ( v31 >= *(_DWORD *)(v8 + 2060) )
        {
          goto LABEL_140;
        }
      }
      v48 = (_QWORD *)*((_QWORD *)v34 + 1);
      v49 = (unsigned int)v34[4];
      v50 = v48;
      *(_DWORD *)(v8 + 2088) += v49;
      v51 = (const char *)v48;
      v52 = *(_DWORD *)(v8 + 2068);
      if ( v48 < (_QWORD *)((char *)v48 + v49) )
      {
        do
        {
          _mm_prefetch(v51, 0);
          v51 += 64;
        }
        while ( v51 < (const char *)v48 + v49 );
      }
      v53 = *(_QWORD *)(v8 + 2072);
      v54 = (unsigned int)v49 >> 7;
      if ( (unsigned int)v49 >> 7 )
      {
        do
        {
          v55 = 8LL;
          do
          {
            v56 = v50[1] ^ __ROL8__(*v50 ^ v53, v52);
            v50 += 2;
            v53 = __ROL8__(v56, v52);
            --v55;
          }
          while ( v55 );
          v57 = __ROL8__(*(_QWORD *)(v8 + 2072) ^ ((char *)v50 - (char *)v48), 17) ^ *(_QWORD *)(v8 + 2072) ^ ((char *)v50 - (char *)v48);
          v27 = (v57 * (unsigned __int128)0x7010008004002001uLL) >> 64;
          v52 = ((unsigned __int8)(v27 ^ v57) ^ (unsigned __int8)v52) & 0x3F;
          if ( !v52 )
          {
            LOBYTE(v52) = 1;
          }
          --v54;
        }
        while ( v54 );
        v8 = (__int64)v159;
      }
      v58 = v49 & 0x7F;
      if ( (unsigned int)v58 >= 8 )
      {
        v59 = (unsigned __int64)(unsigned int)v58 >> 3;
        do
        {
          v53 = __ROL8__(*v50++ ^ v53, v52);
          v58 = (unsigned int)(v58 - 8);
          --v59;
        }
        while ( v59 );
      }
      if ( (_DWORD)v58 )
      {
        do
        {
          v60 = *(unsigned __int8 *)v50;
          v50 = (_QWORD *)((char *)v50 + 1);
          v53 = __ROL8__(v60 ^ v53, v52);
          v41 = (_DWORD)v58 == 1;
          v58 = (unsigned int)(v58 - 1);
        }
        while ( !v41 );
      }
      for ( j = v53; ; LODWORD(v53) = j ^ v53 )
      {
        j >>= 31;
        if ( !j )
        {
          break;
        }
      }
      v62 = v53 & 0x7FFFFFFF;
      v63 = 0;
      if ( v62 != v34[5] )
      {
        if ( !*v34 )
        {
          v63 = v34[6] != 0;
        }
        v64 = (unsigned int)v34[4];
        v27 = *((_QWORD *)v34 + 1);
        if ( v34[4] && (*(_DWORD *)(v8 + 2452) & 0x40) != 0 )
        {
          v65 = KeGetCurrentIrql();
          __writecr8(2uLL);
          v66 = v27 & 0xFFFFFFFFFFFFF000uLL;
          v153 = (v27 + v64 - 1) | 0xFFF;
          v160 = (v27 & 0xFFFFFFFFFFFFF000uLL) - 1;
          while ( 2 )
          {
            v67 = v65;
            while ( 1 )
            {
              v68 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int64, _QWORD *))(v8 + 1128))(
                      v66,
                      0LL,
                      v58,
                      v50);
              if ( v68 != -1073741267 )
              {
                break;
              }
              if ( v63 )
              {
                goto LABEL_87;
              }
              if ( v65 > 1u )
              {
                goto LABEL_85;
              }
              v67 = v65;
              __writecr8(v65);
              KeGetCurrentIrql();
              __writecr8(2uLL);
            }
            if ( v68 < 0 )
            {
LABEL_87:
              __writecr8(v67);
              goto LABEL_88;
            }
LABEL_85:
            v66 += 4096LL;
            v160 += 4096LL;
            if ( v160 != v153 )
            {
              continue;
            }
            break;
          }
          __writecr8(v67);
        }
        else
        {
LABEL_88:
          if ( !*(_DWORD *)(v8 + 2296) )
          {
            *(_QWORD *)(*(_QWORD *)(v8 + 1416) + 24LL) = (unsigned int)v34[5] ^ (unsigned __int64)v62;
            v69 = *((_QWORD *)v34 + 1);
            if ( !*(_DWORD *)(v8 + 2296) )
            {
              *(_QWORD *)(v8 + 2304) = v8 - 0x5C5FC0A76E374B18LL;
              *(_QWORD *)(v8 + 2312) = (char *)v34 - 0x4C48B4211BBACBEBLL;
              v70 = *v34;
              *(_QWORD *)(v8 + 2328) = v69;
              *(_QWORD *)(v8 + 2320) = v70;
              *(_DWORD *)(v8 + 2296) = 1;
              __ba(v8, 0LL);
            }
          }
        }
      }
      v71 = *(_QWORD *)(v8 + 1336);
      v72 = KeGetCurrentIrql();
      __writecr8(0xFuLL);
      (*(void (__fastcall **)(__int64, unsigned __int64, __int64, _QWORD *))(v8 + 336))(v71, v27, v58, v50);
      v74 = **(unsigned int ***)(v8 + 1560);
      v75 = v74 + 4;
      v76 = *((_BYTE *)v74 + 12);
      v77 = (unsigned __int64)&v74[6 * *v74 + 4];
      do
      {
        v78 = 24LL;
        v79 = (__int64 *)(v34 + 6);
        v80 = v75;
        while ( 1 )
        {
          v81 = *(_QWORD *)v80;
          v80 += 2;
          v82 = *v79++;
          if ( v81 != v82 )
          {
            break;
          }
          v78 = (unsigned int)(v78 - 8);
          if ( (unsigned int)v78 < 8 )
          {
            if ( !(_DWORD)v78 )
            {
              goto LABEL_100;
            }
            while ( 1 )
            {
              v73 = *(unsigned __int8 *)v80;
              v80 = (unsigned int *)((char *)v80 + 1);
              v83 = *(unsigned __int8 *)v79;
              v79 = (__int64 *)((char *)v79 + 1);
              if ( v73 != v83 )
              {
                goto LABEL_99;
              }
              v41 = (_DWORD)v78 == 1;
              v78 = (unsigned int)(v78 - 1);
              if ( v41 )
              {
                goto LABEL_100;
              }
            }
          }
        }
LABEL_99:
        v75 += 6;
      }
      while ( (unsigned __int64)v75 < v77 );
LABEL_100:
      (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64 *))(v8 + 400))(*(_QWORD *)(v8 + 1336), v73, v78, v79);
      __writecr8(v72);
      if ( !v76 )
      {
        goto LABEL_207;
      }
      if ( (*(_DWORD *)(v8 + 2452) & 0x10) != 0 && !*(_DWORD *)(v8 + 2296) )
      {
        *(_QWORD *)(v8 + 2304) = v8 - 0x5C5FC0A76E374B18LL;
        *(_QWORD *)(v8 + 2312) = (char *)v34 - 0x4C48B4211BBACBEBLL;
        *(_QWORD *)(v8 + 2320) = *v34;
        *(_QWORD *)(v8 + 2328) = 1LL;
        *(_DWORD *)(v8 + 2296) = 1;
        __ba(v8, 0LL);
      }
      if ( *((_QWORD *)v34 + 3) != 1LL )
      {
LABEL_207:
        if ( v75 == (unsigned int *)v77 && !*(_DWORD *)(v8 + 2296) )
        {
          *(_QWORD *)(v8 + 2304) = v8 - 0x5C5FC0A76E374B18LL;
          *(_QWORD *)(v8 + 2312) = (char *)v34 - 0x4C48B4211BBACBEBLL;
          v90 = *v34;
          *(_DWORD *)(v8 + 2296) = 1;
          *(_QWORD *)(v8 + 2320) = v90;
          *(_QWORD *)(v8 + 2328) = v75;
          __ba(v8, 0LL);
        }
      }
      v84 = *(_QWORD *)(v8 + 1336);
      v85 = KeGetCurrentIrql();
      __writecr8(0xFuLL);
      (*(void (__fastcall **)(__int64))(v8 + 336))(v84);
      v86 = 0LL;
      v87 = **(unsigned int ***)(v8 + 1560);
      v88 = v87 + 4;
      v89 = (unsigned __int64)&v87[6 * *v87 + 4];
      while ( 1 )
      {
        v88 += 6;
        if ( (unsigned __int64)v88 >= v89 )
        {
          break;
        }
        v91 = *((_QWORD *)v88 + 1);
        if ( v91 < v86 )
        {
          break;
        }
        if ( (v91 & 0xFFFFFFFFFFFFF000uLL) != v91 )
        {
          break;
        }
        v92 = v91 + v88[4];
        if ( v92 <= v91 || v92 == v86 )
        {
          break;
        }
        v86 = v91 + v88[4];
      }
      (*(void (__fastcall **)(_QWORD))(v8 + 400))(*(_QWORD *)(v8 + 1336));
      __writecr8(v85);
      if ( v88 == (unsigned int *)v89 || *(_DWORD *)(v8 + 2296) )
      {
        goto LABEL_138;
      }
      *(_QWORD *)(v8 + 2304) = v8 - 0x5C5FC0A76E374B18LL;
      *(_QWORD *)(v8 + 2312) = (char *)v34 - 0x4C48B4211BBACBEBLL;
      v93 = *v34;
      *(_DWORD *)(v8 + 2296) = 1;
      goto LABEL_137;
    }
LABEL_140:
    if ( *(_DWORD *)(v8 + 2296) )
    {
      v106 = *(_QWORD *)(v8 + 2320);
      v107 = *(_QWORD *)(v8 + 2328);
      v108 = *(_QWORD *)(v8 + 2312);
      v109 = *(_QWORD *)(v8 + 2304);
      v160 = v107;
      v154 = v108;
      v152 = v109;
      if ( KeGetCurrentIrql() < 2u )
      {
        KeGetCurrentIrql();
        __writecr8(2uLL);
      }
      CurrentPrcb = KeGetCurrentPrcb();
      v111 = *(_QWORD **)((char *)&CurrentPrcb->MxCsr + *(_QWORD *)(v8 + 1600));
      v112 = *(_QWORD *)((char *)&CurrentPrcb->MxCsr + *(_QWORD *)(v8 + 1616));
      if ( !*((_BYTE *)&CurrentPrcb->MxCsr + *(_QWORD *)(v8 + 1608)) || &v159 > v111 || &v159 < v111 - 3072 )
      {
        v111 = *(_QWORD **)(v112 + *(_QWORD *)(v8 + 1664));
      }
      if ( (*(_DWORD *)(v8 + 2448) & 0x8000000) == 0 )
      {
        v113 = __readcr0();
        __writecr0(v113 & 0xFFFFFFFFFFFEFFFFuLL);
        v114 = v8 + 2728;
        v115 = 16LL * *(unsigned int *)(v8 + 2720) + v8 + 2728;
        v116 = 0;
        for ( k = (_QWORD *)v115; v116 < *(_DWORD *)(v8 + 2724); ++v116 )
        {
          *(_QWORD *)*k = k[1];
          v118 = __readcr4();
          if ( (v118 & 0x20080) != 0 )
          {
            __writecr4(v118 ^ 0x80);
            __writecr4(v118);
          }
          else
          {
            v119 = __readcr3();
            __writecr3(v119);
          }
          k += 2;
        }
        if ( v114 < v115 )
        {
          do
          {
            v120 = *(unsigned int *)(v114 + 8);
            v121 = k;
            v122 = *(char **)v114;
            v123 = v120;
            if ( (unsigned int)v120 >= 8 )
            {
              v124 = (unsigned __int64)(unsigned int)v120 >> 3;
              do
              {
                v123 -= 8;
                *(_QWORD *)v122 = *v121++;
                v122 += 8;
                --v124;
              }
              while ( v124 );
            }
            if ( v123 )
            {
              v125 = v122 - (char *)v121;
              do
              {
                *((_BYTE *)v121 + v125) = *(_BYTE *)v121;
                v121 = (_QWORD *)((char *)v121 + 1);
                --v123;
              }
              while ( v123 );
            }
            k = (_QWORD *)((char *)k + v120);
            v114 += 16LL;
          }
          while ( v114 < v115 );
          v107 = v160;
        }
        **(_BYTE **)(v8 + 536) = -61;
        __writecr0(v113);
        v108 = v154;
        v109 = v152;
      }
      v144 = *(_DWORD *)(v8 + 2344);
      if ( v144 )
      {
        if ( KeGetCurrentIrql() < 2u )
        {
          KeGetCurrentIrql();
          __writecr8(2uLL);
          v144 = *(_DWORD *)(v8 + 2344);
        }
        if ( v144 )
        {
          v145 = v144 - 1;
          if ( v145 )
          {
            v146 = v145 - 1;
            if ( v146 )
            {
              v147 = v146 - 1;
              if ( v147 )
              {
                v148 = v147 - 1;
                if ( v148 )
                {
                  if ( v148 == 1 )
                  {
                    _interlockedbittestandset(
                      *(volatile signed __int32 **)((char *)&KeGetCurrentPrcb()->MxCsr + *(_QWORD *)(v8 + 1616)),
                      (*(_DWORD *)(v8 + 2448) >> 10) & 0x1F);
                  }
                  else
                  {
                    _InterlockedOr64((volatile signed __int64 *)(*(_QWORD *)(v8 + 1456) + 832LL), 1uLL);
                  }
                }
                else
                {
                  _interlockedbittestandset(
                    *(volatile signed __int32 **)(*(_QWORD *)(v8 + 1712)
                                                + *(_QWORD *)((char *)&KeGetCurrentPrcb()->MxCsr + *(_QWORD *)(v8 + 1616))
                                                + *(_QWORD *)(v8 + 1680)),
                    (*(_DWORD *)(v8 + 2448) >> 10) & 0x1F);
                }
                goto LABEL_201;
              }
              v149 = *(volatile signed __int32 **)(v8 + 1368);
            }
            else
            {
              v149 = *(volatile signed __int32 **)(v8 + 1360);
            }
          }
          else
          {
            v149 = *(volatile signed __int32 **)(v8 + 1344);
          }
          _interlockedbittestandset64(v149, 0LL);
        }
      }
LABEL_201:
      *(_QWORD *)(v112 + *(_QWORD *)(v8 + 1688)) = 0LL;
      *(_QWORD *)(v112 + *(_QWORD *)(v8 + 1704)) = 0LL;
      SdbpCheckDll(265LL, v109, v108, v107, v106, *(__int64 (__fastcall **)(__int64))(v8 + 344), v111);
      JUMPOUT(0x1403E8625LL);
    }
    *(_DWORD *)(v8 + 2088) += 1576;
    v126 = *(_DWORD *)(v8 + 196);
    v127 = (_QWORD *)v8;
    v128 = *(_DWORD *)(v8 + 2068);
    v129 = (const char *)v8;
    v130 = *(_QWORD *)(v8 + 2072);
    *(_DWORD *)(v8 + 196) = 0;
    if ( v8 < (unsigned __int64)(v8 + 1576) )
    {
      do
      {
        _mm_prefetch(v129, 0);
        v129 += 64;
      }
      while ( (unsigned __int64)v129 < v8 + 1576 );
    }
    v131 = 12;
    v132 = v130;
    do
    {
      v133 = 8LL;
      do
      {
        v134 = *v127 ^ v132;
        v135 = v127 + 1;
        v136 = *v135 ^ __ROL8__(v134, v128);
        v127 = v135 + 1;
        v132 = __ROL8__(v136, v128);
        --v133;
      }
      while ( v133 );
      v137 = __ROL8__(v130 ^ ((unsigned __int64)v127 - v8), 17) ^ v130 ^ ((unsigned __int64)v127 - v8);
      v128 = ((unsigned __int8)(((v137 * (unsigned __int128)0x7010008004002001uLL) >> 64) ^ v137) ^ (unsigned __int8)v128) & 0x3F;
      if ( !v128 )
      {
        LOBYTE(v128) = 1;
      }
      --v131;
    }
    while ( v131 );
    v138 = 5LL;
    v3 = a1;
    v139 = 40;
    do
    {
      v132 = __ROL8__(*v127++ ^ v132, v128);
      v139 -= 8;
      --v138;
    }
    while ( v138 );
    for ( ; v139; --v139 )
    {
      v140 = *(unsigned __int8 *)v127;
      v127 = (_QWORD *)((char *)v127 + 1);
      v132 = __ROL8__(v140 ^ v132, v128);
    }
    v141 = *(void (__fastcall **)(_QWORD *, __int64, __int64, _QWORD *))(v8 + 272);
    *(_DWORD *)(v8 + 196) = v126;
    *(_QWORD *)(v8 + 2592) = v132;
    v141(v151, 1LL, v132, v127);
  }
  LOBYTE(KernelDr7) = KiGetTrapFrameMode(v3);
  v143 = (_BYTE)KernelDr7 != 0;
  if ( (_BYTE)KernelDr7 )
  {
    _disable();
    KernelDr7 = *(const signed __int32 **)((char *)&KeGetCurrentPrcb()->MxCsr
                                         + *(_QWORD *)(*(_QWORD *)&MaxDataSize + 1616LL));
    _enable();
    LODWORD(v143) = _bittest(KernelDr7, 0x18u);
  }
  if ( !KdpBootedNodebug && !(_BYTE)KdDebuggerNotPresent && !(_DWORD)v143 )
  {
    KernelDr7 = (const signed __int32 *)KiReadKernelDr7();
    if ( KernelDr7 )
    {
      __writedr(7u, (unsigned __int64)KernelDr7);
    }
  }
  return (char)KernelDr7;
}
