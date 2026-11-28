/*
 * XREFs of inflate @ 0x1800E5E80
 * Callers:
 *     ?InflateData@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800E5D28 (-InflateData@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@V-$.c)
 *     ZippCdeExtractCompressed @ 0x1803094D4 (ZippCdeExtractCompressed.c)
 * Callees:
 *     inflate_fast @ 0x1800E7760 (inflate_fast.c)
 *     updatewindow @ 0x1800E7CD4 (updatewindow.c)
 *     inflate_table @ 0x1800E7E0C (inflate_table.c)
 *     crc32 @ 0x1800E85F0 (crc32.c)
 *     adler32 @ 0x1800E8A64 (adler32.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall inflate(unsigned __int8 *a1, int a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // r9
  int *v4; // rbx
  _BYTE *v5; // rdi
  unsigned __int8 *v6; // r10
  unsigned int v7; // r14d
  _DWORD *v8; // rdx
  unsigned int v9; // r13d
  unsigned int v10; // esi
  unsigned int v11; // r12d
  unsigned int v12; // r11d
  unsigned int v13; // r15d
  int v14; // eax
  __int64 v15; // r14
  unsigned int v16; // edx
  unsigned int v17; // esi
  unsigned int v18; // ecx
  unsigned int v19; // r11d
  unsigned int v20; // r10d
  int v21; // eax
  unsigned int v22; // edx
  __int64 v23; // r14
  unsigned int v24; // edx
  unsigned int v25; // r10d
  unsigned int v26; // ecx
  unsigned int v27; // r11d
  int v28; // ecx
  unsigned int v29; // edx
  int v30; // eax
  __int64 v31; // rax
  unsigned int v32; // ecx
  _BYTE *v33; // rdx
  unsigned int v34; // eax
  __int64 v35; // rdx
  int v36; // eax
  int v37; // edx
  unsigned int v38; // ecx
  unsigned int v39; // r14d
  __int64 v40; // r11
  int v41; // esi
  unsigned int v42; // eax
  unsigned int v43; // edx
  int v44; // eax
  bool v45; // zf
  unsigned int v46; // edi
  unsigned int v47; // ecx
  int v48; // edx
  int v49; // r8d
  int v50; // eax
  __int64 result; // rax
  const char *v52; // rax
  int v53; // eax
  unsigned int v54; // r12d
  int v55; // edx
  int v56; // edx
  int v57; // eax
  int v58; // eax
  char v59; // al
  unsigned int v60; // r12d
  int v61; // eax
  int v62; // eax
  int v63; // esi
  int v64; // r8d
  int v65; // eax
  int v66; // edx
  __int64 v67; // rax
  unsigned int v68; // eax
  unsigned int v69; // ecx
  int v70; // eax
  int v71; // edx
  int v72; // ecx
  int v73; // ecx
  unsigned int v74; // ecx
  unsigned int v75; // eax
  unsigned int v76; // esi
  char v77; // cl
  unsigned int v78; // r12d
  char v79; // dl
  unsigned int v80; // ecx
  int v81; // eax
  unsigned int v82; // edx
  unsigned int v83; // eax
  __int16 v84; // cx
  int v85; // eax
  int v86; // ecx
  unsigned int v87; // eax
  int v88; // eax
  int *v89; // rdx
  int v90; // eax
  __int64 v91; // rax
  __int64 v92; // rcx
  unsigned int v93; // ecx
  __int64 v94; // rax
  int v95; // eax
  unsigned int v96; // ecx
  unsigned int v97; // esi
  __int64 v98; // rdx
  __int64 v99; // r10
  unsigned int v100; // r8d
  unsigned int v101; // eax
  unsigned int v102; // r9d
  __int64 v103; // rax
  unsigned __int8 v104; // r14
  __int64 v105; // rax
  __int64 v106; // rdx
  __int64 v107; // rcx
  int v108; // eax
  __int64 v109; // rax
  unsigned __int8 v110; // r14
  __int64 v111; // rax
  __int64 v112; // rdx
  __int64 v113; // rcx
  int v114; // eax
  int v115; // edx
  int v116; // eax
  int v117; // eax
  unsigned int v118; // r12d
  int v119; // edx
  int v120; // eax
  unsigned int v121; // r11d
  __int64 v122; // rcx
  _BYTE *v123; // rdx
  int v124; // eax
  int v125; // eax
  int v126; // eax
  int v127; // eax
  int v128; // eax
  __int64 v129; // rax
  int v130; // eax
  __int64 v131; // rax
  int v132; // eax
  int v133; // eax
  int v134; // eax
  int v135; // eax
  __int64 v136; // rax
  __int64 v137; // rax
  int v138; // eax
  int v139; // ecx
  int v140; // eax
  int v141; // eax
  __int64 v142; // rcx
  __int64 v143; // rdx
  int v144; // eax
  unsigned __int8 *Src; // [rsp+30h] [rbp-38h]
  unsigned int v146; // [rsp+38h] [rbp-30h] BYREF
  unsigned int v147; // [rsp+3Ch] [rbp-2Ch]
  unsigned int v148; // [rsp+40h] [rbp-28h]
  int v149; // [rsp+44h] [rbp-24h] BYREF
  int v150; // [rsp+48h] [rbp-20h] BYREF
  int v151; // [rsp+4Ch] [rbp-1Ch] BYREF
  int v152; // [rsp+50h] [rbp-18h] BYREF
  int v153; // [rsp+54h] [rbp-14h] BYREF
  unsigned int v154; // [rsp+58h] [rbp-10h]
  unsigned int v157; // [rsp+C0h] [rbp+58h]
  unsigned int v158; // [rsp+C8h] [rbp+60h]

  v3 = (unsigned __int64)a1;
  if ( !a1 )
    return 4294967294LL;
  v4 = (int *)*((_QWORD *)a1 + 5);
  if ( !v4 )
    return 4294967294LL;
  v5 = (_BYTE *)*((_QWORD *)a1 + 2);
  if ( !v5 )
    return 4294967294LL;
  v6 = *(unsigned __int8 **)a1;
  Src = *(unsigned __int8 **)a1;
  if ( !*(_QWORD *)a1 )
  {
    if ( *((_DWORD *)a1 + 2) )
      return 4294967294LL;
  }
  if ( *v4 == 11 )
  {
    *v4 = 12;
    v6 = *(unsigned __int8 **)a1;
    v5 = (_BYTE *)*((_QWORD *)a1 + 2);
    Src = *(unsigned __int8 **)a1;
  }
  v7 = *((_DWORD *)a1 + 6);
  v8 = v4 + 26;
  v9 = *((_DWORD *)a1 + 2);
  v10 = 0;
  v11 = v4[16];
  v12 = v7;
  v13 = v4[17];
  v147 = 0;
  v158 = v7;
  v148 = v9;
  v157 = v7;
  while ( 1 )
  {
LABEL_8:
    v14 = *v4;
    if ( *v4 == 20 )
      goto LABEL_9;
    if ( v14 == 25 )
      break;
    a3 = (unsigned __int64)&_ImageBase;
    switch ( v14 )
    {
      case 0:
        v66 = v4[2];
        if ( v66 )
        {
          while ( v13 < 0x10 )
          {
            if ( !v9 )
              goto LABEL_82;
            v138 = *v6++ << v13;
            v11 += v138;
            Src = v6;
            --v9;
            v13 += 8;
          }
          if ( (v66 & 2) != 0 && v11 == 35615 )
          {
            v4[6] = 0;
            LOWORD(v146) = -29921;
            v149 = v4[6];
            ((void (__fastcall *)(unsigned int *, __int64, int *, unsigned __int64))g_pfnIppsCRC32_8u)(
              &v146,
              2LL,
              &v149,
              v3);
            v8 = v4 + 26;
            v6 = Src;
            v11 = 0;
            v3 = (unsigned __int64)a1;
            v13 = 0;
            v12 = v157;
            v4[6] = v149;
            *v4 = 1;
          }
          else
          {
            v67 = *((_QWORD *)v4 + 4);
            v4[4] = 0;
            if ( v67 )
            {
              *(_DWORD *)(v67 + 64) = -1;
              v66 = v4[2];
            }
            if ( (v66 & 1) != 0
              && (v11 >> 8) + ((unsigned __int8)v11 << 8) == 31 * (((v11 >> 8) + ((unsigned __int8)v11 << 8)) / 0x1F) )
            {
              if ( (v11 & 0xF) == 8 )
              {
                v68 = v4[10];
                v13 -= 4;
                v11 >>= 4;
                v69 = (v11 & 0xF) + 8;
                if ( v68 )
                {
                  if ( v69 > v68 )
                  {
                    *(_QWORD *)(v3 + 32) = "invalid window size";
                    v8 = v4 + 26;
                    *v4 = 29;
                    continue;
                  }
                }
                else
                {
                  v4[10] = v69;
                }
                v4[5] = 1 << v69;
                v126 = adler32(0LL, 0LL, 0LL);
                v3 = (unsigned __int64)a1;
                v8 = v4 + 26;
                v6 = Src;
                v13 = 0;
                v12 = v157;
                v4[6] = v126;
                *((_DWORD *)a1 + 19) = v126;
                *v4 = ~BYTE1(v11) & 2 | 9;
                v11 = 0;
              }
              else
              {
                *(_QWORD *)(v3 + 32) = "unknown compression method";
                v8 = v4 + 26;
                *v4 = 29;
              }
            }
            else
            {
              *(_QWORD *)(v3 + 32) = "incorrect header check";
              v8 = v4 + 26;
              *v4 = 29;
            }
          }
        }
        else
        {
          *v4 = 12;
          v8 = v4 + 26;
        }
        continue;
      case 1:
        while ( 2 )
        {
          if ( v13 < 0x10 )
          {
            if ( v9 )
            {
              v132 = *v6++ << v13;
              v11 += v132;
              Src = v6;
              --v9;
              v13 += 8;
              continue;
            }
            goto LABEL_82;
          }
          break;
        }
        v4[4] = v11;
        if ( (_BYTE)v11 != 8 )
        {
          *(_QWORD *)(v3 + 32) = "unknown compression method";
          *v4 = 29;
          continue;
        }
        if ( (v11 & 0xE000) != 0 )
        {
          *(_QWORD *)(v3 + 32) = "unknown header flags set";
          *v4 = 29;
          continue;
        }
        v89 = (int *)*((_QWORD *)v4 + 4);
        LOWORD(v90) = v11;
        if ( v89 )
        {
          *v89 = BYTE1(v11) & 1;
          v90 = v4[4];
        }
        if ( (v90 & 0x200) != 0 )
        {
          LOBYTE(v146) = 8;
          BYTE1(v146) = BYTE1(v11);
          v150 = v4[6];
          ((void (__fastcall *)(unsigned int *, __int64, int *, unsigned __int64))g_pfnIppsCRC32_8u)(
            &v146,
            2LL,
            &v150,
            v3);
          v6 = Src;
          v4[6] = v150;
        }
        v11 = 0;
        *v4 = 2;
        v13 = 0;
LABEL_191:
        while ( v13 < 0x20 )
        {
          if ( !v9 )
            goto LABEL_82;
          v133 = *v6++ << v13;
          v11 += v133;
          Src = v6;
          --v9;
          v13 += 8;
        }
        v91 = *((_QWORD *)v4 + 4);
        if ( v91 )
          *(_DWORD *)(v91 + 4) = v11;
        if ( (v4[4] & 0x200) != 0 )
        {
          v146 = v11;
          v151 = v4[6];
          ((void (__fastcall *)(unsigned int *, __int64, int *, unsigned __int64))g_pfnIppsCRC32_8u)(
            &v146,
            4LL,
            &v151,
            v3);
          v4[6] = v151;
        }
        v6 = Src;
        v11 = 0;
        v13 = 0;
        *v4 = 3;
LABEL_197:
        while ( v13 < 0x10 )
        {
          if ( !v9 )
            goto LABEL_82;
          v134 = *v6++ << v13;
          v11 += v134;
          Src = v6;
          --v9;
          v13 += 8;
        }
        v92 = *((_QWORD *)v4 + 4);
        if ( v92 )
        {
          *(_DWORD *)(v92 + 8) = (unsigned __int8)v11;
          v93 = v11 >> 8;
          *(_DWORD *)(*((_QWORD *)v4 + 4) + 12LL) = v11 >> 8;
        }
        else
        {
          v93 = v11 >> 8;
        }
        if ( (v4[4] & 0x200) != 0 )
        {
          LOBYTE(v146) = v11;
          BYTE1(v146) = v93;
          v152 = v4[6];
          ((void (__fastcall *)(unsigned int *, __int64, int *, unsigned __int64))g_pfnIppsCRC32_8u)(
            &v146,
            2LL,
            &v152,
            v3);
          v4[6] = v152;
        }
        v6 = Src;
        v11 = 0;
        v13 = 0;
        *v4 = 4;
LABEL_203:
        if ( (v4[4] & 0x400) != 0 )
        {
          while ( v13 < 0x10 )
          {
            if ( !v9 )
              goto LABEL_82;
            v135 = *v6++ << v13;
            v11 += v135;
            Src = v6;
            --v9;
            v13 += 8;
          }
          v94 = *((_QWORD *)v4 + 4);
          v4[18] = v11;
          if ( v94 )
            *(_DWORD *)(v94 + 24) = v11;
          if ( (v4[4] & 0x200) != 0 )
          {
            LOWORD(v146) = v11;
            v153 = v4[6];
            ((void (__fastcall *)(unsigned int *, __int64, int *, unsigned __int64))g_pfnIppsCRC32_8u)(
              &v146,
              2LL,
              &v153,
              v3);
            v4[6] = v153;
          }
          v11 = 0;
          v13 = 0;
        }
        else
        {
          v136 = *((_QWORD *)v4 + 4);
          if ( v136 )
            *(_QWORD *)(v136 + 16) = 0LL;
        }
        v6 = Src;
        *v4 = 5;
LABEL_211:
        v95 = v4[4];
        if ( (v95 & 0x400) != 0 )
        {
          v96 = v4[18];
          v97 = v9;
          if ( v96 <= v9 )
            v97 = v4[18];
          if ( v97 )
          {
            v98 = *((_QWORD *)v4 + 4);
            if ( v98 )
            {
              v99 = *(_QWORD *)(v98 + 16);
              if ( v99 )
              {
                v100 = *(_DWORD *)(v98 + 28);
                v101 = v97;
                v102 = *(_DWORD *)(v98 + 24) - v96;
                if ( v97 + v102 > v100 )
                  v101 = v100 - v102;
                memcpy_0((void *)(v99 + v102), Src, v101);
                v95 = v4[4];
              }
            }
            if ( (v95 & 0x200) != 0 )
              v4[6] = crc32((unsigned int)v4[6], Src, v97);
            v9 -= v97;
            v6 = &Src[v97];
            v4[18] -= v97;
            v96 = v4[18];
            Src = v6;
          }
          if ( v96 )
            goto LABEL_82;
          v10 = 0;
        }
        v4[18] = 0;
        *v4 = 6;
LABEL_226:
        if ( (v4[4] & 0x800) != 0 )
        {
          if ( !v9 )
            goto LABEL_82;
          do
          {
            v103 = v10++;
            v104 = v6[v103];
            v105 = *((_QWORD *)v4 + 4);
            if ( v105 )
            {
              v106 = *(_QWORD *)(v105 + 32);
              if ( v106 )
              {
                v107 = (unsigned int)v4[18];
                if ( (unsigned int)v107 < *(_DWORD *)(v105 + 40) )
                {
                  *(_BYTE *)(v107 + v106) = v104;
                  ++v4[18];
                }
              }
            }
          }
          while ( v104 && v10 < v9 );
          if ( (v4[4] & 0x200) != 0 )
          {
            v108 = crc32((unsigned int)v4[6], v6, v10);
            v6 = Src;
            v4[6] = v108;
          }
          v9 -= v10;
          v6 += v10;
          Src = v6;
          if ( v104 )
            goto LABEL_82;
          v10 = 0;
        }
        else
        {
          v137 = *((_QWORD *)v4 + 4);
          if ( v137 )
            *(_QWORD *)(v137 + 32) = 0LL;
        }
        v4[18] = 0;
        *v4 = 7;
LABEL_239:
        if ( (v4[4] & 0x1000) != 0 )
        {
          if ( !v9 )
            goto LABEL_82;
          do
          {
            v109 = v10++;
            v110 = v6[v109];
            v111 = *((_QWORD *)v4 + 4);
            if ( v111 )
            {
              v112 = *(_QWORD *)(v111 + 48);
              if ( v112 )
              {
                v113 = (unsigned int)v4[18];
                if ( (unsigned int)v113 < *(_DWORD *)(v111 + 56) )
                {
                  *(_BYTE *)(v113 + v112) = v110;
                  ++v4[18];
                }
              }
            }
          }
          while ( v110 && v10 < v9 );
          if ( (v4[4] & 0x200) != 0 )
          {
            v114 = crc32((unsigned int)v4[6], v6, v10);
            v6 = Src;
            v4[6] = v114;
          }
          v9 -= v10;
          v6 += v10;
          Src = v6;
          if ( v110 )
            goto LABEL_82;
          v10 = 0;
        }
        else
        {
          v129 = *((_QWORD *)v4 + 4);
          if ( v129 )
            *(_QWORD *)(v129 + 48) = 0LL;
        }
        v7 = v158;
        v3 = (unsigned __int64)a1;
        v12 = v157;
        *v4 = 8;
LABEL_252:
        v115 = v4[4];
        if ( (v115 & 0x200) != 0 )
        {
          while ( v13 < 0x10 )
          {
            if ( !v9 )
              goto LABEL_82;
            v130 = *v6++ << v13;
            v11 += v130;
            Src = v6;
            --v9;
            v13 += 8;
          }
          if ( v11 != *((unsigned __int16 *)v4 + 12) )
          {
            *(_QWORD *)(v3 + 32) = "header crc mismatch";
            v8 = v4 + 26;
            *v4 = 29;
            continue;
          }
          v11 = 0;
          v13 = 0;
        }
        v131 = *((_QWORD *)v4 + 4);
        if ( v131 )
        {
          *(_DWORD *)(v131 + 60) = (v115 >> 9) & 1;
          *(_DWORD *)(*((_QWORD *)v4 + 4) + 64LL) = 1;
        }
        v4[6] = 0;
        v8 = v4 + 26;
        *(_DWORD *)(v3 + 76) = 0;
        *v4 = 11;
        continue;
      case 2:
        goto LABEL_191;
      case 3:
        goto LABEL_197;
      case 4:
        goto LABEL_203;
      case 5:
        goto LABEL_211;
      case 6:
        goto LABEL_226;
      case 7:
        goto LABEL_239;
      case 8:
        goto LABEL_252;
      case 9:
        while ( 2 )
        {
          if ( v13 < 0x20 )
          {
            if ( v9 )
            {
              v127 = *v6++ << v13;
              v11 += v127;
              Src = v6;
              --v9;
              v13 += 8;
              continue;
            }
          }
          else
          {
            v13 = 0;
            v57 = HIBYTE(v11) + (((v11 << 16) + (v11 & 0xFF00)) << 8) + ((v11 >> 8) & 0xFF00);
            v11 = 0;
            v4[6] = v57;
            *(_DWORD *)(v3 + 76) = v57;
            *v4 = 10;
LABEL_108:
            if ( !v4[3] )
            {
              *(_QWORD *)(v3 + 16) = v5;
              result = 2LL;
              *(_DWORD *)(v3 + 24) = v7;
              *(_QWORD *)v3 = v6;
              *(_DWORD *)(v3 + 8) = v9;
              v4[16] = v11;
              v4[17] = v13;
              return result;
            }
            v58 = adler32(0LL, 0LL, 0LL);
            v3 = (unsigned __int64)a1;
            v8 = v4 + 26;
            v6 = Src;
            v12 = v157;
            v4[6] = v58;
            *((_DWORD *)a1 + 19) = v58;
            *v4 = 11;
LABEL_110:
            if ( (unsigned int)(a2 - 5) > 1 )
            {
LABEL_111:
              if ( v4[1] )
              {
                *v4 = 26;
                v86 = v13 & 7;
                v11 >>= v86;
                v13 -= v86;
                goto LABEL_8;
              }
              while ( v13 < 3 )
              {
                if ( !v9 )
                  goto LABEL_82;
                v116 = *v6++ << v13;
                v11 += v116;
                Src = v6;
                --v9;
                v13 += 8;
              }
              v59 = v11;
              v60 = v11 >> 1;
              v4[1] = v59 & 1;
              v61 = v60 & 3;
              if ( v61 == 2 )
              {
                *v4 = 16;
              }
              else
              {
                if ( (v60 & 3) == 0 )
                {
                  v11 = v60 >> 2;
                  v13 -= 3;
                  *v4 = 13;
                  goto LABEL_8;
                }
                v62 = v61 - 1;
                if ( v62 )
                {
                  if ( v62 == 2 )
                  {
                    v11 = v60 >> 2;
                    *(_QWORD *)(v3 + 32) = "invalid block type";
                    v13 -= 3;
                    *v4 = 29;
                    goto LABEL_8;
                  }
                }
                else
                {
                  *((_QWORD *)v4 + 11) = &unk_1803590F0;
                  *((_QWORD *)v4 + 12) = &unk_180359070;
                  *v8 = 9;
                  v4[27] = 5;
                  *v4 = 19;
                  if ( a2 == 6 )
                  {
                    v11 = v60 >> 2;
                    v13 -= 3;
                    goto LABEL_82;
                  }
                }
              }
              v11 = v60 >> 2;
              v13 -= 3;
              goto LABEL_8;
            }
          }
          goto LABEL_82;
        }
      case 10:
        goto LABEL_108;
      case 11:
        goto LABEL_110;
      case 12:
        goto LABEL_111;
      case 13:
        v72 = v13 & 7;
        v11 >>= v72;
        v13 -= v72;
        while ( 2 )
        {
          if ( v13 < 0x20 )
          {
            if ( v9 )
            {
              v128 = *v6++ << v13;
              v11 += v128;
              Src = v6;
              --v9;
              v13 += 8;
              continue;
            }
          }
          else
          {
            v73 = (unsigned __int16)v11;
            if ( (unsigned __int16)v11 != ~v11 >> 16 )
            {
              *(_QWORD *)(v3 + 32) = "invalid stored block lengths";
              *v4 = 29;
              goto LABEL_8;
            }
            v11 = 0;
            v4[18] = v73;
            v13 = 0;
            *v4 = 14;
            if ( a2 != 6 )
            {
LABEL_155:
              *v4 = 15;
LABEL_156:
              v74 = v4[18];
              if ( !v74 )
              {
                *v4 = 11;
                goto LABEL_8;
              }
              v75 = v9;
              v76 = v7;
              if ( v74 <= v9 )
                v75 = v4[18];
              if ( v75 <= v7 )
                v76 = v75;
              if ( v76 )
              {
                memcpy_0(v5, v6, v76);
                v8 = v4 + 26;
                v4[18] -= v76;
                v7 -= v76;
                v3 = (unsigned __int64)a1;
                v9 -= v76;
                v12 = v157;
                v6 = &Src[v76];
                v158 = v7;
                v5 += v76;
                Src = v6;
                v10 = 0;
                goto LABEL_8;
              }
            }
          }
          goto LABEL_82;
        }
      case 14:
        goto LABEL_155;
      case 15:
        goto LABEL_156;
      case 16:
        while ( 2 )
        {
          if ( v13 < 0xE )
          {
            if ( v9 )
            {
              v88 = *v6++ << v13;
              v11 += v88;
              Src = v6;
              --v9;
              v13 += 8;
              continue;
            }
            goto LABEL_82;
          }
          break;
        }
        v77 = v11;
        v13 -= 14;
        v78 = v11 >> 5;
        v79 = v78;
        v80 = (v77 & 0x1F) + 257;
        v78 >>= 5;
        v4[29] = v80;
        v81 = v78 & 0xF;
        v11 = v78 >> 4;
        v82 = (v79 & 0x1F) + 1;
        v4[30] = v82;
        v4[28] = v81 + 4;
        if ( v80 > 0x11E || v82 > 0x1E )
        {
          *(_QWORD *)(v3 + 32) = "too many length or distance symbols";
          v8 = v4 + 26;
          *v4 = 29;
          continue;
        }
        v4[31] = 0;
        v8 = v4 + 26;
        *v4 = 17;
LABEL_167:
        while ( 1 )
        {
          v83 = v4[31];
          if ( v83 >= v4[28] )
            break;
          while ( v13 < 3 )
          {
            if ( !v9 )
              goto LABEL_82;
            v85 = *v6++ << v13;
            v11 += v85;
            Src = v6;
            --v9;
            v13 += 8;
          }
          v84 = v11 & 7;
          v11 >>= 3;
          *((_WORD *)v4 + (unsigned __int16)word_18038A520[v4[31]++] + 68) = v84;
          v13 -= 3;
        }
        if ( v83 < 0x13 )
        {
          do
            *((_WORD *)v4 + (unsigned __int16)word_18038A520[v4[31]++] + 68) = 0;
          while ( (unsigned int)v4[31] < 0x13 );
        }
        *v8 = 7;
        *((_QWORD *)v4 + 11) = v4 + 338;
        *((_QWORD *)v4 + 16) = v4 + 338;
        v87 = inflate_table(0, (int)v4 + 136, 19, (int)v4 + 128, (__int64)(v4 + 26), (__int64)(v4 + 194));
        v6 = Src;
        v8 = v4 + 26;
        v147 = v87;
        if ( v87 )
        {
          v3 = (unsigned __int64)a1;
          v12 = v157;
          *((_QWORD *)a1 + 4) = "invalid code lengths set";
          *v4 = 29;
          continue;
        }
        v4[31] = 0;
        *v4 = 18;
LABEL_57:
        v38 = v4[31];
        while ( 1 )
        {
          a3 = (unsigned int)v4[29];
          v39 = a3 + v4[30];
          if ( v38 >= v39 )
            break;
          v40 = *((_QWORD *)v4 + 11);
          v41 = (1 << *v8) - 1;
          while ( 1 )
          {
            v154 = *(_DWORD *)(v40 + 4LL * (v11 & v41));
            v3 = v154 >> 8;
            a3 = v3;
            if ( BYTE1(v154) <= v13 )
              break;
            if ( !v9 )
              goto LABEL_82;
            --v9;
            v11 += *Src++ << v13;
            v13 += 8;
          }
          if ( HIWORD(v154) >= 0x10u )
          {
            if ( HIWORD(v154) == 16 )
            {
              v6 = Src;
              a3 = (unsigned int)(unsigned __int8)v3 + 2;
              while ( v13 < (unsigned int)a3 )
              {
                if ( !v9 )
                  goto LABEL_82;
                v120 = *v6++ << v13;
                v11 += v120;
                Src = v6;
                --v9;
                v13 += 8;
              }
              v70 = v4[31];
              v11 >>= v3;
              v13 -= (unsigned __int8)v3;
              if ( !v70 )
              {
                v3 = (unsigned __int64)a1;
                *((_QWORD *)a1 + 4) = "invalid bit length repeat";
                *v4 = 29;
LABEL_16:
                v7 = v158;
                v8 = v4 + 26;
                v12 = v157;
LABEL_17:
                v10 = 0;
                goto LABEL_8;
              }
              v13 -= 2;
              v71 = v11 & 3;
              v11 >>= 2;
              v56 = v71 + 3;
              a3 = *((unsigned __int16 *)v4 + (unsigned int)(v70 - 1) + 68);
            }
            else if ( HIWORD(v154) == 17 )
            {
              a3 = (unsigned __int8)v3;
              v3 = (unsigned __int64)Src;
              while ( v13 < (int)a3 + 3 )
              {
                if ( !v9 )
                  goto LABEL_82;
                v117 = *(unsigned __int8 *)v3++ << v13;
                v11 += v117;
                Src = (unsigned __int8 *)v3;
                --v9;
                v13 += 8;
              }
              v54 = v11 >> a3;
              v13 += -3 - a3;
              v55 = v54 & 7;
              v11 = v54 >> 3;
              v56 = v55 + 3;
              a3 = 0LL;
            }
            else
            {
              v3 = (unsigned __int64)Src;
              a3 = BYTE1(v154);
              while ( v13 < (unsigned int)BYTE1(v154) + 7 )
              {
                if ( !v9 )
                  goto LABEL_82;
                v125 = *(unsigned __int8 *)v3++ << v13;
                v11 += v125;
                Src = (unsigned __int8 *)v3;
                --v9;
                v13 += 8;
              }
              v118 = v11 >> SBYTE1(v154);
              v13 += -7 - BYTE1(v154);
              v119 = v118 & 0x7F;
              v11 = v118 >> 7;
              v56 = v119 + 11;
              a3 = 0LL;
            }
            if ( v56 + v4[31] > v39 )
            {
              v52 = "invalid bit length repeat";
LABEL_174:
              v3 = (unsigned __int64)a1;
              goto LABEL_93;
            }
            do
            {
              *((_WORD *)v4 + (unsigned int)v4[31] + 68) = a3;
              v38 = v4[31] + 1;
              v4[31] = v38;
              --v56;
            }
            while ( v56 );
          }
          else
          {
            while ( v13 < BYTE1(v154) )
            {
              if ( !v9 )
                goto LABEL_82;
              --v9;
              a3 = (unsigned __int64)(Src + 1);
              v11 += *Src++ << v13;
              v13 += 8;
            }
            v11 >>= SBYTE1(v154);
            v13 -= BYTE1(v154);
            *((_WORD *)v4 + (unsigned int)v4[31]++ + 68) = HIWORD(v154);
            v38 = v4[31];
          }
          v6 = Src;
          v8 = v4 + 26;
        }
        v7 = v158;
        v3 = (unsigned __int64)a1;
        v12 = v157;
        if ( *v4 == 29 )
          goto LABEL_17;
        if ( !*((_WORD *)v4 + 324) )
        {
          v3 = (unsigned __int64)a1;
          v10 = 0;
          *((_QWORD *)a1 + 4) = "invalid code -- missing end-of-block";
          *v4 = 29;
          continue;
        }
        *v8 = 9;
        *((_QWORD *)v4 + 16) = v4 + 338;
        *((_QWORD *)v4 + 11) = v4 + 338;
        v147 = inflate_table(1, (int)v4 + 136, a3, (int)v4 + 128, (__int64)(v4 + 26), (__int64)(v4 + 194));
        if ( v147 )
        {
          v52 = "invalid literal/lengths set";
          goto LABEL_174;
        }
        v64 = v4[30];
        *((_QWORD *)v4 + 12) = *((_QWORD *)v4 + 16);
        v65 = v4[29] + 68;
        v4[27] = 6;
        v147 = inflate_table(2, (int)v4 + 2 * v65, v64, (int)v4 + 128, (__int64)(v4 + 27), (__int64)(v4 + 194));
        if ( v147 )
        {
          v3 = (unsigned __int64)a1;
          v52 = "invalid distances set";
          goto LABEL_93;
        }
        *v4 = 19;
        if ( a2 == 6 )
          goto LABEL_82;
        v7 = v158;
        v8 = v4 + 26;
        v6 = Src;
        v10 = 0;
        v3 = (unsigned __int64)a1;
        v12 = v157;
LABEL_127:
        *v4 = 20;
        break;
      case 17:
        goto LABEL_167;
      case 18:
        goto LABEL_57;
      case 19:
        goto LABEL_127;
      case 21:
        goto LABEL_26;
      case 22:
        goto LABEL_28;
      case 23:
        goto LABEL_34;
      case 24:
        goto LABEL_38;
      case 26:
        if ( !v4[2] )
          goto LABEL_78;
        while ( 2 )
        {
          if ( v13 < 0x20 )
          {
            if ( v9 )
            {
              v141 = *v6++ << v13;
              v11 += v141;
              Src = v6;
              --v9;
              v13 += 8;
              continue;
            }
          }
          else
          {
            v121 = v12 - v7;
            *(_DWORD *)(v3 + 28) += v121;
            v4[7] += v121;
            if ( v121 )
            {
              v122 = (unsigned int)v4[6];
              v123 = &v5[-v121];
              if ( v4[4] )
                v124 = crc32(v122, v123, v121);
              else
                v124 = adler32(v122, v123, v121);
              v3 = (unsigned __int64)a1;
              v8 = v4 + 26;
              v6 = Src;
              v4[6] = v124;
              *((_DWORD *)a1 + 19) = v124;
            }
            v12 = v7;
            v157 = v7;
            v139 = v11;
            if ( !v4[4] )
              v139 = HIBYTE(v11) + ((v11 >> 8) & 0xFF00) + (((v11 << 16) + (v11 & 0xFF00)) << 8);
            if ( v139 != v4[6] )
            {
              *(_QWORD *)(v3 + 32) = "incorrect data check";
              *v4 = 29;
              goto LABEL_8;
            }
            v11 = 0;
            v13 = 0;
LABEL_78:
            *v4 = 27;
LABEL_79:
            if ( v4[2] && v4[4] )
            {
              while ( v13 < 0x20 )
              {
                if ( !v9 )
                  goto LABEL_82;
                v140 = *v6++ << v13;
                v11 += v140;
                Src = v6;
                --v9;
                v13 += 8;
              }
              if ( v11 != v4[7] )
              {
                *(_QWORD *)(v3 + 32) = "incorrect length check";
                *v4 = 29;
                goto LABEL_8;
              }
              v11 = 0;
              v13 = 0;
            }
            *v4 = 28;
LABEL_81:
            v147 = 1;
          }
          goto LABEL_82;
        }
      case 27:
        goto LABEL_79;
      case 28:
        goto LABEL_81;
      case 29:
        v147 = -3;
        goto LABEL_82;
      case 30:
        return 4294967292LL;
      default:
        return 4294967294LL;
    }
LABEL_9:
    if ( v7 >= 0x102 && v9 >= 6 )
    {
      *(_QWORD *)(v3 + 16) = v5;
      *(_DWORD *)(v3 + 24) = v7;
      *(_QWORD *)v3 = v6;
      *(_DWORD *)(v3 + 8) = v9;
      v4[16] = v11;
      v4[17] = v13;
      inflate_fast(v3, v12);
      v8 = v4 + 26;
      v3 = (unsigned __int64)a1;
      v11 = v4[16];
      v13 = v4[17];
      v12 = v157;
      v6 = *(unsigned __int8 **)a1;
      v7 = *((_DWORD *)a1 + 6);
      v5 = (_BYTE *)*((_QWORD *)a1 + 2);
      v9 = *((_DWORD *)a1 + 2);
      Src = *(unsigned __int8 **)a1;
      v158 = v7;
      if ( *v4 == 11 )
      {
        v4[1783] = -1;
        v8 = v4 + 26;
      }
      continue;
    }
    v15 = *((_QWORD *)v4 + 11);
    v3 = (unsigned int)((1 << *v8) - 1);
    v4[1783] = 0;
    while ( 1 )
    {
      v16 = *(_DWORD *)(v15 + 4LL * (v11 & (unsigned int)v3));
      a3 = v16 >> 8;
      v17 = HIWORD(v16);
      v19 = HIWORD(v16);
      if ( BYTE1(v16) <= v13 )
        break;
      if ( !v9 )
        goto LABEL_82;
      v21 = *v6++ << v13;
      v11 += v21;
      Src = v6;
      --v9;
      v13 += 8;
    }
    v3 = (unsigned __int8)v16;
    LOBYTE(v20) = BYTE1(v16);
    if ( (_BYTE)v16 && (v16 & 0xF0) == 0 )
    {
      a3 = BYTE1(v16);
      v18 = v16 >> 8;
      v37 = 1 << (BYTE1(v16) + v16);
      while ( 1 )
      {
        v3 = *(unsigned int *)(v15 + 4LL * (v17 + ((v11 & (v37 - 1)) >> v18)));
        v20 = *(_DWORD *)(v15 + 4LL * (v17 + ((v11 & (v37 - 1)) >> v18))) >> 8;
        v19 = HIWORD(*(_DWORD *)(v15 + 4LL * (v17 + ((v11 & (v37 - 1)) >> v18))));
        if ( (unsigned __int8)v18
           + (unsigned int)(unsigned __int8)BYTE1(*(_DWORD *)(v15 + 4LL * (v17 + ((v11 & (v37 - 1)) >> v18)))) <= v13 )
          break;
        if ( !v9 )
          goto LABEL_82;
        --v9;
        v11 += *Src++ << v13;
        v13 += 8;
      }
      v11 >>= v18;
      v13 -= (unsigned __int8)v18;
      v4[1783] = (unsigned __int8)v18;
      a3 = v20;
    }
    v4[1783] += (unsigned __int8)v20;
    v11 >>= v20;
    v13 -= (unsigned __int8)a3;
    v4[18] = v19;
    if ( !(_BYTE)v3 )
    {
      *v4 = 25;
LABEL_15:
      v6 = Src;
      v3 = (unsigned __int64)a1;
      goto LABEL_16;
    }
    if ( (v3 & 0x20) != 0 )
    {
      v4[1783] = -1;
      *v4 = 11;
      goto LABEL_15;
    }
    if ( (v3 & 0x40) != 0 )
    {
      v3 = (unsigned __int64)a1;
      v52 = "invalid literal/length code";
      goto LABEL_93;
    }
    v6 = Src;
    *v4 = 21;
    v4[20] = v3 & 0xF;
LABEL_26:
    v22 = v4[20];
    if ( v22 )
    {
      while ( v13 < v22 )
      {
        if ( !v9 )
          goto LABEL_82;
        v53 = *v6++ << v13;
        v11 += v53;
        Src = v6;
        --v9;
        v13 += 8;
      }
      v13 -= v22;
      v44 = v11 & ((1 << v22) - 1);
      v11 >>= v22;
      v4[18] += v44;
      v4[1783] += v22;
    }
    v4[1784] = v4[18];
    *v4 = 22;
LABEL_28:
    v23 = *((_QWORD *)v4 + 12);
    a3 = (unsigned int)((1 << v4[27]) - 1);
    while ( 1 )
    {
      v24 = *(_DWORD *)(v23 + 4LL * (v11 & (unsigned int)a3));
      v3 = v24 >> 8;
      v25 = HIWORD(v24);
      v27 = HIWORD(v24);
      if ( BYTE1(v24) <= v13 )
        break;
      if ( !v9 )
        goto LABEL_82;
      --v9;
      v11 += *Src++ << v13;
      v13 += 8;
    }
    if ( (v24 & 0xF0) != 0 )
    {
      a3 = (unsigned int)v4[1783];
    }
    else
    {
      a3 = BYTE1(v24);
      v26 = v24 >> 8;
      v63 = 1 << (BYTE1(v24) + v24);
      while ( 1 )
      {
        v24 = *(_DWORD *)(v23 + 4LL * (v25 + ((v11 & (v63 - 1)) >> v26)));
        v3 = v24 >> 8;
        v27 = HIWORD(v24);
        if ( (unsigned __int8)v26 + (unsigned int)BYTE1(v24) <= v13 )
          break;
        if ( !v9 )
          goto LABEL_82;
        --v9;
        v11 += *Src++ << v13;
        v13 += 8;
      }
      v11 >>= v26;
      v13 -= (unsigned __int8)v26;
      a3 = v4[1783] + (unsigned int)(unsigned __int8)v26;
    }
    v28 = (unsigned __int8)v3;
    v3 = (unsigned __int64)a1;
    v13 -= v28;
    v11 >>= v28;
    v4[1783] = a3 + v28;
    if ( (v24 & 0x40) != 0 )
    {
      v52 = "invalid distance code";
LABEL_93:
      v6 = Src;
      *(_QWORD *)(v3 + 32) = v52;
      *v4 = 29;
      goto LABEL_16;
    }
    v7 = v158;
    v6 = Src;
    v4[19] = v27;
    v12 = v157;
    v10 = 0;
    v4[20] = v24 & 0xF;
    *v4 = 23;
LABEL_34:
    v29 = v4[20];
    if ( v29 )
    {
      while ( v13 < v29 )
      {
        if ( !v9 )
          goto LABEL_82;
        v36 = *v6++ << v13;
        v11 += v36;
        Src = v6;
        --v9;
        v13 += 8;
      }
      v13 -= v29;
      v30 = v11 & ((1 << v29) - 1);
      v11 >>= v29;
      v4[19] += v30;
      v4[1783] += v29;
    }
    *v4 = 24;
    v8 = v4 + 26;
LABEL_38:
    if ( !v7 )
      goto LABEL_82;
    v31 = (unsigned int)v4[19];
    if ( (unsigned int)v31 > v12 - v7 )
    {
      v42 = v31 - (v12 - v7);
      if ( v42 > v4[12] && v4[1782] )
      {
        *(_QWORD *)(v3 + 32) = "invalid distance too far back";
        *v4 = 29;
        continue;
      }
      v43 = v4[13];
      if ( v42 > v43 )
      {
        v42 -= v43;
        v43 = v4[11];
      }
      v32 = v4[18];
      v33 = (_BYTE *)(*((_QWORD *)v4 + 7) + v43 - v42);
      a3 = v32;
      if ( v42 <= v32 )
        a3 = v42;
    }
    else
    {
      v32 = v4[18];
      v33 = &v5[-v31];
      a3 = v32;
    }
    v34 = v7;
    if ( (unsigned int)a3 <= v7 )
      v34 = a3;
    v7 -= v34;
    v158 = v7;
    v35 = v33 - v5;
    v4[18] = v32 - v34;
    do
    {
      *v5 = v5[v35];
      ++v5;
      --v34;
    }
    while ( v34 );
    v8 = v4 + 26;
    if ( !v4[18] )
    {
      *v4 = 20;
      v8 = v4 + 26;
    }
  }
  if ( v7 )
  {
    *v5++ = *((_BYTE *)v4 + 72);
    --v7;
    *v4 = 20;
    v158 = v7;
    goto LABEL_8;
  }
LABEL_82:
  *((_QWORD *)a1 + 2) = v5;
  *((_DWORD *)a1 + 6) = v158;
  *(_QWORD *)a1 = Src;
  *((_DWORD *)a1 + 2) = v9;
  v45 = v4[11] == 0;
  v4[16] = v11;
  v4[17] = v13;
  if ( v45 && (*v4 >= 26 || v157 == *((_DWORD *)a1 + 6)) || !(unsigned int)updatewindow(a1, v157, a3, v3) )
  {
    v46 = v157 - *((_DWORD *)a1 + 6);
    v47 = v148 - *((_DWORD *)a1 + 2);
    *((_DWORD *)a1 + 3) += v47;
    *((_DWORD *)a1 + 7) += v46;
    v4[7] += v46;
    v45 = v4[2] == 0;
    v148 = v47;
    if ( !v45 && v46 )
    {
      v142 = (unsigned int)v4[6];
      v143 = *((_QWORD *)a1 + 2) - v46;
      if ( v4[4] )
        v144 = crc32(v142, v143, v46);
      else
        v144 = adler32(v142, v143, v46);
      v4[6] = v144;
      *((_DWORD *)a1 + 19) = v144;
    }
    v48 = 128;
    v49 = 0;
    v50 = *v4;
    if ( *v4 != 11 )
      v48 = 0;
    if ( v50 == 19 || v50 == 14 )
      v49 = 256;
    v45 = v148 == 0;
    *((_DWORD *)a1 + 18) = v49 + (v4[1] != 0 ? 0x40 : 0) + v48 + v4[17];
    if ( v45 && !v46 || a2 == 4 )
    {
      result = v147;
      if ( !v147 )
        return 4294967291LL;
    }
    else
    {
      return v147;
    }
  }
  else
  {
    *v4 = 30;
    return 4294967292LL;
  }
  return result;
}
