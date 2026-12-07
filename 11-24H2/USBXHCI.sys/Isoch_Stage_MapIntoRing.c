/*
 * XREFs of Isoch_Stage_MapIntoRing
 * Callers:
 *     Isoch_EvtDmaCallback
 *     Isoch_MapStage
 * Callees:
 *     Feature_EUSB2__private_IsEnabledDeviceUsageNoInline
 *     Isoch_Stage_FreeScatterGatherList
 *     Isoch_Stage_Release
 *     McTemplateK0uqq_EtwWriteTransfer
 *     TR_AddTRBRangeToSecureTransferRing
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_DDqqDDD
 *     XilUsbDevice_WriteDoorbell
 */

void __fastcall Isoch_Stage_MapIntoRing(__int64 a1)
{
  __int64 v1; // r14
  unsigned int *v2; // r13
  __int64 v3; // r11
  __int64 v5; // rbx
  __int64 v6; // r9
  __int64 v7; // rcx
  __int64 v8; // rdi
  _DWORD *v9; // rdi
  __int64 v10; // rax
  unsigned int v11; // r8d
  unsigned int v12; // esi
  __int64 v13; // rax
  __int64 v14; // rdx
  int v15; // r15d
  unsigned int v16; // r15d
  __int64 v17; // r10
  __int64 v18; // rax
  __int64 v19; // r10
  unsigned int v20; // r14d
  __int64 v21; // rax
  __int64 v22; // r8
  _OWORD *v23; // r12
  _OWORD *v24; // rax
  unsigned __int8 v25; // r13
  _OWORD *v26; // r10
  int v27; // edi
  __int64 v28; // r11
  int v29; // eax
  int v30; // r9d
  __int64 v31; // rdx
  int v32; // r15d
  unsigned int v33; // esi
  unsigned int v34; // esi
  unsigned int v35; // edi
  unsigned int v36; // esi
  __int64 v37; // rcx
  unsigned int v38; // r15d
  __int64 v39; // r9
  unsigned int v40; // edx
  unsigned int v41; // esi
  __int64 v42; // rax
  char v43; // cl
  unsigned int v44; // edi
  unsigned int v45; // eax
  char v46; // zf
  unsigned int v47; // r15d
  __int64 v48; // rcx
  unsigned int v49; // edx
  __int64 v50; // r14
  unsigned int v51; // eax
  __int64 v52; // rsi
  unsigned __int16 v53; // ax
  int v54; // ecx
  unsigned int v55; // r9d
  __int64 v56; // r8
  __int64 v57; // rdx
  __int64 v58; // rdi
  __int64 v59; // rcx
  __int64 v60; // rdx
  int v61; // ebx
  char v62; // r9
  KIRQL v63; // al
  __int64 v64; // r10
  unsigned int v65; // eax
  __int64 v66; // rcx
  int v67; // r9d
  _DWORD *v68; // rdx
  int v69; // edx
  unsigned int v70; // eax
  unsigned int *v71; // r8
  unsigned int v72; // edx
  __int64 v73; // rcx
  __int64 v74; // r9
  unsigned int v75; // r10d
  unsigned int v76; // eax
  __int64 v77; // rax
  __int64 v78; // rdx
  int v79; // r15d
  _QWORD *v80; // rdi
  __int64 v81; // r10
  _QWORD *v82; // rax
  __int64 v83; // rcx
  int v84; // ecx
  __int64 v85; // rax
  int v86; // r9d
  unsigned int v87; // r9d
  int v88; // r8d
  __int64 v89; // rcx
  int v90; // r8d
  __int64 v91; // rax
  _QWORD *v92; // r8
  _QWORD *v93; // rax
  unsigned int v94; // esi
  signed __int64 v95; // rdx
  unsigned int v96; // edi
  __int64 v97; // r8
  unsigned __int64 v98; // rax
  unsigned __int64 v99; // rtt
  int v100; // eax
  unsigned int v101; // ecx
  unsigned int v102; // edi
  _QWORD *v103; // rdi
  __int64 v104; // r10
  _QWORD *v105; // rax
  __int64 v106; // rcx
  int v107; // ecx
  __int64 v108; // rax
  int v109; // r9d
  unsigned int v110; // r9d
  int v111; // r8d
  __int64 v112; // rcx
  unsigned int v113; // r8d
  __int64 v114; // rax
  _QWORD *v115; // rdx
  _QWORD *v116; // rax
  _QWORD *v117; // rdi
  _QWORD *v118; // rax
  __int64 v119; // rcx
  unsigned int v120; // r8d
  int v121; // r9d
  __int64 v122; // rdx
  __int64 v123; // rcx
  unsigned int v124; // r9d
  __int64 v125; // rax
  _QWORD *v126; // r8
  _QWORD *v127; // rax
  __int64 v128; // rcx
  __int64 v129; // rax
  __int64 v130; // rcx
  __int64 v131; // r8
  unsigned int v132; // eax
  KIRQL v133; // dl
  unsigned __int16 v134; // ax
  unsigned int v135; // eax
  __int64 v136; // rcx
  __int64 v137; // rdx
  __int64 v138; // r15
  int v139; // r14d
  __int64 v140; // r9
  unsigned __int16 v141; // ax
  unsigned int v142; // eax
  __int64 v143; // rcx
  __int64 v144; // rdx
  __int64 v145; // r14
  __int64 v146; // rdx
  __int64 v147; // rcx
  __int64 v148; // r8
  __int64 v149; // r9
  unsigned __int16 v150; // r14
  __int64 v151; // r15
  unsigned __int16 v152; // cx
  __int64 v153; // rsi
  __int64 v154; // rdx
  int v155; // r14d
  int v156; // edi
  __int64 v157; // r8
  __int64 v158; // r9
  unsigned __int16 v159; // ax
  unsigned int v160; // eax
  KIRQL v161; // al
  void *v162; // rcx
  __int64 v163; // rax
  __int64 v164; // rcx
  __int64 v165; // rdx
  __int64 v166; // rax
  signed __int32 v167[8]; // [rsp+0h] [rbp-100h] BYREF
  LPGUID MessageGuid; // [rsp+20h] [rbp-E0h]
  char v169[8]; // [rsp+28h] [rbp-D8h]
  char v170[8]; // [rsp+40h] [rbp-C0h]
  char v171[4]; // [rsp+48h] [rbp-B8h]
  char v172[4]; // [rsp+50h] [rbp-B0h]
  char v173[4]; // [rsp+58h] [rbp-A8h]
  unsigned int v174; // [rsp+60h] [rbp-A0h]
  unsigned int v175; // [rsp+64h] [rbp-9Ch]
  unsigned int v176; // [rsp+68h] [rbp-98h]
  unsigned int v177; // [rsp+6Ch] [rbp-94h]
  unsigned int v178; // [rsp+70h] [rbp-90h]
  __int128 v179; // [rsp+78h] [rbp-88h]
  __int64 v180; // [rsp+90h] [rbp-70h]
  __int64 v181; // [rsp+98h] [rbp-68h]
  unsigned int v182; // [rsp+A0h] [rbp-60h]
  unsigned int v183; // [rsp+A4h] [rbp-5Ch]
  unsigned int v184; // [rsp+A8h] [rbp-58h]
  unsigned int v185; // [rsp+ACh] [rbp-54h]
  unsigned int v186; // [rsp+B0h] [rbp-50h]
  unsigned int v187; // [rsp+B4h] [rbp-4Ch]
  unsigned int *v188; // [rsp+B8h] [rbp-48h]
  unsigned int *v189; // [rsp+C0h] [rbp-40h]
  __int64 v190; // [rsp+D0h] [rbp-30h]
  __int128 v191; // [rsp+D8h] [rbp-28h]
  __int128 v192; // [rsp+E8h] [rbp-18h]
  _DWORD *v193; // [rsp+F8h] [rbp-8h]
  __int64 v194; // [rsp+100h] [rbp+0h]
  unsigned __int64 v195; // [rsp+108h] [rbp+8h]
  __int64 v196; // [rsp+110h] [rbp+10h]
  char v198; // [rsp+188h] [rbp+88h]
  char v199; // [rsp+190h] [rbp+90h]
  unsigned __int8 i; // [rsp+198h] [rbp+98h]

  v1 = *(_QWORD *)a1;
  v2 = (unsigned int *)(a1 + 40);
  v3 = *(unsigned int *)(a1 + 40);
  v198 = 0;
  v184 = 0;
  v5 = *(_QWORD *)(v1 + 56);
  v6 = 0LL;
  v7 = *(_QWORD *)(a1 + 72);
  v8 = *(_QWORD *)(v1 + 48);
  v178 = 0;
  v9 = (_DWORD *)(v8 + 128);
  v10 = *(_QWORD *)(v5 + 40);
  v11 = *(_DWORD *)(v7 + 24);
  v12 = *(_DWORD *)(v5 + 192);
  v177 = 0;
  LOBYTE(v10) = ~(unsigned __int8)(*(_QWORD *)(v10 + 736) >> 33);
  v185 = 0;
  v186 = 0;
  v196 = v10 & 1;
  v180 = *(_QWORD *)(v7 + 16);
  *(_DWORD *)(a1 + 88) = v12;
  v13 = *(_QWORD *)(v5 + 56);
  v187 = 0;
  v14 = *(_QWORD *)(v1 + 48) + 140LL;
  v188 = (unsigned int *)v7;
  v183 = *(_DWORD *)(v13 + 168);
  LODWORD(v13) = *(_DWORD *)(v1 + 96) - 1;
  v176 = v11;
  v190 = v1;
  v193 = v9;
  v189 = v2;
  v175 = v3;
  v182 = v12;
  if ( (_DWORD)v3 == (_DWORD)v13 )
  {
    v15 = *(_DWORD *)(v1 + 80);
  }
  else
  {
    v15 = *(_DWORD *)(v14 + 12LL * (unsigned int)(v3 + 1));
  }
  v16 = v15 - *(_DWORD *)(v14 + 12 * v3);
  v17 = *(_QWORD *)(v5 + 40);
  v174 = v16;
  if ( !_bittest64((const signed __int64 *)(v17 + 736), 0x29u) )
  {
    goto LABEL_4;
  }
  v94 = *v9 + (unsigned int)v3 / *(_DWORD *)(v5 + 364);
  v185 = v94;
  v95 = (signed __int64)(SharedUserData.TickCountQuad * *(unsigned int *)(v17 + 844)) / 10000;
  v96 = (unsigned int)(**(_DWORD **)(*(_QWORD *)(v17 + 88) + 40LL) + 2) >> 3;
  v97 = v96 & 0x7FF;
  _m_prefetchw((const void *)(v17 + 832));
  v98 = *(_QWORD *)(v17 + 832);
  do
  {
    v99 = v98;
    v98 = _InterlockedCompareExchange64((volatile signed __int64 *)(v17 + 832), v98, v98);
  }
  while ( v99 != v98 );
  v100 = v95 + ((_DWORD)v98 << 11) - (v98 >> 21);
  v101 = v100 & 0x7FF;
  v102 = v100 ^ (v100 ^ v96) & 0x7FF;
  if ( v101 < (unsigned int)v97 )
  {
    v132 = v102 - 2048;
    v97 = (unsigned int)v97 - v101;
    if ( (unsigned int)v97 <= 0x400 )
    {
      v132 = v102;
    }
    v102 = v132;
  }
  else if ( v101 - (unsigned int)v97 > 0x400 )
  {
    v102 += 2048;
  }
  _InterlockedExchange64(
    (volatile __int64 *)(v17 + 832),
    ((unsigned __int64)v102 >> 11) | ((v95 - (v102 & 0x7FF)) << 21));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v162 = *(void **)(v17 + 72);
    *(_DWORD *)v169 = v102;
    WPP_RECORDER_SF_D(v162, 5u, 4u, 0xD9u, (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids, *(_QWORD *)v169);
    LODWORD(v3) = v175;
    v6 = v177;
  }
  if ( (int)(v102 - v94) < 0 )
  {
    v2 = (unsigned int *)(a1 + 40);
    v189 = (unsigned int *)(a1 + 40);
LABEL_4:
    v18 = *(unsigned int *)(v5 + 192);
    v19 = 0LL;
    v20 = 4;
    if ( (unsigned int)v18 >= *(_DWORD *)(v5 + 196) )
    {
      v103 = *(_QWORD **)(a1 + 8);
      v104 = 16 * v18;
      v105 = (_QWORD *)(a1 + 8);
      v19 = *(_QWORD *)(v5 + 184) + v104;
      v181 = v19;
      if ( v103 == (_QWORD *)(a1 + 8) )
      {
        v189 = v2;
      }
      else
      {
        if ( (_QWORD *)v103[1] != v105 )
        {
          goto LABEL_92;
        }
        v106 = *v103;
        if ( *(_QWORD **)(*v103 + 8LL) != v103 )
        {
          goto LABEL_92;
        }
        *v105 = v106;
        *(_QWORD *)(v106 + 8) = v105;
        v103[1] = v103;
        *v103 = v103;
        v107 = *(_DWORD *)(v5 + 200);
        v195 = 0LL;
        v108 = *(_QWORD *)(v5 + 40);
        v109 = 6145 - (v107 != 0);
        HIDWORD(v195) = v109;
        if ( (*(_QWORD *)(v108 + 736) & 0x800LL) != 0 )
        {
          v109 = 6161 - (v107 != 0);
        }
        v110 = v109 & 0xFFFFFFFD;
        v111 = *(unsigned __int16 *)(v5 + 112);
        v112 = 2LL * *(unsigned int *)(v5 + 192);
        v194 = v103[3];
        v113 = v195 & 0x3FFFFF | (v111 << 22);
        v114 = *(_QWORD *)(v5 + 184);
        v195 = __PAIR64__(v110, v113);
        *(_QWORD *)(v114 + 8 * v112) = v194;
        *(_DWORD *)(v114 + 8 * v112 + 8) = v113;
        *(_DWORD *)(v114 + 8 * v112 + 12) = v110;
        *(_BYTE *)(v5 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 96));
        v115 = *(_QWORD **)(a1 + 32);
        v116 = *(_QWORD **)(v5 + 176);
        if ( *v115 != a1 + 24 )
        {
LABEL_92:
          __fastfail(3u);
        }
        *v116 = a1 + 24;
        v116[1] = v115;
        *v115 = v116;
        *(_QWORD *)(a1 + 32) = v116;
        *(_QWORD *)(v5 + 176) = v103;
        *(_QWORD *)(v5 + 184) = v103[2];
        *(_DWORD *)(v5 + 192) = 0;
        *(_QWORD *)(a1 + 96) = v103;
        KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 96), *(_BYTE *)(v5 + 104));
        v19 = v181;
        LODWORD(v3) = v175;
        v6 = v177;
        v189 = (unsigned int *)(a1 + 40);
      }
      v182 = 0;
    }
    v21 = *(_QWORD *)(v5 + 40);
    v22 = *(unsigned __int8 *)(v21 + 1173);
    v199 = *(_BYTE *)(v21 + 1174);
    for ( i = *(_BYTE *)(v21 + 1173); ; v22 = i )
    {
      v23 = (_OWORD *)(*(_QWORD *)(v5 + 184) + 16LL * *(unsigned int *)(v5 + 192));
      v24 = v23;
      v179 = 0LL;
      if ( v19 )
      {
        v24 = (_OWORD *)v19;
      }
      v25 = 0;
      v181 = (__int64)v24;
      v26 = v24;
      if ( v20 == 5 )
      {
        v34 = DWORD2(v179);
        v35 = 1024;
        goto LABEL_18;
      }
      if ( v20 == 7 )
      {
        goto LABEL_10;
      }
      if ( v20 == 4 )
      {
        break;
      }
      if ( v20 == 6 )
      {
LABEL_10:
        v27 = HIDWORD(v179) & 0xFFFF03DF | 0x1C20;
        *(_QWORD *)&v179 = 1LL;
        WORD1(v179) = v3;
        v28 = (unsigned int)(v3 + 1);
        HIDWORD(v179) = v27;
        DWORD1(v179) = *v193;
        v29 = v27;
        v175 = v28;
        if ( v20 == 7 || (v30 = *(_DWORD *)(v190 + 96), (_DWORD)v28 == v30) )
        {
          v33 = DWORD2(v179);
          v20 = 9;
        }
        else
        {
          if ( (v28 & 0x7F) != 0 )
          {
            v27 = v27 & 0xFFFFFDFF | ((_DWORD)v196 << 9);
            HIDWORD(v179) = v29 & 0xFFFFFDFF | ((_DWORD)v196 << 9);
          }
          v31 = *(_QWORD *)(v190 + 48);
          v177 = 0;
          if ( (_DWORD)v28 == v30 - 1 )
          {
            v32 = *(_DWORD *)(v190 + 80);
          }
          else
          {
            v32 = *(_DWORD *)(v31 + 12LL * (unsigned int)(v28 + 1) + 140);
          }
          v16 = v32 - *(_DWORD *)(v31 + 12 * v28 + 140);
          v20 = 4;
          v33 = DWORD2(v179);
          v174 = v16;
        }
        goto LABEL_33;
      }
      v33 = DWORD2(v179);
      if ( v20 == 10 )
      {
        v27 = 1042;
        v43 = 1;
        HIDWORD(v179) = 1042;
        v33 = DWORD2(v179) & 0xFFC00000;
        v198 = 1;
        v20 = 6;
      }
      else
      {
        if ( v20 != 11 )
        {
          v27 = HIDWORD(v179);
          goto LABEL_33;
        }
        v27 = 1042;
        v43 = 1;
        HIDWORD(v179) = 1042;
        v33 = DWORD2(v179) & 0xFFC00000;
        v198 = 1;
        v20 = 7;
      }
LABEL_34:
      if ( v23 != v26 )
      {
        HIDWORD(v179) = v27 & 0xFFFFFFFE | *(_DWORD *)(v5 + 200) & 1;
      }
      DWORD2(v179) = v33 & 0x3FFFFF | (*(unsigned __int16 *)(v5 + 112) << 22);
      *v23 = v179;
      ++*(_DWORD *)(v5 + 192);
      if ( v43 )
      {
        v117 = *(_QWORD **)(a1 + 8);
        v118 = (_QWORD *)(a1 + 8);
        v191 = 0LL;
        if ( v117 != (_QWORD *)(a1 + 8) )
        {
          if ( (_QWORD *)v117[1] != v118 )
          {
            goto LABEL_92;
          }
          v119 = *v117;
          if ( *(_QWORD **)(*v117 + 8LL) != v117 )
          {
            goto LABEL_92;
          }
          *v118 = v119;
          *(_QWORD *)(v119 + 8) = v118;
          v117[1] = v117;
          *v117 = v117;
          v120 = *(unsigned __int16 *)(v5 + 112);
          v121 = *(_DWORD *)(v5 + 200) & 1;
          v122 = v117[3];
          v123 = 2LL * *(unsigned int *)(v5 + 192);
          DWORD2(v191) = 0;
          *(_QWORD *)&v191 = v122;
          v124 = v121 & 0xFFFFE7ED | 0x1810;
          v120 <<= 22;
          v125 = *(_QWORD *)(v5 + 184);
          *((_QWORD *)&v191 + 1) = __PAIR64__(v124, v120);
          *(_QWORD *)(v125 + 8 * v123) = v122;
          *(_DWORD *)(v125 + 8 * v123 + 8) = v120;
          *(_DWORD *)(v125 + 8 * v123 + 12) = v124;
          *(_BYTE *)(v5 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 96));
          v126 = *(_QWORD **)(a1 + 32);
          v127 = *(_QWORD **)(v5 + 176);
          if ( *v126 != a1 + 24 )
          {
            goto LABEL_92;
          }
          *v127 = a1 + 24;
          v127[1] = v126;
          *v126 = v127;
          *(_QWORD *)(a1 + 32) = v127;
          *(_QWORD *)(v5 + 176) = v117;
          *(_QWORD *)(v5 + 184) = v117[2];
          *(_DWORD *)(v5 + 192) = 0;
          *(_QWORD *)(a1 + 96) = v117;
          KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 96), *(_BYTE *)(v5 + 104));
          v26 = (_OWORD *)v181;
        }
        v198 = 0;
      }
      if ( v20 != 9 && v20 != 4 )
      {
        v44 = v175;
        goto LABEL_40;
      }
      *(_DWORD *)(a1 + 104) = *(_DWORD *)(v5 + 192);
      *(_OWORD *)(*(_QWORD *)(v5 + 184) + 16LL * *(unsigned int *)(v5 + 192)) = 0LL;
      if ( v20 == 9 )
      {
        v63 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 96));
        v64 = v190;
        v44 = v175;
        *(_BYTE *)(v5 + 104) = v63;
        v65 = v44 - *(_DWORD *)(v64 + 108);
        ++*(_DWORD *)(v64 + 116);
        v66 = *(_QWORD *)(v64 + 48);
        *(_DWORD *)(v64 + 104) = v65;
        v67 = *(_DWORD *)(a1 + 44);
        v68 = (_DWORD *)(v66 + 140 + 12LL * *v189);
        if ( v67 == *(_DWORD *)(v64 + 96) - 1 )
        {
          v69 = *(_DWORD *)(v64 + 80) - *v68;
        }
        else
        {
          v69 = *(_DWORD *)(v66 + 140 + 12LL * (unsigned int)(v67 + 1)) - *v68;
        }
        *(_DWORD *)(v64 + 88) += v69;
        ++*(_DWORD *)(v5 + 384);
        v70 = v185;
        *(_DWORD *)(v5 + 336) |= 0x20u;
        *(_DWORD *)(v5 + 372) = v70;
LABEL_79:
        *(_DWORD *)(v5 + 336) |= 0x11u;
LABEL_80:
        KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 96), *(_BYTE *)(v5 + 104));
        v26 = (_OWORD *)v181;
        goto LABEL_47;
      }
      if ( *(_BYTE *)(v5 + 341) )
      {
        v161 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 96));
        v46 = *(_BYTE *)(v5 + 341) == 0;
        v44 = v175;
        *(_BYTE *)(v5 + 104) = v161;
        if ( !v46 )
        {
          goto LABEL_79;
        }
        goto LABEL_80;
      }
      v44 = v175;
LABEL_47:
      *((_BYTE *)v26 + 12) ^= 1u;
      _InterlockedOr(v167, 0);
      v46 = *(_BYTE *)(v5 + 341) == 0;
      v181 = 0LL;
      if ( !v46 )
      {
        v130 = *(_QWORD *)(v5 + 56);
        v46 = *(_BYTE *)(v5 + 288) == 0;
        v131 = *(unsigned int *)(v5 + 64);
        *(_BYTE *)(v5 + 341) = 0;
        XilUsbDevice_WriteDoorbell(*(_QWORD *)(v130 + 16), *(unsigned int *)(v130 + 160), v131, v46);
      }
      if ( v20 != 9 )
      {
        v186 = v178;
        if ( v178 < *v188 )
        {
          v187 = v180 - v188[6 * v178 + 4];
        }
        v182 = *(_DWORD *)(v5 + 192);
      }
LABEL_40:
      v45 = *(_DWORD *)(v5 + 192);
      if ( v45 != *(_DWORD *)(v5 + 196) )
      {
        goto LABEL_41;
      }
      if ( v20 == 9 )
      {
LABEL_71:
        v54 = *(_DWORD *)(v5 + 192);
        v55 = *(_DWORD *)(a1 + 88);
        *(_DWORD *)(a1 + 104) = v54;
        TR_AddTRBRangeToSecureTransferRing(
          v5,
          (_QWORD *)(a1 + 24),
          *(_QWORD *)(a1 + 96),
          v55,
          v54,
          (_OWORD *)(a1 + 128));
        v57 = *(_QWORD *)(v5 + 56);
        v58 = *(_QWORD *)(v57 + 16);
        if ( *(_QWORD *)(v58 + 168) )
        {
          v59 = *(unsigned int *)(v5 + 64);
          v60 = *(unsigned int *)(v57 + 160);
          v61 = (unsigned __int8)v60 | (*(_DWORD *)(v5 + 64) << 16);
          if ( (unk_14006FF71 & 2) != 0 )
          {
            v62 = *(_BYTE *)(v58 + 143);
            *(_DWORD *)v169 = v59;
            LODWORD(MessageGuid) = v60;
            McTemplateK0uqq_EtwWriteTransfer(v59, v60, v56, v62, (__int64)MessageGuid, *(__int64 *)v169);
          }
          **(_DWORD **)(v58 + 168) = v61;
          _InterlockedOr(v167, 0);
        }
        return;
      }
      if ( v20 != 4 )
      {
        v71 = v188;
        v72 = v187;
        v73 = v186;
        v74 = v190;
        v75 = v182;
        *(_DWORD *)(v5 + 192) = v182;
        v178 = v73;
        v73 *= 3LL;
        v76 = v71[2 * v73 + 6] - v72;
        v177 = 0;
        v176 = v76;
        v77 = *(_QWORD *)&v71[2 * v73 + 4] + v72;
        v78 = *(_QWORD *)(v74 + 48);
        v180 = v77;
        if ( v44 == *(_DWORD *)(v74 + 96) - 1 )
        {
          v79 = *(_DWORD *)(v74 + 80);
        }
        else
        {
          v79 = *(_DWORD *)(v78 + 12LL * (v44 + 1) + 140);
        }
        v16 = v79 - *(_DWORD *)(v78 + 12LL * v44 + 140);
        v20 = 4;
        v174 = v16;
        v45 = v75;
      }
      v80 = *(_QWORD **)(a1 + 8);
      v81 = v45;
      v82 = (_QWORD *)(a1 + 8);
      v19 = *(_QWORD *)(v5 + 184) + 16 * v81;
      v181 = v19;
      v192 = 0LL;
      if ( v80 != (_QWORD *)(a1 + 8) )
      {
        if ( (_QWORD *)v80[1] != v82 )
        {
          goto LABEL_92;
        }
        v83 = *v80;
        if ( *(_QWORD **)(*v80 + 8LL) != v80 )
        {
          goto LABEL_92;
        }
        *v82 = v83;
        *(_QWORD *)(v83 + 8) = v82;
        v80[1] = v80;
        *v80 = v80;
        v84 = *(_DWORD *)(v5 + 200);
        *((_QWORD *)&v192 + 1) = 0LL;
        v85 = *(_QWORD *)(v5 + 40);
        v86 = 6145 - (v84 != 0);
        HIDWORD(v192) = v86;
        if ( (*(_QWORD *)(v85 + 736) & 0x800LL) != 0 )
        {
          v86 = 6161 - (v84 != 0);
        }
        v87 = v86 & 0xFFFFFFFD;
        v88 = *(unsigned __int16 *)(v5 + 112);
        v89 = 2LL * *(unsigned int *)(v5 + 192);
        *(_QWORD *)&v192 = v80[3];
        v90 = DWORD2(v192) & 0x3FFFFF | (v88 << 22);
        v91 = *(_QWORD *)(v5 + 184);
        *((_QWORD *)&v192 + 1) = __PAIR64__(v87, v90);
        *(_QWORD *)(v91 + 8 * v89) = v192;
        *(_DWORD *)(v91 + 8 * v89 + 8) = v90;
        *(_DWORD *)(v91 + 8 * v89 + 12) = v87;
        *(_BYTE *)(v5 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 96));
        v92 = *(_QWORD **)(a1 + 32);
        v93 = *(_QWORD **)(v5 + 176);
        if ( *v92 != a1 + 24 )
        {
          goto LABEL_92;
        }
        *v93 = a1 + 24;
        v93[1] = v92;
        *v92 = v93;
        *(_QWORD *)(a1 + 32) = v93;
        *(_QWORD *)(v5 + 176) = v80;
        *(_QWORD *)(v5 + 184) = v80[2];
        *(_DWORD *)(v5 + 192) = 0;
        *(_QWORD *)(a1 + 96) = v80;
        KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 96), *(_BYTE *)(v5 + 104));
        v182 = 0;
LABEL_41:
        v19 = v181;
      }
      if ( v20 == 9 )
      {
        goto LABEL_71;
      }
      LODWORD(v3) = v175;
      v6 = v177;
    }
    v153 = *(_QWORD *)(v5 + 56);
    v154 = (unsigned int)v3 % *(_DWORD *)(v5 + 364);
    v155 = *(_DWORD *)(v153 + 164);
    v185 = *v193 + (unsigned int)v3 / *(_DWORD *)(v5 + 364);
    v156 = ((v185 & 0x7FF) << 20) | 0x1400;
    if ( (_BYTE)v22 )
    {
      if ( !(unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline(v193, v154, v22, v6)
        || *(_WORD *)(v153 + 108)
        || !*(_BYTE *)(v153 + 43)
        || ((*(_DWORD *)(v153 + 136) - 1) & 0xFFFFFFFB) != 0 )
      {
        v134 = *(_WORD *)(v153 + 108) & 0x7FF;
      }
      else
      {
        v134 = *(_WORD *)(v153 + 113);
      }
      v135 = (v16 + v134 - 1) / v134;
      if ( !v135 )
      {
        v135 = 1;
      }
      HIDWORD(v137) = 0;
      v136 = (unsigned int)(v155 + 1);
      LODWORD(v137) = (v155 + v135) % (unsigned int)v136;
      v34 = DWORD2(v179) & 0xFFC1FFFF | ((((unsigned __int8)((v155 + v135) / (unsigned int)v136) - 1) & 0x1F) << 17);
    }
    else
    {
      if ( !(unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline(v193, v154, v22, v6)
        || *(_WORD *)(v153 + 108)
        || !*(_BYTE *)(v153 + 43)
        || ((*(_DWORD *)(v153 + 136) - 1) & 0xFFFFFFFB) != 0 )
      {
        v159 = *(_WORD *)(v153 + 108) & 0x7FF;
      }
      else
      {
        v159 = *(_WORD *)(v153 + 113);
      }
      v34 = DWORD2(v179);
      v160 = (v16 + v159 - 1) / v159;
      if ( !v160 )
      {
        v160 = 1;
      }
      HIDWORD(v137) = 0;
      v136 = (unsigned int)(v155 + 1);
      LODWORD(v137) = (v155 + v160) % (unsigned int)v136;
      v156 ^= ((unsigned __int16)v156 ^ (unsigned __int16)(((unsigned __int16)((v155 + v160) / (unsigned int)v136) - 1) << 7)) & 0x180;
    }
    v138 = *(_QWORD *)(v5 + 56);
    v25 = i;
    v139 = *(_DWORD *)(v138 + 164);
    if ( !(unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline(v136, v137, v157, v158)
      || *(_WORD *)(v138 + 108)
      || !*(_BYTE *)(v138 + 43)
      || ((*(_DWORD *)(v138 + 136) - 1) & 0xFFFFFFFB) != 0 )
    {
      v141 = *(_WORD *)(v138 + 108) & 0x7FF;
    }
    else
    {
      v141 = *(_WORD *)(v138 + 113);
    }
    v16 = v174;
    v142 = (v141 + v174 - 1) / v141;
    if ( !v142 )
    {
      v142 = 1;
    }
    HIDWORD(v144) = 0;
    v143 = (unsigned int)(v139 + 1);
    LODWORD(v144) = v142 % (unsigned int)v143;
    if ( v142 % (unsigned int)v143 )
    {
      v139 = v144 - 1;
    }
    v35 = (v156 ^ (v139 << 16)) & 0xF0000 ^ v156;
    if ( *(_BYTE *)(*(_QWORD *)(v5 + 40) + 720LL) )
    {
      v145 = *(_QWORD *)(v5 + 56);
      if ( !(unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline(v143, v144, v22, v140)
        || *(_WORD *)(v145 + 108)
        || !*(_BYTE *)(v145 + 43)
        || ((*(_DWORD *)(v145 + 136) - 1) & 0xFFFFFFFB) != 0 )
      {
        v150 = *(_WORD *)(v145 + 108) & 0x7FF;
      }
      else
      {
        v150 = *(_WORD *)(v145 + 113);
      }
      v151 = *(_QWORD *)(v5 + 56);
      if ( !(unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline(v147, v146, v148, v149)
        || *(_WORD *)(v151 + 108)
        || !*(_BYTE *)(v151 + 43)
        || ((*(_DWORD *)(v151 + 136) - 1) & 0xFFFFFFFB) != 0 )
      {
        v152 = *(_WORD *)(v151 + 108) & 0x7FF;
      }
      else
      {
        v152 = *(_WORD *)(v151 + 113);
      }
      v16 = v174;
      v184 = (v174 + v150 - 1) / v152;
    }
    else
    {
      v184 = 0;
    }
    v26 = (_OWORD *)v181;
    LODWORD(v3) = v175;
    LODWORD(v6) = v177;
LABEL_18:
    v36 = v34 & 0xFFFE0000;
    if ( v176 <= v16 )
    {
      v47 = v16 - v176;
      *(_QWORD *)&v179 = v180;
      v48 = v178 + 1;
      v174 = v47;
      v178 = v48;
      v33 = v176 & 0x1FFFF | v36;
      v22 = v33;
      v49 = *v188;
      if ( (unsigned int)v48 >= *v188 )
      {
        v50 = 0LL;
        v176 = 0;
      }
      else
      {
        v48 *= 3LL;
        v50 = *(_QWORD *)&v188[2 * v48 + 4];
        v51 = v188[2 * v48 + 6];
        LODWORD(v48) = v178;
        v176 = v51;
      }
      v180 = v50;
      if ( (unsigned int)v6 + (v33 & 0x1FFFF) > v183 )
      {
        v33 ^= (v33 ^ (v183 - v6)) & 0x1FFFF;
        v22 = v176;
        while ( v47 )
        {
          if ( (unsigned int)v22 > v47 )
          {
            v22 = (unsigned int)v22 - v47;
            v50 += v47;
            v176 = v22;
            v47 = 0;
            v180 = v50;
            v174 = 0;
          }
          else
          {
            v47 -= v22;
            v128 = (unsigned int)(v48 + 1);
            v174 = v47;
            v178 = v128;
            if ( (unsigned int)v128 >= v49 )
            {
              v22 = 0LL;
              v180 = 0LL;
              v176 = 0;
              goto LABEL_63;
            }
            v48 = 3 * v128;
            v50 = *(_QWORD *)&v188[2 * v48 + 4];
            v22 = v188[2 * v48 + 6];
            LODWORD(v48) = v178;
            v180 = v50;
            v176 = v22;
          }
        }
      }
      else
      {
LABEL_63:
        if ( v47 )
        {
          v20 = 5;
          goto LABEL_24;
        }
      }
      if ( v199 )
      {
        v35 = v35 & 0xFFFFFE7F | 0x80;
      }
      v20 = ((_DWORD)v3 == *(_DWORD *)(a1 + 44)) + 6;
    }
    else
    {
      *(_QWORD *)&v179 = v180;
      v33 = v16 & 0x1FFFF | v36;
      v176 -= v16;
      v180 += v16;
      if ( (unsigned int)v6 + (v33 & 0x1FFFF) > v183 )
      {
        v33 ^= (v33 ^ (v183 - v6)) & 0x1FFFF;
      }
      if ( v199 )
      {
        v35 = v35 & 0xFFFFFE7F | 0x80;
      }
      v20 = 6;
    }
LABEL_24:
    v37 = v20;
    v38 = v33;
    v39 = (v33 & 0x1FFFF) + (unsigned int)v6;
    v40 = v35;
    v177 = v39;
    if ( !v25 )
    {
      if ( *(_BYTE *)(*(_QWORD *)(v5 + 40) + 720LL) && v20 - 6 > 1 )
      {
        v52 = *(_QWORD *)(v5 + 56);
        LOBYTE(v37) = v20 - 6 <= 1;
        if ( !(unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline(v37, v35, v22, v39)
          || *(_WORD *)(v52 + 108)
          || !*(_BYTE *)(v52 + 43)
          || ((*(_DWORD *)(v52 + 136) - 1) & 0xFFFFFFFB) != 0 )
        {
          v53 = *(_WORD *)(v52 + 108) & 0x7FF;
        }
        else
        {
          v53 = *(_WORD *)(v52 + 113);
        }
        v26 = (_OWORD *)v181;
        v40 = v35;
        v41 = v184 - v177 / v53;
        if ( v41 > 0x1F )
        {
          v41 = 31;
        }
      }
      else
      {
        v41 = 0;
      }
      LODWORD(v37) = v20;
      v33 = v38 ^ (v38 ^ (v41 << 17)) & 0x3E0000;
    }
    v42 = *(_QWORD *)(v5 + 40);
    v27 = v35 | 0x10;
    HIDWORD(v179) = v27;
    if ( _bittest64((const signed __int64 *)(v42 + 736), 0x2Fu) )
    {
      v129 = *(_QWORD *)(v5 + 48);
      if ( *(_DWORD *)(v129 + 20) == 1 )
      {
        if ( *(_DWORD *)(v129 + 40) )
        {
          if ( v20 == 6 )
          {
            if ( (unsigned int)(*(_DWORD *)(v5 + 196) - *(_DWORD *)(v5 + 192) - 1) < *(_DWORD *)(v5 + 440) )
            {
              v20 = 10;
              goto LABEL_32;
            }
LABEL_31:
            v27 = v40 | 0x12;
            HIDWORD(v179) = v40 | 0x12;
LABEL_32:
            v16 = v174;
LABEL_33:
            v43 = v198;
            goto LABEL_34;
          }
          v20 = v37;
          if ( (_DWORD)v37 == 7 )
          {
            v20 = 11;
            goto LABEL_32;
          }
        }
      }
    }
    if ( v20 != 6 && v20 != 7 )
    {
      goto LABEL_32;
    }
    goto LABEL_31;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v163 = *(_QWORD *)(v5 + 48);
    v164 = *(_QWORD *)(v5 + 56);
    *(_DWORD *)v173 = v94;
    *(_DWORD *)v172 = v3;
    v165 = *(unsigned __int8 *)(v163 + 143);
    v166 = *(_QWORD *)(v1 + 24);
    *(_DWORD *)v171 = v102;
    *(_QWORD *)v170 = a1;
    WPP_RECORDER_SF_DDqqDDD(*(PVOID *)(v164 + 88), v165, v97, v6, (int)MessageGuid, v165, *(_DWORD *)(v164 + 160), v166);
  }
  Isoch_Stage_FreeScatterGatherList(v5, a1);
  *(_BYTE *)(v5 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 96));
  Isoch_Stage_Release(v5, (unsigned __int8 *)a1);
  v133 = *(_BYTE *)(v5 + 104);
  *(_DWORD *)(v5 + 336) |= 0x10u;
  KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 96), v133);
  XilUsbDevice_WriteDoorbell(
    *(_QWORD *)(*(_QWORD *)(v5 + 56) + 16LL),
    *(unsigned int *)(*(_QWORD *)(v5 + 56) + 160LL),
    *(unsigned int *)(v5 + 64),
    1);
  *(_DWORD *)(v5 + 360) = 1;
}
