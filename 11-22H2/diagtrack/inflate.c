/*
 * XREFs of inflate @ 0x1800D72D4
 * Callers:
 *     ?InflateData@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800D7178 (-InflateData@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@V-$.c)
 *     ZippCdeExtractCompressed @ 0x1803460A0 (ZippCdeExtractCompressed.c)
 * Callees:
 *     inflate_fast @ 0x1800A8A80 (inflate_fast.c)
 *     crc32 @ 0x1800CB1E0 (crc32.c)
 *     adler32 @ 0x1800CB654 (adler32.c)
 *     inflate_table @ 0x1800DA634 (inflate_table.c)
 *     updatewindow @ 0x1800EB2B4 (updatewindow.c)
 *     memcpy_0 @ 0x180347468 (memcpy_0.c)
 */

__int64 __fastcall inflate(__int64 a1, int a2)
{
  int v2; // ebx
  __int64 v4; // rdi
  unsigned int v5; // r10d
  __int64 v6; // r8
  _BYTE *v7; // r11
  unsigned __int8 *v8; // rsi
  unsigned int v9; // r13d
  unsigned int v10; // r14d
  unsigned int v11; // r15d
  unsigned __int64 v12; // r9
  int *v13; // rdx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  __int64 result; // rax
  int v22; // eax
  const char *v23; // rax
  int *v24; // rdx
  int v25; // eax
  __int64 v26; // rax
  int v27; // eax
  __int64 v28; // rdx
  int v29; // eax
  __int64 v30; // rax
  __int64 v31; // rax
  unsigned int v32; // ecx
  unsigned int v33; // ebx
  __int64 v34; // rax
  unsigned int v35; // edx
  unsigned int v36; // ecx
  unsigned int v37; // ecx
  unsigned int v38; // ebx
  __int64 v39; // rax
  unsigned __int8 v40; // si
  __int64 v41; // rax
  __int64 v42; // rdx
  __int64 v43; // rcx
  unsigned int v44; // esi
  __int64 v45; // rax
  _BYTE *v46; // rcx
  unsigned int v47; // ebx
  __int64 v48; // rax
  char v49; // si
  __int64 v50; // rax
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // rax
  int v54; // edx
  int v55; // eax
  int v56; // eax
  __int64 v57; // rax
  const char *v58; // rax
  unsigned int v59; // ecx
  int v60; // eax
  __int64 v61; // rax
  int v62; // eax
  int v63; // ecx
  int v64; // ecx
  int v65; // ecx
  int v66; // ecx
  int v67; // ecx
  int v68; // ecx
  int v69; // ecx
  int v70; // eax
  unsigned int v71; // ecx
  unsigned int v72; // eax
  unsigned int v73; // esi
  int v74; // eax
  int v75; // eax
  int v76; // eax
  int v77; // ecx
  int v78; // eax
  char v79; // al
  unsigned int v80; // r14d
  int v81; // eax
  char v82; // cl
  unsigned int v83; // r14d
  char v84; // dl
  unsigned int v85; // ecx
  int v86; // eax
  unsigned int v87; // edx
  int v88; // ecx
  int v89; // ecx
  int v90; // ecx
  int v91; // ecx
  int v92; // ecx
  int v93; // ecx
  __int64 v94; // rdx
  int v95; // eax
  __int16 v96; // cx
  const char *v97; // rax
  unsigned int v98; // r11d
  __int64 v99; // rbx
  unsigned int v100; // edx
  int v101; // r10d
  int v102; // eax
  int v103; // eax
  int v104; // eax
  __int16 v105; // r8
  int v106; // edx
  int v107; // eax
  int v108; // eax
  unsigned int v109; // r14d
  int v110; // eax
  unsigned int v111; // r14d
  int v112; // r8d
  const char *v113; // rax
  int v114; // r8d
  int v115; // eax
  bool v116; // zf
  int v117; // ecx
  __int64 v118; // r11
  unsigned int v119; // eax
  int v120; // eax
  int v121; // eax
  unsigned int v122; // edx
  int v123; // eax
  int v124; // eax
  __int64 v125; // r11
  int v126; // edx
  unsigned int v127; // eax
  int v128; // eax
  int v129; // eax
  unsigned int v130; // edx
  int v131; // eax
  int v132; // eax
  __int64 v133; // rax
  unsigned int v134; // eax
  unsigned int v135; // ecx
  unsigned int v136; // r8d
  unsigned int v137; // ecx
  unsigned int v138; // r9d
  _BYTE *v139; // rdx
  unsigned int v140; // ecx
  __int64 v141; // rdx
  int v142; // ecx
  int v143; // ecx
  int v144; // ecx
  int v145; // eax
  unsigned int v146; // r8d
  unsigned int v147; // ecx
  unsigned __int8 *v148; // rdx
  int v149; // eax
  int v150; // ecx
  int v151; // eax
  int v152; // ecx
  int v153; // ecx
  unsigned int v154; // ebx
  unsigned int v155; // r9d
  unsigned int v156; // ecx
  unsigned __int8 *v157; // rdx
  int v158; // eax
  int v159; // edx
  int v160; // r8d
  unsigned int v161; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v162; // [rsp+34h] [rbp-24h]
  unsigned int v163; // [rsp+38h] [rbp-20h]
  void *Src; // [rsp+40h] [rbp-18h]
  _BYTE *v165; // [rsp+48h] [rbp-10h]
  unsigned int v166; // [rsp+A0h] [rbp+48h]
  unsigned int v168; // [rsp+B0h] [rbp+58h]
  unsigned int v169; // [rsp+B8h] [rbp+60h]

  v2 = a2;
  if ( !a1 )
    return 4294967294LL;
  v4 = *(_QWORD *)(a1 + 40);
  if ( !v4 || !*(_QWORD *)(a1 + 16) || !*(_QWORD *)a1 && *(_DWORD *)(a1 + 8) )
    return 4294967294LL;
  if ( *(_DWORD *)v4 == 11 )
    *(_DWORD *)v4 = 12;
  v5 = *(_DWORD *)(a1 + 24);
  v6 = v5;
  v7 = *(_BYTE **)(a1 + 16);
  v8 = *(unsigned __int8 **)a1;
  v9 = *(_DWORD *)(a1 + 8);
  v10 = *(_DWORD *)(v4 + 64);
  v11 = *(_DWORD *)(v4 + 68);
  v165 = v7;
  Src = v8;
  v169 = v5;
  v163 = v9;
  v168 = v5;
  v166 = 0;
LABEL_9:
  v12 = v4 + 108;
LABEL_10:
  v13 = (int *)(v4 + 104);
  while ( 1 )
  {
LABEL_11:
    while ( 1 )
    {
      v14 = *(_DWORD *)v4;
      if ( *(int *)v4 > 16 )
        break;
      if ( v14 == 16 )
      {
        while ( v11 < 0xE )
        {
          if ( !v9 )
            goto LABEL_92;
          v81 = *v8++ << v11;
          v10 += v81;
          Src = v8;
          --v9;
          v11 += 8;
        }
        v82 = v10;
        v11 -= 14;
        v83 = v10 >> 5;
        v84 = v83;
        v85 = (v82 & 0x1F) + 257;
        v83 >>= 5;
        *(_DWORD *)(v4 + 116) = v85;
        v86 = v83 & 0xF;
        v10 = v83 >> 4;
        v87 = (v84 & 0x1F) + 1;
        *(_DWORD *)(v4 + 120) = v87;
        *(_DWORD *)(v4 + 112) = v86 + 4;
        if ( v85 > 0x11E || v87 > 0x1E )
        {
          v58 = "too many length or distance symbols";
          goto LABEL_316;
        }
        v6 = 0LL;
        *(_DWORD *)(v4 + 124) = 0;
        *(_DWORD *)v4 = 17;
LABEL_220:
        v12 = (unsigned __int64)word_1803CEF08;
        while ( 1 )
        {
          v94 = *(unsigned int *)(v4 + 124);
          if ( (unsigned int)v94 >= *(_DWORD *)(v4 + 112) )
            break;
          while ( v11 < 3 )
          {
            if ( !v9 )
              goto LABEL_92;
            v95 = *v8++ << v11;
            v10 += v95;
            Src = v8;
            --v9;
            v11 += 8;
          }
          v96 = v10 & 7;
          v10 >>= 3;
          *(_WORD *)(v4 + 2LL * word_1803CEF08[v94] + 136) = v96;
          ++*(_DWORD *)(v4 + 124);
          v11 -= 3;
        }
        while ( (unsigned int)v94 < 0x13 )
        {
          *(_WORD *)(v4 + 2LL * word_1803CEF08[v94] + 136) = 0;
          v94 = (unsigned int)(*(_DWORD *)(v4 + 124) + 1);
          *(_DWORD *)(v4 + 124) = v94;
        }
        *(_DWORD *)(v4 + 104) = 7;
        *(_QWORD *)(v4 + 88) = v4 + 1352;
        *(_QWORD *)(v4 + 128) = v4 + 1352;
        v166 = inflate_table(0, (int)v4 + 136, 19, (int)v4 + 128, v4 + 104, v4 + 776);
        if ( !v166 )
        {
          *(_DWORD *)(v4 + 124) = 0;
          *(_DWORD *)v4 = 18;
          goto LABEL_232;
        }
        v97 = "invalid code lengths set";
LABEL_230:
        *(_QWORD *)(a1 + 32) = v97;
        *(_DWORD *)v4 = 29;
LABEL_131:
        v6 = v168;
        v5 = v169;
        v7 = v165;
        goto LABEL_9;
      }
      if ( v14 > 8 )
      {
        v63 = v14 - 9;
        if ( !v63 )
        {
          while ( v11 < 0x20 )
          {
            if ( !v9 )
              goto LABEL_92;
            v74 = *v8++ << v11;
            v10 += v74;
            Src = v8;
            --v9;
            v11 += 8;
          }
          v11 = 0;
          v75 = HIBYTE(v10) + (((v10 << 16) + (v10 & 0xFF00)) << 8) + ((v10 >> 8) & 0xFF00);
          v10 = 0;
          *(_DWORD *)(v4 + 24) = v75;
          *(_DWORD *)(a1 + 76) = v75;
          *(_DWORD *)v4 = 10;
LABEL_184:
          if ( !*(_DWORD *)(v4 + 12) )
          {
            *(_QWORD *)(a1 + 16) = v7;
            result = 2LL;
            *(_DWORD *)(a1 + 24) = v5;
            *(_QWORD *)a1 = v8;
            *(_DWORD *)(a1 + 8) = v9;
            *(_DWORD *)(v4 + 64) = v10;
            *(_DWORD *)(v4 + 68) = v11;
            return result;
          }
          v76 = adler32(0, 0LL, 0);
          v6 = v168;
          v13 = (int *)(v4 + 104);
          v5 = v169;
          v12 = v4 + 108;
          v7 = v165;
          *(_DWORD *)(v4 + 24) = v76;
          *(_DWORD *)(a1 + 76) = v76;
          *(_DWORD *)v4 = 11;
LABEL_186:
          if ( (unsigned int)(v2 - 5) <= 1 )
            goto LABEL_92;
          goto LABEL_187;
        }
        v64 = v63 - 1;
        if ( !v64 )
          goto LABEL_184;
        v65 = v64 - 1;
        if ( !v65 )
          goto LABEL_186;
        v66 = v65 - 1;
        if ( v66 )
        {
          v67 = v66 - 1;
          if ( !v67 )
          {
            v69 = v11 & 7;
            v10 >>= v69;
            for ( v11 -= v69; v11 < 0x20; v11 += 8 )
            {
              if ( !v9 )
                goto LABEL_92;
              v70 = *v8++ << v11;
              v10 += v70;
              Src = v8;
              --v9;
            }
            if ( (unsigned __int16)v10 != ~v10 >> 16 )
            {
              v23 = "invalid stored block lengths";
              goto LABEL_145;
            }
            *(_DWORD *)(v4 + 72) = (unsigned __int16)v10;
            *(_DWORD *)v4 = 14;
            v10 = 0;
            v11 = 0;
            if ( v2 == 6 )
              goto LABEL_92;
LABEL_169:
            *(_DWORD *)v4 = 15;
            goto LABEL_170;
          }
          v68 = v67 - 1;
          if ( !v68 )
            goto LABEL_169;
          if ( v68 != 1 )
            return 4294967294LL;
LABEL_170:
          v71 = *(_DWORD *)(v4 + 72);
          if ( v71 )
          {
            v72 = v9;
            v73 = v5;
            if ( v71 <= v9 )
              v72 = *(_DWORD *)(v4 + 72);
            if ( v72 <= v5 )
              v73 = v72;
            if ( !v73 )
              goto LABEL_92;
            memcpy_0(v7, Src, v73);
            v9 -= v73;
            v5 = v169 - v73;
            Src = (char *)Src + v73;
            v7 = &v165[v73];
            *(_DWORD *)(v4 + 72) -= v73;
            v8 = (unsigned __int8 *)Src;
            v169 = v5;
            v165 = v7;
LABEL_177:
            v6 = v168;
LABEL_178:
            v2 = a2;
            goto LABEL_9;
          }
          *(_DWORD *)v4 = 11;
        }
        else
        {
LABEL_187:
          if ( *(_DWORD *)(v4 + 4) )
          {
            *(_DWORD *)v4 = 26;
            v77 = v11 & 7;
            v10 >>= v77;
            v11 -= v77;
          }
          else
          {
            while ( v11 < 3 )
            {
              if ( !v9 )
                goto LABEL_92;
              v78 = *v8++ << v11;
              v10 += v78;
              Src = v8;
              --v9;
              v11 += 8;
            }
            v79 = v10;
            v80 = v10 >> 1;
            *(_DWORD *)(v4 + 4) = v79 & 1;
            if ( (v80 & 3) != 0 )
            {
              switch ( v80 & 3 )
              {
                case 1u:
                  *v13 = 9;
                  *(_QWORD *)(v4 + 88) = &unk_18039D840;
                  *(_QWORD *)(v4 + 96) = &unk_18039D7C0;
                  *(_DWORD *)v12 = 5;
                  *(_DWORD *)v4 = 19;
                  if ( v2 == 6 )
                  {
                    v10 = v80 >> 2;
                    v11 -= 3;
LABEL_92:
                    v44 = v166;
                    goto LABEL_93;
                  }
                  break;
                case 2u:
                  *(_DWORD *)v4 = 16;
                  break;
                case 3u:
                  *(_QWORD *)(a1 + 32) = "invalid block type";
                  *(_DWORD *)v4 = 29;
                  break;
              }
            }
            else
            {
              *(_DWORD *)v4 = 13;
            }
            v10 = v80 >> 2;
            v11 -= 3;
          }
        }
      }
      else
      {
        if ( v14 == 8 )
          goto LABEL_118;
        if ( v14 )
        {
          v15 = v14 - 1;
          if ( v15 )
          {
            v16 = v15 - 1;
            if ( !v16 )
              goto LABEL_36;
            v17 = v16 - 1;
            if ( !v17 )
              goto LABEL_44;
            v18 = v17 - 1;
            if ( v18 )
            {
              v19 = v18 - 1;
              if ( v19 )
              {
                v20 = v19 - 1;
                if ( v20 )
                {
                  if ( v20 != 1 )
                    return 4294967294LL;
LABEL_101:
                  if ( (*(_DWORD *)(v4 + 16) & 0x1000) != 0 )
                  {
                    if ( !v9 )
                      goto LABEL_92;
                    v46 = Src;
                    v47 = 0;
                    do
                    {
                      v48 = v47++;
                      v49 = v46[v48];
                      v50 = *(_QWORD *)(v4 + 32);
                      if ( v50 )
                      {
                        v51 = *(_QWORD *)(v50 + 48);
                        if ( v51 )
                        {
                          v52 = *(unsigned int *)(v4 + 72);
                          if ( (unsigned int)v52 < *(_DWORD *)(v50 + 56) )
                          {
                            *(_BYTE *)(v52 + v51) = v49;
                            ++*(_DWORD *)(v4 + 72);
                          }
                          v46 = Src;
                        }
                      }
                    }
                    while ( v49 && v47 < v9 );
                    if ( (*(_DWORD *)(v4 + 16) & 0x200) != 0 )
                      *(_DWORD *)(v4 + 24) = crc32(*(_DWORD *)(v4 + 24), (__int64)v46, v47);
                    v9 -= v47;
                    Src = (char *)Src + v47;
                    if ( v49 )
                      goto LABEL_92;
                  }
                  else
                  {
                    v53 = *(_QWORD *)(v4 + 32);
                    if ( v53 )
                      *(_QWORD *)(v53 + 48) = 0LL;
                  }
                  v8 = (unsigned __int8 *)Src;
                  v12 = v4 + 108;
                  v6 = v168;
                  v5 = v169;
                  v7 = v165;
                  v2 = a2;
                  *(_DWORD *)v4 = 8;
LABEL_118:
                  v54 = *(_DWORD *)(v4 + 16);
                  if ( (v54 & 0x200) == 0 )
                    goto LABEL_150;
                  while ( v11 < 0x10 )
                  {
                    if ( !v9 )
                      goto LABEL_92;
                    v55 = *v8++ << v11;
                    v10 += v55;
                    Src = v8;
                    --v9;
                    v11 += 8;
                  }
                  if ( v10 == *(unsigned __int16 *)(v4 + 24) )
                  {
                    v10 = 0;
                    v11 = 0;
LABEL_150:
                    v61 = *(_QWORD *)(v4 + 32);
                    if ( v61 )
                    {
                      *(_DWORD *)(v61 + 60) = (v54 >> 9) & 1;
                      *(_DWORD *)(*(_QWORD *)(v4 + 32) + 64LL) = 1;
                    }
                    v62 = crc32(0, 0LL, 0);
                    *(_DWORD *)(v4 + 24) = v62;
                    *(_DWORD *)(a1 + 76) = v62;
LABEL_153:
                    *(_DWORD *)v4 = 11;
                    goto LABEL_131;
                  }
                  v58 = "header crc mismatch";
                  goto LABEL_316;
                }
LABEL_79:
                if ( (*(_DWORD *)(v4 + 16) & 0x800) != 0 )
                {
                  if ( !v9 )
                    goto LABEL_92;
                  v38 = 0;
                  while ( 1 )
                  {
                    v39 = v38++;
                    v40 = v8[v39];
                    v41 = *(_QWORD *)(v4 + 32);
                    if ( v41 )
                    {
                      v42 = *(_QWORD *)(v41 + 32);
                      if ( v42 )
                      {
                        v43 = *(unsigned int *)(v4 + 72);
                        if ( (unsigned int)v43 < *(_DWORD *)(v41 + 40) )
                        {
                          *(_BYTE *)(v43 + v42) = v40;
                          ++*(_DWORD *)(v4 + 72);
                        }
                      }
                    }
                    if ( !v40 || v38 >= v9 )
                      break;
                    v8 = (unsigned __int8 *)Src;
                  }
                  if ( (*(_DWORD *)(v4 + 16) & 0x200) != 0 )
                    *(_DWORD *)(v4 + 24) = crc32(*(_DWORD *)(v4 + 24), (__int64)Src, v38);
                  v9 -= v38;
                  Src = (char *)Src + v38;
                  if ( v40 )
                    goto LABEL_92;
                }
                else
                {
                  v45 = *(_QWORD *)(v4 + 32);
                  if ( v45 )
                    *(_QWORD *)(v45 + 32) = 0LL;
                }
                *(_DWORD *)(v4 + 72) = 0;
                *(_DWORD *)v4 = 7;
                goto LABEL_101;
              }
LABEL_64:
              if ( (*(_DWORD *)(v4 + 16) & 0x400) != 0 )
              {
                v32 = *(_DWORD *)(v4 + 72);
                v33 = v9;
                if ( v32 <= v9 )
                  v33 = *(_DWORD *)(v4 + 72);
                if ( v33 )
                {
                  v34 = *(_QWORD *)(v4 + 32);
                  if ( v34 )
                  {
                    v12 = *(_QWORD *)(v34 + 16);
                    if ( v12 )
                    {
                      v35 = *(_DWORD *)(v34 + 24) - v32;
                      v36 = *(_DWORD *)(v34 + 28);
                      if ( v33 + v35 <= v36 )
                        v37 = v33;
                      else
                        v37 = v36 - v35;
                      memcpy_0((void *)(v12 + v35), v8, v37);
                    }
                  }
                  if ( (*(_DWORD *)(v4 + 16) & 0x200) != 0 )
                    *(_DWORD *)(v4 + 24) = crc32(*(_DWORD *)(v4 + 24), (__int64)v8, v33);
                  *(_DWORD *)(v4 + 72) -= v33;
                  v9 -= v33;
                  v32 = *(_DWORD *)(v4 + 72);
                  v8 += v33;
                  Src = v8;
                }
                if ( v32 )
                  goto LABEL_92;
              }
              *(_DWORD *)(v4 + 72) = 0;
              *(_DWORD *)v4 = 6;
              goto LABEL_79;
            }
LABEL_52:
            if ( (*(_DWORD *)(v4 + 16) & 0x400) != 0 )
            {
              while ( v11 < 0x10 )
              {
                if ( !v9 )
                  goto LABEL_92;
                v29 = *v8++ << v11;
                v10 += v29;
                Src = v8;
                --v9;
                v11 += 8;
              }
              v30 = *(_QWORD *)(v4 + 32);
              *(_DWORD *)(v4 + 72) = v10;
              if ( v30 )
                *(_DWORD *)(v30 + 24) = v10;
              if ( (*(_DWORD *)(v4 + 16) & 0x200) != 0 )
              {
                LOWORD(v161) = v10;
                *(_DWORD *)(v4 + 24) = crc32(*(_DWORD *)(v4 + 24), (__int64)&v161, 2u);
              }
              v10 = 0;
              v11 = 0;
            }
            else
            {
              v31 = *(_QWORD *)(v4 + 32);
              if ( v31 )
                *(_QWORD *)(v31 + 16) = 0LL;
            }
            *(_DWORD *)v4 = 5;
            goto LABEL_64;
          }
          while ( v11 < 0x10 )
          {
            if ( !v9 )
              goto LABEL_92;
            v22 = *v8++ << v11;
            v10 += v22;
            Src = v8;
            --v9;
            v11 += 8;
          }
          *(_DWORD *)(v4 + 16) = v10;
          if ( (_BYTE)v10 != 8 )
          {
            *(_QWORD *)(a1 + 32) = "unknown compression method";
            goto LABEL_146;
          }
          if ( (v10 & 0xE000) == 0 )
          {
            v24 = *(int **)(v4 + 32);
            if ( v24 )
              *v24 = BYTE1(v10) & 1;
            if ( (*(_DWORD *)(v4 + 16) & 0x200) != 0 )
            {
              LOBYTE(v161) = 8;
              BYTE1(v161) = BYTE1(v10);
              *(_DWORD *)(v4 + 24) = crc32(*(_DWORD *)(v4 + 24), (__int64)&v161, 2u);
            }
            v10 = 0;
            *(_DWORD *)v4 = 2;
            v11 = 0;
LABEL_36:
            while ( v11 < 0x20 )
            {
              if ( !v9 )
                goto LABEL_92;
              v25 = *v8++ << v11;
              v10 += v25;
              Src = v8;
              --v9;
              v11 += 8;
            }
            v26 = *(_QWORD *)(v4 + 32);
            if ( v26 )
              *(_DWORD *)(v26 + 4) = v10;
            if ( (*(_DWORD *)(v4 + 16) & 0x200) != 0 )
            {
              v161 = v10;
              *(_DWORD *)(v4 + 24) = crc32(*(_DWORD *)(v4 + 24), (__int64)&v161, 4u);
            }
            *(_DWORD *)v4 = 3;
            v10 = 0;
            v11 = 0;
LABEL_44:
            while ( v11 < 0x10 )
            {
              if ( !v9 )
                goto LABEL_92;
              v27 = *v8++ << v11;
              v10 += v27;
              Src = v8;
              --v9;
              v11 += 8;
            }
            v28 = *(_QWORD *)(v4 + 32);
            if ( v28 )
            {
              *(_DWORD *)(v28 + 8) = (unsigned __int8)v10;
              *(_DWORD *)(*(_QWORD *)(v4 + 32) + 12LL) = v10 >> 8;
            }
            if ( (*(_DWORD *)(v4 + 16) & 0x200) != 0 )
            {
              LOWORD(v161) = v10;
              *(_DWORD *)(v4 + 24) = crc32(*(_DWORD *)(v4 + 24), (__int64)&v161, 2u);
            }
            v10 = 0;
            *(_DWORD *)v4 = 4;
            v11 = 0;
            goto LABEL_52;
          }
          v23 = "unknown header flags set";
LABEL_145:
          *(_QWORD *)(a1 + 32) = v23;
LABEL_146:
          *(_DWORD *)v4 = 29;
        }
        else
        {
          if ( *(_DWORD *)(v4 + 8) )
          {
            while ( v11 < 0x10 )
            {
              if ( !v9 )
                goto LABEL_92;
              v56 = *v8++ << v11;
              v10 += v56;
              Src = v8;
              --v9;
              v11 += 8;
            }
            if ( (*(_BYTE *)(v4 + 8) & 2) != 0 && v10 == 35615 )
            {
              *(_DWORD *)(v4 + 24) = crc32(0, 0LL, 0);
              LOWORD(v161) = -29921;
              *(_DWORD *)(v4 + 24) = crc32(*(_DWORD *)(v4 + 24), (__int64)&v161, 2u);
              *(_DWORD *)v4 = 1;
LABEL_130:
              v11 = 0;
              v10 = 0;
              goto LABEL_131;
            }
            *(_DWORD *)(v4 + 16) = 0;
            v57 = *(_QWORD *)(v4 + 32);
            if ( v57 )
              *(_DWORD *)(v57 + 64) = -1;
            if ( (*(_BYTE *)(v4 + 8) & 1) == 0 )
              goto LABEL_144;
            if ( (v10 >> 8) + ((unsigned __int8)v10 << 8) != 31 * (((v10 >> 8) + ((unsigned __int8)v10 << 8)) / 0x1F) )
            {
              v13 = (int *)(v4 + 104);
LABEL_144:
              v23 = "incorrect header check";
              goto LABEL_145;
            }
            if ( (v10 & 0xF) != 8 )
            {
              v58 = "unknown compression method";
              goto LABEL_316;
            }
            v10 >>= 4;
            v11 -= 4;
            v59 = (v10 & 0xF) + 8;
            if ( !*(_DWORD *)(v4 + 40) )
            {
              *(_DWORD *)(v4 + 40) = v59;
LABEL_140:
              *(_DWORD *)(v4 + 20) = 1 << v59;
              v60 = adler32(0, 0LL, 0);
              *(_DWORD *)(v4 + 24) = v60;
              *(_DWORD *)(a1 + 76) = v60;
              *(_DWORD *)v4 = ~BYTE1(v10) & 2 | 9;
              goto LABEL_130;
            }
            if ( v59 <= *(_DWORD *)(v4 + 40) )
              goto LABEL_140;
            v58 = "invalid window size";
LABEL_316:
            *(_QWORD *)(a1 + 32) = v58;
            *(_DWORD *)v4 = 29;
            goto LABEL_10;
          }
          *(_DWORD *)v4 = 12;
        }
      }
    }
    if ( v14 > 24 )
      break;
    if ( v14 == 24 )
      goto LABEL_324;
    v88 = v14 - 17;
    if ( !v88 )
    {
      v6 = 0LL;
      goto LABEL_220;
    }
    v89 = v88 - 1;
    if ( v89 )
    {
      v90 = v89 - 1;
      if ( !v90 )
        goto LABEL_275;
      v91 = v90 - 1;
      if ( !v91 )
        goto LABEL_276;
      v92 = v91 - 1;
      if ( !v92 )
        goto LABEL_298;
      v93 = v92 - 1;
      if ( !v93 )
        goto LABEL_304;
      if ( v93 != 1 )
        return 4294967294LL;
      goto LABEL_318;
    }
    while ( 1 )
    {
      v98 = *(_DWORD *)(v4 + 116) + *(_DWORD *)(v4 + 120);
      v99 = *(unsigned int *)(v4 + 124);
      if ( (unsigned int)v99 >= v98 )
        goto LABEL_264;
      v6 = *(_QWORD *)(v4 + 88);
      v12 = (unsigned int)((1 << *v13) - 1);
      while ( 1 )
      {
        v100 = *(_DWORD *)(v6 + 4LL * (v10 & (unsigned int)v12));
        v101 = BYTE1(v100);
        v162 = v100;
        if ( BYTE1(v100) <= v11 )
          break;
        if ( !v9 )
          goto LABEL_92;
        v102 = *v8++ << v11;
        v10 += v102;
        Src = v8;
        --v9;
        v11 += 8;
      }
      if ( HIWORD(v100) >= 0x10u )
        break;
      while ( v11 < BYTE1(v100) )
      {
        if ( !v9 )
          goto LABEL_92;
        v103 = *v8++ << v11;
        v10 += v103;
        Src = v8;
        --v9;
        v11 += 8;
      }
      v10 >>= SBYTE1(v100);
      v11 -= BYTE1(v100);
      *(_WORD *)(v4 + 2 * v99 + 136) = HIWORD(v162);
      ++*(_DWORD *)(v4 + 124);
LABEL_232:
      v13 = (int *)(v4 + 104);
    }
    if ( HIWORD(v162) == 16 )
    {
      while ( v11 < (unsigned int)BYTE1(v100) + 2 )
      {
        if ( !v9 )
          goto LABEL_92;
        v104 = *v8++ << v11;
        v10 += v104;
        Src = v8;
        --v9;
        v11 += 8;
      }
      v11 -= BYTE1(v100);
      v10 >>= SBYTE1(v100);
      if ( !(_DWORD)v99 )
      {
        *(_QWORD *)(a1 + 32) = "invalid bit length repeat";
LABEL_270:
        v5 = v169;
        v7 = v165;
        *(_DWORD *)v4 = 29;
        goto LABEL_177;
      }
      v105 = *(_WORD *)(v4 + 2LL * (unsigned int)(v99 - 1) + 136);
      v106 = (v10 & 3) + 3;
      v10 >>= 2;
      v11 -= 2;
    }
    else
    {
      v12 = 0LL;
      if ( HIWORD(v162) == 17 )
      {
        while ( v11 < (unsigned int)BYTE1(v100) + 3 )
        {
          if ( !v9 )
            goto LABEL_92;
          v107 = *v8++ << v11;
          v10 += v107;
          Src = v8;
          --v9;
          v11 += 8;
        }
        v108 = -3;
        v109 = v10 >> SBYTE1(v100);
        v105 = 0;
        v106 = (v109 & 7) + 3;
        v10 = v109 >> 3;
      }
      else
      {
        while ( v11 < (unsigned int)BYTE1(v100) + 7 )
        {
          if ( !v9 )
            goto LABEL_92;
          v110 = *v8++ << v11;
          v10 += v110;
          Src = v8;
          --v9;
          v11 += 8;
        }
        v108 = -7;
        v111 = v10 >> SBYTE1(v100);
        v105 = 0;
        v106 = (v111 & 0x7F) + 11;
        v10 = v111 >> 7;
      }
      v11 += v108 - v101;
    }
    if ( (int)v99 + v106 <= v98 )
    {
      do
      {
        *(_WORD *)(v4 + 2LL * (unsigned int)v99 + 136) = v105;
        LODWORD(v99) = ++*(_DWORD *)(v4 + 124);
        --v106;
      }
      while ( v106 );
      goto LABEL_232;
    }
    *(_QWORD *)(a1 + 32) = "invalid bit length repeat";
    *(_DWORD *)v4 = 29;
LABEL_264:
    v13 = (int *)(v4 + 104);
    v6 = v168;
    v12 = v4 + 108;
    v5 = v169;
    v7 = v165;
    v2 = a2;
    if ( *(_DWORD *)v4 == 29 )
      continue;
    if ( !*(_WORD *)(v4 + 648) )
    {
      *(_QWORD *)(a1 + 32) = "invalid code -- missing end-of-block";
      *(_DWORD *)v4 = 29;
      goto LABEL_178;
    }
    v112 = *(_DWORD *)(v4 + 116);
    *(_DWORD *)(v4 + 104) = 9;
    *(_QWORD *)(v4 + 88) = v4 + 1352;
    *(_QWORD *)(v4 + 128) = v4 + 1352;
    v166 = inflate_table(1, (int)v4 + 136, v112, (int)v4 + 128, v4 + 104, v4 + 776);
    if ( v166 )
    {
      v113 = "invalid literal/lengths set";
LABEL_269:
      v8 = (unsigned __int8 *)Src;
      *(_QWORD *)(a1 + 32) = v113;
      goto LABEL_270;
    }
    v114 = *(_DWORD *)(v4 + 120);
    *(_QWORD *)(v4 + 96) = *(_QWORD *)(v4 + 128);
    v115 = *(_DWORD *)(v4 + 116) + 68;
    *(_DWORD *)(v4 + 108) = 6;
    v166 = inflate_table(2, (int)v4 + 2 * v115, v114, (int)v4 + 128, v4 + 108, v4 + 776);
    v44 = v166;
    if ( v166 )
    {
      v113 = "invalid distances set";
      goto LABEL_269;
    }
    v2 = a2;
    *(_DWORD *)v4 = 19;
    if ( a2 == 6 )
      goto LABEL_93;
    v8 = (unsigned __int8 *)Src;
    v13 = (int *)(v4 + 104);
    LODWORD(v6) = v168;
    v5 = v169;
    v7 = v165;
LABEL_275:
    *(_DWORD *)v4 = 20;
LABEL_276:
    if ( v9 >= 6 && v5 >= 0x102 )
    {
      *(_QWORD *)(a1 + 16) = v7;
      *(_DWORD *)(a1 + 24) = v5;
      *(_QWORD *)a1 = v8;
      *(_DWORD *)(a1 + 8) = v9;
      *(_DWORD *)(v4 + 64) = v10;
      *(_DWORD *)(v4 + 68) = v11;
      inflate_fast(a1, v6);
      v116 = *(_DWORD *)v4 == 11;
      v13 = (int *)(v4 + 104);
      v7 = *(_BYTE **)(a1 + 16);
      v12 = v4 + 108;
      v8 = *(unsigned __int8 **)a1;
      v5 = *(_DWORD *)(a1 + 24);
      v9 = *(_DWORD *)(a1 + 8);
      v10 = *(_DWORD *)(v4 + 64);
      v11 = *(_DWORD *)(v4 + 68);
      v6 = v168;
      v165 = v7;
      v169 = v5;
      Src = v8;
      if ( v116 )
      {
        *(_DWORD *)(v4 + 7132) = -1;
        goto LABEL_9;
      }
      continue;
    }
    v117 = *v13;
    v6 = 0LL;
    v118 = *(_QWORD *)(v4 + 88);
    *(_DWORD *)(v4 + 7132) = 0;
    while ( 1 )
    {
      v119 = *(_DWORD *)(v118 + 4LL * (v10 & ((1 << v117) - 1)));
      v162 = v119;
      if ( BYTE1(v119) <= v11 )
        break;
      if ( !v9 )
        goto LABEL_92;
      v120 = *v8++ << v11;
      v10 += v120;
      Src = v8;
      --v9;
      v11 += 8;
    }
    if ( (_BYTE)v119 && (v119 & 0xF0) == 0 )
    {
      v6 = BYTE1(v162);
      v12 = (unsigned int)(1 << (BYTE1(v162) + v119));
      while ( 1 )
      {
        v119 = *(_DWORD *)(v118 + 4LL * (HIWORD(v162) + ((v10 & ((_DWORD)v12 - 1)) >> SBYTE1(v162))));
        if ( BYTE1(v162) + (unsigned int)BYTE1(v119) <= v11 )
          break;
        if ( !v9 )
          goto LABEL_92;
        v121 = *v8++ << v11;
        v10 += v121;
        Src = v8;
        --v9;
        v11 += 8;
      }
      *(_DWORD *)(v4 + 7132) = BYTE1(v162);
      v10 >>= v6;
      v11 -= v6;
    }
    *(_DWORD *)(v4 + 7132) += BYTE1(v119);
    v11 -= BYTE1(v119);
    v10 >>= SBYTE1(v119);
    *(_DWORD *)(v4 + 72) = HIWORD(v119);
    if ( !(_BYTE)v119 )
    {
      *(_DWORD *)v4 = 25;
      goto LABEL_131;
    }
    if ( (v119 & 0x20) != 0 )
    {
      *(_DWORD *)(v4 + 7132) = -1;
      goto LABEL_153;
    }
    if ( (v119 & 0x40) != 0 )
    {
      v97 = "invalid literal/length code";
      goto LABEL_230;
    }
    v12 = v4 + 108;
    *(_DWORD *)v4 = 21;
    *(_DWORD *)(v4 + 80) = v119 & 0xF;
LABEL_298:
    v122 = *(_DWORD *)(v4 + 80);
    if ( v122 )
    {
      while ( v11 < v122 )
      {
        if ( !v9 )
          goto LABEL_92;
        v123 = *v8++ << v11;
        v10 += v123;
        Src = v8;
        --v9;
        v11 += 8;
      }
      v11 -= v122;
      v124 = v10 & ((1 << v122) - 1);
      v10 >>= v122;
      *(_DWORD *)(v4 + 72) += v124;
      *(_DWORD *)(v4 + 7132) += v122;
    }
    *(_DWORD *)(v4 + 7136) = *(_DWORD *)(v4 + 72);
    *(_DWORD *)v4 = 22;
LABEL_304:
    v125 = *(_QWORD *)(v4 + 96);
    v126 = (1 << *(_DWORD *)v12) - 1;
    while ( 1 )
    {
      v127 = *(_DWORD *)(v125 + 4LL * (v10 & v126));
      v162 = v127;
      if ( BYTE1(v127) <= v11 )
        break;
      if ( !v9 )
        goto LABEL_92;
      v128 = *v8++ << v11;
      v10 += v128;
      Src = v8;
      --v9;
      v11 += 8;
    }
    if ( (v127 & 0xF0) == 0 )
    {
      v6 = BYTE1(v162);
      v12 = (unsigned int)(1 << (BYTE1(v162) + v127));
      while ( 1 )
      {
        v127 = *(_DWORD *)(v125 + 4LL * (HIWORD(v162) + ((v10 & ((_DWORD)v12 - 1)) >> SBYTE1(v162))));
        if ( BYTE1(v162) + (unsigned int)BYTE1(v127) <= v11 )
          break;
        if ( !v9 )
          goto LABEL_92;
        v129 = *v8++ << v11;
        v10 += v129;
        Src = v8;
        --v9;
        v11 += 8;
      }
      v12 = v4 + 108;
      v10 >>= SBYTE1(v162);
      v11 -= BYTE1(v162);
      *(_DWORD *)(v4 + 7132) += BYTE1(v162);
    }
    v6 = v168;
    v5 = v169;
    v7 = v165;
    *(_DWORD *)(v4 + 7132) += BYTE1(v127);
    v11 -= BYTE1(v127);
    v10 >>= SBYTE1(v127);
    if ( (v127 & 0x40) != 0 )
    {
      v58 = "invalid distance code";
      goto LABEL_316;
    }
    *(_DWORD *)v4 = 23;
    *(_DWORD *)(v4 + 76) = HIWORD(v127);
    *(_DWORD *)(v4 + 80) = v127 & 0xF;
LABEL_318:
    v130 = *(_DWORD *)(v4 + 80);
    if ( v130 )
    {
      while ( v11 < v130 )
      {
        if ( !v9 )
          goto LABEL_92;
        v131 = *v8++ << v11;
        v10 += v131;
        Src = v8;
        --v9;
        v11 += 8;
      }
      v11 -= v130;
      v132 = v10 & ((1 << v130) - 1);
      v10 >>= v130;
      *(_DWORD *)(v4 + 76) += v132;
      *(_DWORD *)(v4 + 7132) += v130;
    }
    *(_DWORD *)v4 = 24;
    v13 = (int *)(v4 + 104);
LABEL_324:
    if ( !v5 )
      goto LABEL_92;
    v133 = *(unsigned int *)(v4 + 76);
    if ( (unsigned int)v133 <= (unsigned int)v6 - v5 )
    {
      v136 = *(_DWORD *)(v4 + 72);
      v139 = &v7[-v133];
      v138 = v136;
    }
    else
    {
      v134 = v133 - (v6 - v5);
      if ( v134 > *(_DWORD *)(v4 + 48) && *(_DWORD *)(v4 + 7128) )
      {
        v23 = "invalid distance too far back";
        goto LABEL_145;
      }
      v135 = *(_DWORD *)(v4 + 52);
      if ( v134 > v135 )
      {
        v134 -= v135;
        v135 = *(_DWORD *)(v4 + 44);
      }
      v136 = *(_DWORD *)(v4 + 72);
      v137 = v135 - v134;
      v138 = v136;
      if ( v134 <= v136 )
        v138 = v134;
      v139 = (_BYTE *)(*(_QWORD *)(v4 + 56) + v137);
    }
    v140 = v5;
    if ( v138 <= v5 )
      v140 = v138;
    v5 -= v140;
    v169 = v5;
    v141 = v139 - v7;
    *(_DWORD *)(v4 + 72) = v136 - v140;
    do
    {
      *v7 = v7[v141];
      ++v7;
      --v140;
    }
    while ( v140 );
    v6 = v168;
    v13 = (int *)(v4 + 104);
    v165 = v7;
    v12 = v4 + 108;
    if ( !*(_DWORD *)(v4 + 72) )
    {
      *(_DWORD *)v4 = 20;
      goto LABEL_9;
    }
  }
  v142 = v14 - 25;
  if ( !v142 )
  {
    if ( !v5 )
      goto LABEL_92;
    *v7++ = *(_BYTE *)(v4 + 72);
    --v5;
    v165 = v7;
    v169 = v5;
    *(_DWORD *)v4 = 20;
    goto LABEL_11;
  }
  v143 = v142 - 1;
  if ( v143 )
  {
    v144 = v143 - 1;
    if ( !v144 )
      goto LABEL_360;
    v152 = v144 - 1;
    if ( !v152 )
      goto LABEL_377;
    v153 = v152 - 1;
    if ( !v153 )
    {
      v44 = -3;
      goto LABEL_93;
    }
    if ( v153 == 1 )
      return 4294967292LL;
    return 4294967294LL;
  }
  if ( !*(_DWORD *)(v4 + 8) )
    goto LABEL_359;
  while ( v11 < 0x20 )
  {
    if ( !v9 )
      goto LABEL_92;
    v145 = *v8++ << v11;
    v10 += v145;
    Src = v8;
    --v9;
    v11 += 8;
  }
  v146 = v6 - v5;
  *(_DWORD *)(a1 + 28) += v146;
  *(_DWORD *)(v4 + 28) += v146;
  if ( v146 )
  {
    v147 = *(_DWORD *)(v4 + 24);
    v148 = &v7[-v146];
    if ( *(_DWORD *)(v4 + 16) )
      v149 = crc32(v147, (__int64)v148, v146);
    else
      v149 = adler32(v147, v148, v146);
    v5 = v169;
    v13 = (int *)(v4 + 104);
    v7 = v165;
    v12 = v4 + 108;
    *(_DWORD *)(v4 + 24) = v149;
    *(_DWORD *)(a1 + 76) = v149;
  }
  v6 = v5;
  v168 = v5;
  v150 = v10;
  if ( !*(_DWORD *)(v4 + 16) )
    v150 = HIBYTE(v10) + ((v10 >> 8) & 0xFF00) + (((v10 << 16) + (v10 & 0xFF00)) << 8);
  if ( v150 != *(_DWORD *)(v4 + 24) )
  {
    v23 = "incorrect data check";
    goto LABEL_145;
  }
  v10 = 0;
  v11 = 0;
LABEL_359:
  *(_DWORD *)v4 = 27;
LABEL_360:
  if ( !*(_DWORD *)(v4 + 8) || !*(_DWORD *)(v4 + 16) )
    goto LABEL_376;
  while ( v11 < 0x20 )
  {
    if ( !v9 )
      goto LABEL_92;
    v151 = *v8++ << v11;
    v10 += v151;
    Src = v8;
    --v9;
    v11 += 8;
  }
  if ( v10 != *(_DWORD *)(v4 + 28) )
  {
    v23 = "incorrect length check";
    goto LABEL_145;
  }
  v10 = 0;
  v11 = 0;
LABEL_376:
  *(_DWORD *)v4 = 28;
LABEL_377:
  v44 = 1;
LABEL_93:
  *(_QWORD *)(a1 + 16) = v165;
  *(_DWORD *)(a1 + 24) = v169;
  *(_QWORD *)a1 = Src;
  *(_DWORD *)(a1 + 8) = v9;
  *(_DWORD *)(v4 + 64) = v10;
  *(_DWORD *)(v4 + 68) = v11;
  if ( (*(_DWORD *)(v4 + 44) || *(int *)v4 < 26 && v168 != *(_DWORD *)(a1 + 24))
    && (unsigned int)updatewindow(a1, v168, v6, v12) )
  {
    *(_DWORD *)v4 = 30;
    return 4294967292LL;
  }
  v154 = v168 - *(_DWORD *)(a1 + 24);
  v155 = v163 - *(_DWORD *)(a1 + 8);
  *(_DWORD *)(a1 + 12) += v155;
  *(_DWORD *)(a1 + 28) += v154;
  *(_DWORD *)(v4 + 28) += v154;
  v163 = v155;
  if ( *(_DWORD *)(v4 + 8) && v154 )
  {
    v156 = *(_DWORD *)(v4 + 24);
    v157 = (unsigned __int8 *)(*(_QWORD *)(a1 + 16) - v154);
    if ( *(_DWORD *)(v4 + 16) )
      v158 = crc32(v156, (__int64)v157, v154);
    else
      v158 = adler32(v156, v157, v154);
    v155 = v163;
    *(_DWORD *)(v4 + 24) = v158;
    *(_DWORD *)(a1 + 76) = v158;
  }
  v159 = 128;
  if ( *(_DWORD *)v4 != 11 )
    v159 = 0;
  if ( *(_DWORD *)v4 == 19 || (v160 = 0, *(_DWORD *)v4 == 14) )
    v160 = 256;
  *(_DWORD *)(a1 + 72) = (*(_DWORD *)(v4 + 4) != 0 ? 0x40 : 0) + v159 + v160 + *(_DWORD *)(v4 + 68);
  if ( (!v155 && !v154 || a2 == 4) && !v44 )
    return (unsigned int)-5;
  return v44;
}
