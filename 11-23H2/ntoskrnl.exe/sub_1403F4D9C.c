/*
 * XREFs of sub_1403F4D9C
 * Callers:
 *     FsRtlMdlReadCompleteDevEx
 *     sub_1403E8970
 * Callees:
 *     $$ba
 *     KeGuardDispatchICall
 *     sub_1403F4CBC
 *     sub_1403F4D18
 */

void __fastcall sub_1403F4D9C(__int64 a1, int *a2)
{
  int *v2; // r14
  __int64 v3; // rbx
  __int64 v4; // r8
  unsigned int v5; // edx
  __int64 v6; // r15
  __int64 v7; // rbp
  __int64 v8; // rsi
  __int64 v9; // rcx
  unsigned __int64 v10; // rbp
  unsigned __int64 v11; // rsi
  int v12; // eax
  __int64 v13; // rcx
  unsigned __int8 CurrentIrql; // r12
  unsigned int *v15; // rcx
  unsigned int *v16; // rsi
  char v17; // r13
  unsigned __int64 v18; // rbp
  __int64 v19; // rdx
  char *v20; // r8
  unsigned int *v21; // r9
  __int64 v22; // rcx
  __int64 v23; // rax
  bool v24; // zf
  char v25; // cl
  char v26; // al
  __int64 v27; // r9
  int *v28; // rsi
  __int64 v29; // r8
  __int64 v30; // rcx
  unsigned __int64 v31; // r8
  unsigned __int64 v32; // r10
  __int64 v33; // rdx
  __int64 v34; // r15
  __int64 v35; // r11
  unsigned int v36; // eax
  unsigned __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rbp
  int *v41; // r12
  __int64 v42; // r9
  _QWORD *v43; // r8
  const char *v44; // rax
  unsigned __int64 v45; // rsi
  int v46; // r11d
  __int64 v47; // rax
  __int64 v48; // rsi
  unsigned __int64 v49; // rcx
  unsigned __int64 k; // rax
  _DWORD *v51; // r15
  unsigned int v52; // esi
  unsigned __int8 v53; // al
  unsigned __int64 v54; // r15
  unsigned __int64 v55; // r13
  int v56; // eax
  __int64 v57; // rax
  __int64 v58; // r8
  __int64 *v59; // r9
  __int64 v60; // rcx
  __int64 v61; // rax
  __int64 v62; // rax
  __int64 v63; // rcx
  unsigned __int8 v64; // r12
  unsigned int *v65; // rcx
  unsigned int *v66; // rsi
  char v67; // r13
  unsigned __int64 v68; // rbp
  __int64 v69; // rdx
  char *v70; // r8
  unsigned int *v71; // r9
  __int64 v72; // rcx
  __int64 v73; // rax
  bool v74; // zf
  char v75; // cl
  char v76; // al
  int v77; // r12d
  unsigned __int8 v78; // r13
  unsigned __int64 v79; // rsi
  unsigned __int64 v80; // r15
  int v81; // eax
  __int64 v82; // rsi
  __int64 v83; // rax
  unsigned int v84; // ecx
  char **v85; // r15
  int v86; // r13d
  unsigned int v87; // r11d
  char **v88; // rbp
  char *v89; // r9
  char *v90; // r10
  unsigned __int64 v91; // rax
  int v92; // r12d
  const char *i; // rax
  unsigned __int64 v94; // r13
  unsigned __int64 v95; // r8
  __int64 v96; // rax
  __int64 v97; // r8
  unsigned __int64 v98; // rcx
  unsigned int v99; // r13d
  unsigned __int64 j; // rax
  __int64 v101; // r12
  unsigned int v102; // ebp
  unsigned int *v103; // rsi
  _DWORD *v104; // r15
  unsigned __int64 v105; // rcx
  __int64 v106; // rdx
  unsigned __int8 v107; // r13
  unsigned __int64 v108; // rbp
  unsigned __int64 v109; // r12
  int v110; // eax
  __int64 v111; // rax
  __int64 v112; // r8
  __int64 *v113; // r9
  __int64 *v114; // r10
  __int64 v115; // rcx
  __int64 v116; // rax
  __int64 v117; // rdx
  __int64 v118; // rax
  __int64 v119; // rcx
  unsigned __int8 v120; // r13
  unsigned __int64 v121; // rbp
  int v122; // eax
  __int64 v123; // rax
  __int64 v124; // rax
  __int64 v125; // [rsp+20h] [rbp-C8h]
  __int64 v126; // [rsp+20h] [rbp-C8h]
  __int64 v127; // [rsp+28h] [rbp-C0h]
  int v128; // [rsp+30h] [rbp-B8h]
  unsigned __int64 v129; // [rsp+30h] [rbp-B8h]
  unsigned __int64 v130; // [rsp+30h] [rbp-B8h]
  unsigned __int64 v131; // [rsp+38h] [rbp-B0h]
  _DWORD *v132; // [rsp+38h] [rbp-B0h]
  unsigned int v133; // [rsp+38h] [rbp-B0h]
  unsigned __int64 v134; // [rsp+40h] [rbp-A8h]
  __int64 v135; // [rsp+40h] [rbp-A8h]
  unsigned int v136; // [rsp+48h] [rbp-A0h]
  int v137; // [rsp+4Ch] [rbp-9Ch]
  __int64 v138; // [rsp+50h] [rbp-98h]
  __int64 v139; // [rsp+58h] [rbp-90h]
  __int64 v140; // [rsp+58h] [rbp-90h]
  __int64 v141; // [rsp+60h] [rbp-88h]
  __int64 v142; // [rsp+60h] [rbp-88h]
  __int64 v143; // [rsp+68h] [rbp-80h]
  __int64 v144; // [rsp+70h] [rbp-78h]
  _QWORD v145[2]; // [rsp+78h] [rbp-70h] BYREF
  _BYTE v146[96]; // [rsp+88h] [rbp-60h] BYREF
  unsigned int v148; // [rsp+F8h] [rbp+10h]
  unsigned int v149; // [rsp+100h] [rbp+18h]
  unsigned __int64 v150; // [rsp+100h] [rbp+18h]
  unsigned int v151; // [rsp+100h] [rbp+18h]
  unsigned __int8 v152; // [rsp+108h] [rbp+20h]
  unsigned __int64 v153; // [rsp+108h] [rbp+20h]
  int v154; // [rsp+108h] [rbp+20h]
  unsigned int v155; // [rsp+108h] [rbp+20h]

  v2 = a2;
  v3 = a1;
  if ( *a2 != 12 )
  {
    goto LABEL_39;
  }
  if ( !*(_QWORD *)(a1 + 2432) )
  {
    goto LABEL_38;
  }
  v4 = *(unsigned int *)(a1 + 2084);
  v5 = *(_DWORD *)(a1 + 2452);
  if ( !(_DWORD)v4 )
  {
    LODWORD(a1) = v5 ^ ((unsigned __int8)v5 ^ (unsigned __int8)(8 * v5)) & 0x20;
    *(_DWORD *)(v3 + 2452) = a1;
    goto LABEL_6;
  }
  LOBYTE(a1) = *(_DWORD *)(a1 + 2452);
  if ( (((unsigned __int8)v5 ^ (unsigned __int8)(v5 >> 3)) & 4) != 0 )
  {
LABEL_38:
    *(_DWORD *)(v3 + 2084) = 0;
    return;
  }
LABEL_6:
  if ( (a1 & 4) != 0 )
  {
    v6 = *((_QWORD *)v2 + 4);
    if ( v6 )
    {
      v7 = v6 + v4;
      v8 = ((_WORD)v4 + (_WORD)v6) & 0xFFF;
      v9 = (unsigned int)(v2[10] - v4) + 4095LL;
    }
    else
    {
      v9 = v2[2] & 0xFFF;
      v7 = *((_QWORD *)v2 + 1);
      v8 = (unsigned int)v2[4] + 4095LL;
    }
    v10 = v7 & 0xFFFFFFFFFFFFF000uLL;
    v11 = (unsigned __int64)(v9 + v8) >> 12;
    if ( v11 )
    {
      while ( 1 )
      {
        --v11;
        if ( (*(unsigned __int8 (__fastcall **)(unsigned __int64))(v3 + 688))(v10) && !*(_DWORD *)(v3 + 2296) )
        {
          *(_QWORD *)(v3 + 2304) = v3 - 0x5C5FC0A76E374B18LL;
          *(_QWORD *)(v3 + 2312) = (char *)v2 - 0x4C48B4211BBACBEBLL;
          *(_QWORD *)(v3 + 2320) = *v2;
          *(_QWORD *)(v3 + 2328) = v10;
          *(_DWORD *)(v3 + 2296) = 1;
          __ba(v3, 0LL);
        }
        *(_DWORD *)(v3 + 2088) += 256;
        v10 += 4096LL;
        v12 = *(_DWORD *)(v3 + 2088);
        if ( v6 )
        {
          *(_DWORD *)(v3 + 2084) += 4096;
          if ( v12 >= *(_DWORD *)(v3 + 2092) )
          {
            break;
          }
        }
        if ( !v11 )
        {
          goto LABEL_17;
        }
      }
    }
    else
    {
LABEL_17:
      if ( !v6 )
      {
        goto LABEL_20;
      }
    }
    if ( !v11 )
    {
      *(_DWORD *)(v3 + 2084) = 0;
    }
LABEL_20:
    if ( !*(_DWORD *)(v3 + 2084) )
    {
      v13 = *(_QWORD *)(v3 + 1336);
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(0xFuLL);
      (*(void (__fastcall **)(__int64))(v3 + 336))(v13);
      v15 = **(unsigned int ***)(v3 + 1560);
      v16 = v15 + 4;
      v17 = *((_BYTE *)v15 + 12);
      v18 = (unsigned __int64)&v15[6 * *v15 + 4];
      while ( 2 )
      {
        v19 = 24LL;
        v20 = (char *)(v2 + 6);
        v21 = v16;
        while ( 1 )
        {
          v22 = *(_QWORD *)v21;
          v21 += 2;
          v23 = *(_QWORD *)v20;
          v20 += 8;
          if ( v22 != v23 )
          {
            break;
          }
          v19 = (unsigned int)(v19 - 8);
          if ( (unsigned int)v19 < 8 )
          {
            v24 = (_DWORD)v19 == 0;
            while ( !v24 )
            {
              v25 = *(_BYTE *)v21;
              v21 = (unsigned int *)((char *)v21 + 1);
              v26 = *v20++;
              if ( v25 != v26 )
              {
                goto LABEL_29;
              }
              v24 = (_DWORD)v19 == 1;
              v19 = (unsigned int)(v19 - 1);
            }
            goto LABEL_30;
          }
        }
LABEL_29:
        v16 += 6;
        if ( (unsigned __int64)v16 < v18 )
        {
          continue;
        }
        break;
      }
LABEL_30:
      (*(void (__fastcall **)(_QWORD, __int64, char *, unsigned int *))(v3 + 400))(
        *(_QWORD *)(v3 + 1336),
        v19,
        v20,
        v21);
      __writecr8(CurrentIrql);
      if ( !v17 )
      {
        goto LABEL_35;
      }
      if ( (*(_DWORD *)(v3 + 2452) & 0x10) != 0 && !*(_DWORD *)(v3 + 2296) )
      {
        *(_QWORD *)(v3 + 2304) = v3 - 0x5C5FC0A76E374B18LL;
        *(_QWORD *)(v3 + 2312) = (char *)v2 - 0x4C48B4211BBACBEBLL;
        *(_QWORD *)(v3 + 2320) = *v2;
        *(_QWORD *)(v3 + 2328) = 1LL;
        *(_DWORD *)(v3 + 2296) = 1;
        __ba(v3, 0LL);
      }
      if ( *((_QWORD *)v2 + 3) != 1LL )
      {
LABEL_35:
        if ( v16 == (unsigned int *)v18 && !*(_DWORD *)(v3 + 2296) )
        {
          *(_QWORD *)(v3 + 2304) = v3 - 0x5C5FC0A76E374B18LL;
          *(_QWORD *)(v3 + 2312) = (char *)v2 - 0x4C48B4211BBACBEBLL;
          *(_QWORD *)(v3 + 2320) = *v2;
          *(_QWORD *)(v3 + 2328) = v16;
          *(_DWORD *)(v3 + 2296) = 1;
          __ba(v3, 0LL);
        }
      }
    }
    return;
  }
LABEL_39:
  v27 = *((_QWORD *)v2 + 4);
  v28 = v2 + 12;
  v29 = (unsigned int)v2[10];
  v125 = v27;
  v145[0] = v2 + 12;
  v30 = *(unsigned int *)(v3 + 2084);
  v31 = ((unsigned __int64)(v27 & 0xFFF) + v29 + 4095) >> 12;
  v32 = (unsigned int)v31;
  v128 = v31;
  v131 = (unsigned int)v31;
  v33 = (__int64)&v2[5 * (unsigned int)v31 + 12];
  v144 = v33;
  v34 = (__int64)&v2[5 * v30 + 12];
  v35 = v27 + (unsigned int)((_DWORD)v30 << 12);
  v143 = v34;
  v138 = v35;
  if ( ((*(_DWORD *)(v3 + 2448) & 0x40000000) == 0 || (*(_DWORD *)(v3 + 2452) & 0x1000) != 0) && *(_QWORD *)(v3 + 2696) )
  {
    while ( 1 )
    {
      if ( v34 == v33 )
      {
        goto LABEL_82;
      }
      if ( *(_DWORD *)(v3 + 2088) >= *(_DWORD *)(v3 + 2092) )
      {
        *(_DWORD *)(v3 + 2084) = (v34 - v145[0]) / 20;
        return;
      }
      v82 = 0LL;
      if ( v34 == v33 )
      {
        goto LABEL_168;
      }
      v83 = v34;
      do
      {
        if ( *(char *)(v83 + 15) < 0 )
        {
          break;
        }
        v82 = (unsigned int)(v82 + 1);
        v83 = v34 + 20 * v82;
      }
      while ( v83 != v33 );
      if ( !(_DWORD)v82 )
      {
        goto LABEL_168;
      }
      v84 = v82;
      v127 = v34;
      v85 = *(char ***)(v3 + 2696);
      LODWORD(v82) = 0;
      v135 = (__int64)v85;
      v137 = 0;
      v136 = v84;
      v126 = v35;
      do
      {
        v86 = 8;
        if ( v84 < 8 )
        {
          v86 = v84;
        }
        v87 = 0;
        v151 = v86;
        v88 = v85;
        v132 = v146;
        do
        {
          v88[1] = (char *)4096;
          v89 = (char *)(v126 + (v87 << 12));
          *v88 = v89;
          v90 = v89;
          v91 = *(_QWORD *)(v3 + 2072);
          *(_DWORD *)(v3 + 2088) += 4096;
          v92 = *(_DWORD *)(v3 + 2068);
          v153 = v91;
          for ( i = v89; i < v89 + 4096; i += 64 )
          {
            _mm_prefetch(i, 0);
          }
          v94 = v153;
          v95 = v153;
          v154 = 32;
          do
          {
            v96 = 8LL;
            do
            {
              v97 = *((_QWORD *)v90 + 1) ^ __ROL8__(*(_QWORD *)v90 ^ v95, v92);
              v90 += 16;
              v95 = __ROL8__(v97, v92);
              --v96;
            }
            while ( v96 );
            v98 = __ROL8__(v94 ^ (v90 - v89), 17) ^ v94 ^ (v90 - v89);
            v92 = ((unsigned __int8)(((v98 * (unsigned __int128)0x7010008004002001uLL) >> 64) ^ v98) ^ (unsigned __int8)v92) & 0x3F;
            if ( !v92 )
            {
              LOBYTE(v92) = 1;
            }
            --v154;
          }
          while ( v154 );
          v99 = v151;
          for ( j = v95; ; LODWORD(v95) = j ^ v95 )
          {
            j >>= 31;
            if ( !j )
            {
              break;
            }
          }
          ++v87;
          v88 += 6;
          *v132++ = v95 & 0x7FFFFFFF;
        }
        while ( v87 < v151 );
        v2 = a2;
        v101 = v126;
        v85 = (char **)v135;
        sub_1403F4D18(v3, v135, v151);
        v102 = 0;
        v155 = 0;
        if ( v151 )
        {
          v103 = (unsigned int *)v146;
          v104 = (_DWORD *)(v127 + 16);
          while ( 1 )
          {
            v105 = (unsigned int)*v104;
            v133 = *v103;
            if ( *v103 != (*v104 & 0x7FFFFFFF) )
            {
              v106 = v101 + (v102 << 12);
              v141 = v106;
              if ( (*(_DWORD *)(v3 + 2452) & 0x40) != 0 )
              {
                v107 = KeGetCurrentIrql();
                __writecr8(2uLL);
                v108 = v106 & 0xFFFFFFFFFFFFF000uLL;
                v139 = (v106 + 4095) | 0xFFF;
                v129 = (v106 & 0xFFFFFFFFFFFFF000uLL) - 1;
                while ( 2 )
                {
                  v109 = v107;
                  while ( 1 )
                  {
                    v110 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD))(v3 + 1128))(v108, 0LL);
                    if ( v110 != -1073741267 )
                    {
                      break;
                    }
                    if ( v107 > 1u )
                    {
                      goto LABEL_135;
                    }
                    v109 = v107;
                    __writecr8(v107);
                    KeGetCurrentIrql();
                    __writecr8(2uLL);
                  }
                  if ( v110 < 0 )
                  {
                    __writecr8(v109);
                    v105 = (unsigned int)*v104;
                    v99 = v151;
                    v106 = v141;
                    v102 = v155;
                    v101 = v126;
                    break;
                  }
LABEL_135:
                  v108 += 4096LL;
                  v129 += 4096LL;
                  if ( v129 != v139 )
                  {
                    continue;
                  }
                  goto LABEL_136;
                }
              }
              LODWORD(v105) = v105 & 0x7FFFFFFF;
              if ( !*(_DWORD *)(v3 + 2296) )
              {
                *(_QWORD *)(*(_QWORD *)(v3 + 1416) + 24LL) = v133 ^ v105;
                if ( !*(_DWORD *)(v3 + 2296) )
                {
                  *(_QWORD *)(v3 + 2304) = v3 - 0x5C5FC0A76E374B18LL;
                  *(_QWORD *)(v3 + 2312) = (char *)a2 - 0x4C48B4211BBACBEBLL;
                  v111 = *a2;
                  *(_QWORD *)(v3 + 2328) = v106;
                  *(_QWORD *)(v3 + 2320) = v111;
                  *(_DWORD *)(v3 + 2296) = 1;
                  __ba(v3, 0LL);
                }
              }
            }
            v112 = 16LL;
            v113 = (__int64 *)(v127 + 20LL * v102);
            v114 = (__int64 *)(48LL * v102 + v135 + 16);
            while ( 1 )
            {
              v115 = *v114++;
              v116 = *v113++;
              if ( v115 != v116 )
              {
                break;
              }
              v112 = (unsigned int)(v112 - 8);
              if ( (unsigned int)v112 < 8 )
              {
                if ( !(_DWORD)v112 )
                {
                  goto LABEL_161;
                }
                while ( 1 )
                {
                  v117 = *(unsigned __int8 *)v114;
                  v114 = (__int64 *)((char *)v114 + 1);
                  v118 = *(unsigned __int8 *)v113;
                  v113 = (__int64 *)((char *)v113 + 1);
                  if ( v117 != v118 )
                  {
                    goto LABEL_148;
                  }
                  v24 = (_DWORD)v112 == 1;
                  v112 = (unsigned int)(v112 - 1);
                  if ( v24 )
                  {
                    goto LABEL_161;
                  }
                }
              }
            }
LABEL_148:
            v119 = v101 + (v102 << 12);
            v140 = v119;
            if ( (*(_DWORD *)(v3 + 2452) & 0x40) != 0 )
            {
              v120 = KeGetCurrentIrql();
              __writecr8(2uLL);
              v121 = v119 & 0xFFFFFFFFFFFFF000uLL;
              v142 = (v119 + 4095) | 0xFFF;
              v130 = (v119 & 0xFFFFFFFFFFFFF000uLL) - 1;
              while ( 2 )
              {
                v109 = v120;
                while ( 1 )
                {
                  v122 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int64, __int64 *))(v3 + 1128))(
                           v121,
                           0LL,
                           v112,
                           v113);
                  if ( v122 != -1073741267 )
                  {
                    break;
                  }
                  if ( v120 > 1u )
                  {
                    goto LABEL_155;
                  }
                  v109 = v120;
                  __writecr8(v120);
                  KeGetCurrentIrql();
                  __writecr8(2uLL);
                }
                if ( v122 < 0 )
                {
                  __writecr8(v109);
                  v119 = v140;
                  v102 = v155;
                  goto LABEL_158;
                }
LABEL_155:
                v121 += 4096LL;
                v130 += 4096LL;
                if ( v130 != v142 )
                {
                  continue;
                }
                break;
              }
LABEL_136:
              __writecr8(v109);
              v102 = v155;
              goto LABEL_160;
            }
LABEL_158:
            if ( !*(_DWORD *)(v3 + 2296) )
            {
              *(_QWORD *)(v3 + 2304) = v3 - 0x5C5FC0A76E374B18LL;
              *(_QWORD *)(v3 + 2312) = (char *)a2 - 0x4C48B4211BBACBEBLL;
              v123 = *a2;
              *(_QWORD *)(v3 + 2328) = v119;
              *(_QWORD *)(v3 + 2320) = v123;
              *(_DWORD *)(v3 + 2296) = 1;
              __ba(v3, 0LL);
            }
LABEL_160:
            v99 = v151;
LABEL_161:
            v101 = v126;
            ++v102;
            ++v103;
            v155 = v102;
            v104 += 5;
            if ( v102 >= v99 )
            {
              LODWORD(v82) = v137;
              v85 = (char **)v135;
              break;
            }
          }
        }
        v82 = v99 + (unsigned int)v82;
        v137 = v82;
        v126 = (v99 << 12) + v101;
        *(_DWORD *)(v3 + 2088) += v99 << 15;
        v84 = v136 - v99;
        v127 += 20LL * v99;
        v136 -= v99;
      }
      while ( *(_DWORD *)(v3 + 2088) < *(_DWORD *)(v3 + 2092) && v84 );
      v34 = v143;
      v33 = v144;
      v35 = v138;
LABEL_168:
      while ( 1 )
      {
        v124 = v34 + 20 * v82;
        if ( v124 == v33 || *(char *)(v124 + 15) >= 0 )
        {
          break;
        }
        v82 = (unsigned int)(v82 + 1);
      }
      v34 += 20 * v82;
      v35 += (unsigned int)((_DWORD)v82 << 12);
      v143 = v34;
      v138 = v35;
    }
  }
  v36 = 0;
  v148 = 0;
  do
  {
    if ( (unsigned int)v31 <= 0x10 )
    {
      v33 = v36;
      if ( v36 >= (unsigned int)v31 )
      {
        break;
      }
    }
    else
    {
      v37 = __rdtsc();
      v38 = __ROR8__(v37, 3);
      v33 = ((((v38 ^ v37) * (unsigned __int128)0x7010008004002001uLL) >> 64) ^ (0x7010008004002001LL * (v38 ^ v37)))
          % v32;
    }
    v39 = (unsigned int)v33;
    v33 = (unsigned int)((_DWORD)v33 << 12);
    v40 = v27 + (unsigned int)v33;
    v41 = &v28[5 * v39];
    if ( *((char *)v41 + 15) >= 0 )
    {
      *(_DWORD *)(v3 + 2088) += 4096;
      LODWORD(v42) = *(_DWORD *)(v3 + 2068);
      v43 = (_QWORD *)v40;
      v44 = (const char *)v40;
      if ( v40 < (unsigned __int64)(v40 + 4096) )
      {
        do
        {
          _mm_prefetch(v44, 0);
          v44 += 64;
        }
        while ( (unsigned __int64)v44 < v40 + 4096 );
      }
      v45 = *(_QWORD *)(v3 + 2072);
      v46 = 32;
      do
      {
        v47 = 8LL;
        do
        {
          v48 = v43[1] ^ __ROL8__(*v43 ^ v45, v42);
          v43 += 2;
          v45 = __ROL8__(v48, v42);
          --v47;
        }
        while ( v47 );
        v49 = __ROL8__(*(_QWORD *)(v3 + 2072) ^ ((unsigned __int64)v43 - v40), 17) ^ *(_QWORD *)(v3 + 2072) ^ ((unsigned __int64)v43 - v40);
        v42 = ((unsigned __int8)(((v49 * (unsigned __int128)0x7010008004002001uLL) >> 64) ^ v49) ^ (unsigned __int8)v42) & 0x3F;
        if ( !(_DWORD)v42 )
        {
          v42 = 1LL;
        }
        --v46;
      }
      while ( v46 );
      for ( k = v45; ; LODWORD(v45) = k ^ v45 )
      {
        k >>= 31;
        if ( !k )
        {
          break;
        }
      }
      v51 = v41 + 4;
      v52 = v45 & 0x7FFFFFFF;
      if ( v52 != (v41[4] & 0x7FFFFFFF) )
      {
        v149 = (unsigned int)v41[4] >> 31;
        if ( (*(_DWORD *)(v3 + 2452) & 0x40) != 0 )
        {
          v53 = KeGetCurrentIrql();
          v152 = v53;
          __writecr8(2uLL);
          v54 = v40 & 0xFFFFFFFFFFFFF000uLL;
          v134 = (v40 & 0xFFFFFFFFFFFFF000uLL) - 1;
          while ( 2 )
          {
            v55 = v53;
            while ( 1 )
            {
              v56 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, _QWORD *, __int64))(v3 + 1128))(
                      v54,
                      0LL,
                      v43,
                      v42);
              if ( v56 != -1073741267 )
              {
                break;
              }
              if ( !v149 )
              {
                goto LABEL_70;
              }
              v53 = v152;
              if ( v152 > 1u )
              {
                goto LABEL_68;
              }
              v55 = v152;
              __writecr8(v152);
              KeGetCurrentIrql();
              __writecr8(2uLL);
            }
            if ( v56 < 0 )
            {
LABEL_70:
              __writecr8(v55);
              v51 = v41 + 4;
              goto LABEL_71;
            }
            v53 = v152;
LABEL_68:
            v42 = 4096LL;
            v54 += 4096LL;
            v134 += 4096LL;
            if ( v134 != ((v40 + 4095) | 0xFFF) )
            {
              continue;
            }
            break;
          }
          __writecr8(v55);
          v51 = v41 + 4;
        }
        else
        {
LABEL_71:
          v57 = (unsigned int)*v51;
          LODWORD(v57) = v57 & 0x7FFFFFFF;
          if ( !*(_DWORD *)(v3 + 2296) )
          {
            *(_QWORD *)(*(_QWORD *)(v3 + 1416) + 24LL) = v57 ^ v52;
            if ( !*(_DWORD *)(v3 + 2296) )
            {
              *(_QWORD *)(v3 + 2304) = v3 - 0x5C5FC0A76E374B18LL;
              *(_QWORD *)(v3 + 2312) = (char *)v2 - 0x4C48B4211BBACBEBLL;
              *(_QWORD *)(v3 + 2320) = *v2;
              *(_QWORD *)(v3 + 2328) = v40;
              *(_DWORD *)(v3 + 2296) = 1;
              __ba(v3, 0LL);
            }
          }
        }
      }
      sub_1403F4CBC(v3, v40, 0x1000u, (__int64)v145);
      v58 = 16LL;
      v59 = v145;
      while ( 1 )
      {
        v60 = *v59++;
        v61 = *(_QWORD *)v41;
        v41 += 2;
        if ( v60 != v61 )
        {
          break;
        }
        v58 = (unsigned int)(v58 - 8);
        if ( (unsigned int)v58 < 8 )
        {
          if ( !(_DWORD)v58 )
          {
            goto LABEL_80;
          }
          while ( 1 )
          {
            v33 = *(unsigned __int8 *)v59;
            v59 = (__int64 *)((char *)v59 + 1);
            v62 = *(unsigned __int8 *)v41;
            v41 = (int *)((char *)v41 + 1);
            if ( v33 != v62 )
            {
              goto LABEL_90;
            }
            v24 = (_DWORD)v58 == 1;
            v58 = (unsigned int)(v58 - 1);
            if ( v24 )
            {
              goto LABEL_80;
            }
          }
        }
      }
LABEL_90:
      v77 = *v51 >> 31;
      if ( (*(_DWORD *)(v3 + 2452) & 0x40) != 0 )
      {
        v78 = KeGetCurrentIrql();
        __writecr8(2uLL);
        v79 = v40 & 0xFFFFFFFFFFFFF000uLL;
        v150 = (v40 & 0xFFFFFFFFFFFFF000uLL) - 1;
        while ( 2 )
        {
          v80 = v78;
          while ( 1 )
          {
            v81 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int64, __int64 *))(v3 + 1128))(
                    v79,
                    0LL,
                    v58,
                    v59);
            if ( v81 != -1073741267 )
            {
              break;
            }
            if ( !v77 )
            {
              goto LABEL_100;
            }
            if ( v78 > 1u )
            {
              goto LABEL_98;
            }
            v80 = v78;
            __writecr8(v78);
            KeGetCurrentIrql();
            __writecr8(2uLL);
          }
          if ( v81 < 0 )
          {
LABEL_100:
            __writecr8(v80);
            goto LABEL_101;
          }
LABEL_98:
          v79 += 4096LL;
          v150 += 4096LL;
          if ( v150 != ((v40 + 4095) | 0xFFF) )
          {
            continue;
          }
          break;
        }
        __writecr8(v80);
      }
      else
      {
LABEL_101:
        if ( !*(_DWORD *)(v3 + 2296) )
        {
          *(_QWORD *)(v3 + 2304) = v3 - 0x5C5FC0A76E374B18LL;
          *(_QWORD *)(v3 + 2312) = (char *)v2 - 0x4C48B4211BBACBEBLL;
          *(_QWORD *)(v3 + 2320) = *v2;
          *(_QWORD *)(v3 + 2328) = v40;
          *(_DWORD *)(v3 + 2296) = 1;
          __ba(v3, 0LL);
        }
      }
LABEL_80:
      *(_DWORD *)(v3 + 2088) += 0x10000;
      v28 = v2 + 12;
      LODWORD(v31) = v128;
      v27 = v125;
      v32 = v131;
    }
    v36 = v148 + 1;
    v148 = v36;
  }
  while ( v36 < 0x10 );
LABEL_82:
  v63 = *(_QWORD *)(v3 + 1336);
  v64 = KeGetCurrentIrql();
  __writecr8(0xFuLL);
  (*(void (__fastcall **)(__int64, __int64))(v3 + 336))(v63, v33);
  v65 = **(unsigned int ***)(v3 + 1560);
  v66 = v65 + 4;
  v67 = *((_BYTE *)v65 + 12);
  v68 = (unsigned __int64)&v65[6 * *v65 + 4];
  while ( 2 )
  {
    v69 = 24LL;
    v70 = (char *)(v2 + 6);
    v71 = v66;
    while ( 1 )
    {
      v72 = *(_QWORD *)v71;
      v71 += 2;
      v73 = *(_QWORD *)v70;
      v70 += 8;
      if ( v72 != v73 )
      {
        break;
      }
      v69 = (unsigned int)(v69 - 8);
      if ( (unsigned int)v69 < 8 )
      {
        v74 = (_DWORD)v69 == 0;
        while ( !v74 )
        {
          v75 = *(_BYTE *)v71;
          v71 = (unsigned int *)((char *)v71 + 1);
          v76 = *v70++;
          if ( v75 != v76 )
          {
            goto LABEL_173;
          }
          v74 = (_DWORD)v69 == 1;
          v69 = (unsigned int)(v69 - 1);
        }
        goto LABEL_174;
      }
    }
LABEL_173:
    v66 += 6;
    if ( (unsigned __int64)v66 < v68 )
    {
      continue;
    }
    break;
  }
LABEL_174:
  (*(void (__fastcall **)(_QWORD, __int64, char *, unsigned int *))(v3 + 400))(*(_QWORD *)(v3 + 1336), v69, v70, v71);
  __writecr8(v64);
  if ( !v67 )
  {
    goto LABEL_185;
  }
  if ( (*(_DWORD *)(v3 + 2452) & 0x10) != 0 && !*(_DWORD *)(v3 + 2296) )
  {
    *(_QWORD *)(v3 + 2304) = v3 - 0x5C5FC0A76E374B18LL;
    *(_QWORD *)(v3 + 2312) = (char *)v2 - 0x4C48B4211BBACBEBLL;
    *(_QWORD *)(v3 + 2320) = *v2;
    *(_QWORD *)(v3 + 2328) = 1LL;
    *(_DWORD *)(v3 + 2296) = 1;
    __ba(v3, 0LL);
  }
  if ( *((_QWORD *)v2 + 3) != 1LL )
  {
LABEL_185:
    if ( v66 == (unsigned int *)v68 && !*(_DWORD *)(v3 + 2296) )
    {
      *(_QWORD *)(v3 + 2304) = v3 - 0x5C5FC0A76E374B18LL;
      *(_QWORD *)(v3 + 2312) = (char *)v2 - 0x4C48B4211BBACBEBLL;
      *(_QWORD *)(v3 + 2320) = *v2;
      *(_QWORD *)(v3 + 2328) = v66;
      *(_DWORD *)(v3 + 2296) = 1;
      __ba(v3, 0LL);
    }
  }
  *(_DWORD *)(v3 + 2084) = 0;
}
