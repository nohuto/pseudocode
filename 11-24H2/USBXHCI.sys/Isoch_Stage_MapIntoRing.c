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
  int v20; // r14d
  __int64 v21; // rax
  char v22; // r8
  _OWORD *v23; // r12
  _OWORD *v24; // rax
  char v25; // r13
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
  int v37; // ecx
  unsigned int v38; // r15d
  unsigned int v39; // edx
  unsigned int v40; // esi
  __int64 v41; // rax
  char v42; // cl
  unsigned int v43; // edi
  unsigned int v44; // eax
  char v45; // zf
  unsigned int v46; // r15d
  __int64 v47; // rcx
  unsigned int v48; // edx
  __int64 v49; // r14
  unsigned int v50; // eax
  __int64 v51; // rsi
  unsigned __int16 v52; // ax
  int v53; // ecx
  unsigned int v54; // r9d
  __int64 v55; // r8
  __int64 v56; // rdx
  __int64 v57; // rdi
  __int64 v58; // rcx
  __int64 v59; // rdx
  int v60; // ebx
  char v61; // r9
  KIRQL v62; // al
  __int64 v63; // r10
  unsigned int v64; // eax
  __int64 v65; // rcx
  int v66; // r9d
  _DWORD *v67; // rdx
  int v68; // edx
  unsigned int v69; // eax
  unsigned int *v70; // r8
  unsigned int v71; // edx
  __int64 v72; // rcx
  __int64 v73; // r9
  unsigned int v74; // r10d
  unsigned int v75; // eax
  __int64 v76; // rax
  __int64 v77; // rdx
  int v78; // r15d
  _QWORD *v79; // rdi
  __int64 v80; // r10
  _QWORD *v81; // rax
  __int64 v82; // rcx
  int v83; // ecx
  __int64 v84; // rax
  int v85; // r9d
  unsigned int v86; // r9d
  int v87; // r8d
  __int64 v88; // rcx
  int v89; // r8d
  __int64 v90; // rax
  _QWORD *v91; // r8
  _QWORD *v92; // rax
  unsigned int v93; // esi
  signed __int64 v94; // rdx
  unsigned int v95; // edi
  __int64 v96; // r8
  unsigned __int64 v97; // rax
  unsigned __int64 v98; // rtt
  int v99; // eax
  unsigned int v100; // ecx
  unsigned int v101; // edi
  _QWORD *v102; // rdi
  __int64 v103; // r10
  _QWORD *v104; // rax
  __int64 v105; // rcx
  int v106; // ecx
  __int64 v107; // rax
  int v108; // r9d
  unsigned int v109; // r9d
  int v110; // r8d
  __int64 v111; // rcx
  unsigned int v112; // r8d
  __int64 v113; // rax
  _QWORD *v114; // rdx
  _QWORD *v115; // rax
  _QWORD *v116; // rdi
  _QWORD *v117; // rax
  __int64 v118; // rcx
  unsigned int v119; // r8d
  int v120; // r9d
  __int64 v121; // rdx
  __int64 v122; // rcx
  unsigned int v123; // r9d
  __int64 v124; // rax
  _QWORD *v125; // r8
  _QWORD *v126; // rax
  unsigned int v127; // r8d
  __int64 v128; // rcx
  __int64 v129; // rax
  __int64 v130; // rcx
  __int64 v131; // r8
  unsigned int v132; // eax
  KIRQL v133; // dl
  unsigned __int16 v134; // ax
  unsigned int v135; // eax
  __int64 v136; // r15
  unsigned int v137; // r14d
  unsigned __int16 v138; // ax
  unsigned int v139; // eax
  unsigned int v140; // edx
  __int64 v141; // r14
  unsigned __int16 v142; // r14
  __int64 v143; // r15
  unsigned __int16 v144; // cx
  __int64 v145; // rsi
  int v146; // r14d
  int v147; // edi
  unsigned __int16 v148; // ax
  unsigned int v149; // eax
  KIRQL v150; // al
  void *v151; // rcx
  __int64 v152; // rax
  __int64 v153; // rcx
  __int64 v154; // rdx
  __int64 v155; // rax
  signed __int32 v156[8]; // [rsp+0h] [rbp-100h] BYREF
  LPGUID MessageGuid; // [rsp+20h] [rbp-E0h]
  char v158[8]; // [rsp+28h] [rbp-D8h]
  char v159[8]; // [rsp+40h] [rbp-C0h]
  char v160[4]; // [rsp+48h] [rbp-B8h]
  char v161[4]; // [rsp+50h] [rbp-B0h]
  char v162[4]; // [rsp+58h] [rbp-A8h]
  unsigned int v163; // [rsp+60h] [rbp-A0h]
  unsigned int v164; // [rsp+64h] [rbp-9Ch]
  unsigned int v165; // [rsp+68h] [rbp-98h]
  unsigned int v166; // [rsp+6Ch] [rbp-94h]
  unsigned int v167; // [rsp+70h] [rbp-90h]
  __int128 v168; // [rsp+78h] [rbp-88h]
  __int64 v169; // [rsp+90h] [rbp-70h]
  __int64 v170; // [rsp+98h] [rbp-68h]
  unsigned int v171; // [rsp+A0h] [rbp-60h]
  unsigned int v172; // [rsp+A4h] [rbp-5Ch]
  unsigned int v173; // [rsp+A8h] [rbp-58h]
  unsigned int v174; // [rsp+ACh] [rbp-54h]
  unsigned int v175; // [rsp+B0h] [rbp-50h]
  unsigned int v176; // [rsp+B4h] [rbp-4Ch]
  unsigned int *v177; // [rsp+B8h] [rbp-48h]
  unsigned int *v178; // [rsp+C0h] [rbp-40h]
  __int64 v179; // [rsp+D0h] [rbp-30h]
  __int128 v180; // [rsp+D8h] [rbp-28h]
  __int128 v181; // [rsp+E8h] [rbp-18h]
  _DWORD *v182; // [rsp+F8h] [rbp-8h]
  __int64 v183; // [rsp+100h] [rbp+0h]
  unsigned __int64 v184; // [rsp+108h] [rbp+8h]
  __int64 v185; // [rsp+110h] [rbp+10h]
  char v187; // [rsp+188h] [rbp+88h]
  char v188; // [rsp+190h] [rbp+90h]
  char i; // [rsp+198h] [rbp+98h]

  v1 = *(_QWORD *)a1;
  v2 = (unsigned int *)(a1 + 40);
  v3 = *(unsigned int *)(a1 + 40);
  v187 = 0;
  v173 = 0;
  v5 = *(_QWORD *)(v1 + 56);
  v6 = 0LL;
  v7 = *(_QWORD *)(a1 + 72);
  v8 = *(_QWORD *)(v1 + 48);
  v167 = 0;
  v9 = (_DWORD *)(v8 + 128);
  v10 = *(_QWORD *)(v5 + 40);
  v11 = *(_DWORD *)(v7 + 24);
  v12 = *(_DWORD *)(v5 + 192);
  v166 = 0;
  LOBYTE(v10) = ~(unsigned __int8)(*(_QWORD *)(v10 + 736) >> 33);
  v174 = 0;
  v175 = 0;
  v185 = v10 & 1;
  v169 = *(_QWORD *)(v7 + 16);
  *(_DWORD *)(a1 + 88) = v12;
  v13 = *(_QWORD *)(v5 + 56);
  v176 = 0;
  v14 = *(_QWORD *)(v1 + 48) + 140LL;
  v177 = (unsigned int *)v7;
  v172 = *(_DWORD *)(v13 + 168);
  LODWORD(v13) = *(_DWORD *)(v1 + 96) - 1;
  v165 = v11;
  v179 = v1;
  v182 = v9;
  v178 = v2;
  v164 = v3;
  v171 = v12;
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
  v163 = v16;
  if ( !_bittest64((const signed __int64 *)(v17 + 736), 0x29u) )
  {
    goto LABEL_4;
  }
  v93 = *v9 + (unsigned int)v3 / *(_DWORD *)(v5 + 364);
  v174 = v93;
  v94 = (signed __int64)(SharedUserData.TickCountQuad * *(unsigned int *)(v17 + 844)) / 10000;
  v95 = (unsigned int)(**(_DWORD **)(*(_QWORD *)(v17 + 88) + 40LL) + 2) >> 3;
  v96 = v95 & 0x7FF;
  _m_prefetchw((const void *)(v17 + 832));
  v97 = *(_QWORD *)(v17 + 832);
  do
  {
    v98 = v97;
    v97 = _InterlockedCompareExchange64((volatile signed __int64 *)(v17 + 832), v97, v97);
  }
  while ( v98 != v97 );
  v99 = v94 + ((_DWORD)v97 << 11) - (v97 >> 21);
  v100 = v99 & 0x7FF;
  v101 = v99 ^ (v99 ^ v95) & 0x7FF;
  if ( v100 < (unsigned int)v96 )
  {
    v132 = v101 - 2048;
    v96 = (unsigned int)v96 - v100;
    if ( (unsigned int)v96 <= 0x400 )
    {
      v132 = v101;
    }
    v101 = v132;
  }
  else if ( v100 - (unsigned int)v96 > 0x400 )
  {
    v101 += 2048;
  }
  _InterlockedExchange64(
    (volatile __int64 *)(v17 + 832),
    ((unsigned __int64)v101 >> 11) | ((v94 - (v101 & 0x7FF)) << 21));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v151 = *(void **)(v17 + 72);
    *(_DWORD *)v158 = v101;
    WPP_RECORDER_SF_D(v151, 5u, 4u, 0xD9u, (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids, *(_QWORD *)v158);
    LODWORD(v3) = v164;
    v6 = v166;
  }
  if ( (int)(v101 - v93) < 0 )
  {
    v2 = (unsigned int *)(a1 + 40);
    v178 = (unsigned int *)(a1 + 40);
LABEL_4:
    v18 = *(unsigned int *)(v5 + 192);
    v19 = 0LL;
    v20 = 4;
    if ( (unsigned int)v18 >= *(_DWORD *)(v5 + 196) )
    {
      v102 = *(_QWORD **)(a1 + 8);
      v103 = 16 * v18;
      v104 = (_QWORD *)(a1 + 8);
      v19 = *(_QWORD *)(v5 + 184) + v103;
      v170 = v19;
      if ( v102 == (_QWORD *)(a1 + 8) )
      {
        v178 = v2;
      }
      else
      {
        if ( (_QWORD *)v102[1] != v104 )
        {
          goto LABEL_92;
        }
        v105 = *v102;
        if ( *(_QWORD **)(*v102 + 8LL) != v102 )
        {
          goto LABEL_92;
        }
        *v104 = v105;
        *(_QWORD *)(v105 + 8) = v104;
        v102[1] = v102;
        *v102 = v102;
        v106 = *(_DWORD *)(v5 + 200);
        v184 = 0LL;
        v107 = *(_QWORD *)(v5 + 40);
        v108 = 6145 - (v106 != 0);
        HIDWORD(v184) = v108;
        if ( (*(_QWORD *)(v107 + 736) & 0x800LL) != 0 )
        {
          v108 = 6161 - (v106 != 0);
        }
        v109 = v108 & 0xFFFFFFFD;
        v110 = *(unsigned __int16 *)(v5 + 112);
        v111 = 2LL * *(unsigned int *)(v5 + 192);
        v183 = v102[3];
        v112 = v184 & 0x3FFFFF | (v110 << 22);
        v113 = *(_QWORD *)(v5 + 184);
        v184 = __PAIR64__(v109, v112);
        *(_QWORD *)(v113 + 8 * v111) = v183;
        *(_DWORD *)(v113 + 8 * v111 + 8) = v112;
        *(_DWORD *)(v113 + 8 * v111 + 12) = v109;
        *(_BYTE *)(v5 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 96));
        v114 = *(_QWORD **)(a1 + 32);
        v115 = *(_QWORD **)(v5 + 176);
        if ( *v114 != a1 + 24 )
        {
LABEL_92:
          __fastfail(3u);
        }
        *v115 = a1 + 24;
        v115[1] = v114;
        *v114 = v115;
        *(_QWORD *)(a1 + 32) = v115;
        *(_QWORD *)(v5 + 176) = v102;
        *(_QWORD *)(v5 + 184) = v102[2];
        *(_DWORD *)(v5 + 192) = 0;
        *(_QWORD *)(a1 + 96) = v102;
        KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 96), *(_BYTE *)(v5 + 104));
        v19 = v170;
        LODWORD(v3) = v164;
        LODWORD(v6) = v166;
        v178 = (unsigned int *)(a1 + 40);
      }
      v171 = 0;
    }
    v21 = *(_QWORD *)(v5 + 40);
    v22 = *(_BYTE *)(v21 + 1173);
    v188 = *(_BYTE *)(v21 + 1174);
    for ( i = v22; ; v22 = i )
    {
      v23 = (_OWORD *)(*(_QWORD *)(v5 + 184) + 16LL * *(unsigned int *)(v5 + 192));
      v24 = v23;
      v168 = 0LL;
      if ( v19 )
      {
        v24 = (_OWORD *)v19;
      }
      v25 = 0;
      v170 = (__int64)v24;
      v26 = v24;
      if ( v20 == 5 )
      {
        v34 = DWORD2(v168);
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
        v27 = HIDWORD(v168) & 0xFFFF03DF | 0x1C20;
        *(_QWORD *)&v168 = 1LL;
        WORD1(v168) = v3;
        v28 = (unsigned int)(v3 + 1);
        HIDWORD(v168) = v27;
        DWORD1(v168) = *v182;
        v29 = v27;
        v164 = v28;
        if ( v20 == 7 || (v30 = *(_DWORD *)(v179 + 96), (_DWORD)v28 == v30) )
        {
          v33 = DWORD2(v168);
          v20 = 9;
        }
        else
        {
          if ( (v28 & 0x7F) != 0 )
          {
            v27 = v27 & 0xFFFFFDFF | ((_DWORD)v185 << 9);
            HIDWORD(v168) = v29 & 0xFFFFFDFF | ((_DWORD)v185 << 9);
          }
          v31 = *(_QWORD *)(v179 + 48);
          v166 = 0;
          if ( (_DWORD)v28 == v30 - 1 )
          {
            v32 = *(_DWORD *)(v179 + 80);
          }
          else
          {
            v32 = *(_DWORD *)(v31 + 12LL * (unsigned int)(v28 + 1) + 140);
          }
          v16 = v32 - *(_DWORD *)(v31 + 12 * v28 + 140);
          v20 = 4;
          v33 = DWORD2(v168);
          v163 = v16;
        }
        goto LABEL_33;
      }
      v33 = DWORD2(v168);
      if ( v20 == 10 )
      {
        v27 = 1042;
        v42 = 1;
        HIDWORD(v168) = 1042;
        v33 = DWORD2(v168) & 0xFFC00000;
        v187 = 1;
        v20 = 6;
      }
      else
      {
        if ( v20 != 11 )
        {
          v27 = HIDWORD(v168);
          goto LABEL_33;
        }
        v27 = 1042;
        v42 = 1;
        HIDWORD(v168) = 1042;
        v33 = DWORD2(v168) & 0xFFC00000;
        v187 = 1;
        v20 = 7;
      }
LABEL_34:
      if ( v23 != v26 )
      {
        HIDWORD(v168) = v27 & 0xFFFFFFFE | *(_DWORD *)(v5 + 200) & 1;
      }
      DWORD2(v168) = v33 & 0x3FFFFF | (*(unsigned __int16 *)(v5 + 112) << 22);
      *v23 = v168;
      ++*(_DWORD *)(v5 + 192);
      if ( v42 )
      {
        v116 = *(_QWORD **)(a1 + 8);
        v117 = (_QWORD *)(a1 + 8);
        v180 = 0LL;
        if ( v116 != (_QWORD *)(a1 + 8) )
        {
          if ( (_QWORD *)v116[1] != v117 )
          {
            goto LABEL_92;
          }
          v118 = *v116;
          if ( *(_QWORD **)(*v116 + 8LL) != v116 )
          {
            goto LABEL_92;
          }
          *v117 = v118;
          *(_QWORD *)(v118 + 8) = v117;
          v116[1] = v116;
          *v116 = v116;
          v119 = *(unsigned __int16 *)(v5 + 112);
          v120 = *(_DWORD *)(v5 + 200) & 1;
          v121 = v116[3];
          v122 = 2LL * *(unsigned int *)(v5 + 192);
          DWORD2(v180) = 0;
          *(_QWORD *)&v180 = v121;
          v123 = v120 & 0xFFFFE7ED | 0x1810;
          v119 <<= 22;
          v124 = *(_QWORD *)(v5 + 184);
          *((_QWORD *)&v180 + 1) = __PAIR64__(v123, v119);
          *(_QWORD *)(v124 + 8 * v122) = v121;
          *(_DWORD *)(v124 + 8 * v122 + 8) = v119;
          *(_DWORD *)(v124 + 8 * v122 + 12) = v123;
          *(_BYTE *)(v5 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 96));
          v125 = *(_QWORD **)(a1 + 32);
          v126 = *(_QWORD **)(v5 + 176);
          if ( *v125 != a1 + 24 )
          {
            goto LABEL_92;
          }
          *v126 = a1 + 24;
          v126[1] = v125;
          *v125 = v126;
          *(_QWORD *)(a1 + 32) = v126;
          *(_QWORD *)(v5 + 176) = v116;
          *(_QWORD *)(v5 + 184) = v116[2];
          *(_DWORD *)(v5 + 192) = 0;
          *(_QWORD *)(a1 + 96) = v116;
          KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 96), *(_BYTE *)(v5 + 104));
          v26 = (_OWORD *)v170;
        }
        v187 = 0;
      }
      if ( v20 != 9 && v20 != 4 )
      {
        v43 = v164;
        goto LABEL_40;
      }
      *(_DWORD *)(a1 + 104) = *(_DWORD *)(v5 + 192);
      *(_OWORD *)(*(_QWORD *)(v5 + 184) + 16LL * *(unsigned int *)(v5 + 192)) = 0LL;
      if ( v20 == 9 )
      {
        v62 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 96));
        v63 = v179;
        v43 = v164;
        *(_BYTE *)(v5 + 104) = v62;
        v64 = v43 - *(_DWORD *)(v63 + 108);
        ++*(_DWORD *)(v63 + 116);
        v65 = *(_QWORD *)(v63 + 48);
        *(_DWORD *)(v63 + 104) = v64;
        v66 = *(_DWORD *)(a1 + 44);
        v67 = (_DWORD *)(v65 + 140 + 12LL * *v178);
        if ( v66 == *(_DWORD *)(v63 + 96) - 1 )
        {
          v68 = *(_DWORD *)(v63 + 80) - *v67;
        }
        else
        {
          v68 = *(_DWORD *)(v65 + 140 + 12LL * (unsigned int)(v66 + 1)) - *v67;
        }
        *(_DWORD *)(v63 + 88) += v68;
        ++*(_DWORD *)(v5 + 384);
        v69 = v174;
        *(_DWORD *)(v5 + 336) |= 0x20u;
        *(_DWORD *)(v5 + 372) = v69;
LABEL_79:
        *(_DWORD *)(v5 + 336) |= 0x11u;
LABEL_80:
        KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 96), *(_BYTE *)(v5 + 104));
        v26 = (_OWORD *)v170;
        goto LABEL_47;
      }
      if ( *(_BYTE *)(v5 + 341) )
      {
        v150 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 96));
        v45 = *(_BYTE *)(v5 + 341) == 0;
        v43 = v164;
        *(_BYTE *)(v5 + 104) = v150;
        if ( !v45 )
        {
          goto LABEL_79;
        }
        goto LABEL_80;
      }
      v43 = v164;
LABEL_47:
      *((_BYTE *)v26 + 12) ^= 1u;
      _InterlockedOr(v156, 0);
      v45 = *(_BYTE *)(v5 + 341) == 0;
      v170 = 0LL;
      if ( !v45 )
      {
        v130 = *(_QWORD *)(v5 + 56);
        v45 = *(_BYTE *)(v5 + 288) == 0;
        v131 = *(unsigned int *)(v5 + 64);
        *(_BYTE *)(v5 + 341) = 0;
        XilUsbDevice_WriteDoorbell(*(_QWORD *)(v130 + 16), *(unsigned int *)(v130 + 160), v131, v45);
      }
      if ( v20 != 9 )
      {
        v175 = v167;
        if ( v167 < *v177 )
        {
          v176 = v169 - v177[6 * v167 + 4];
        }
        v171 = *(_DWORD *)(v5 + 192);
      }
LABEL_40:
      v44 = *(_DWORD *)(v5 + 192);
      if ( v44 != *(_DWORD *)(v5 + 196) )
      {
        goto LABEL_41;
      }
      if ( v20 == 9 )
      {
LABEL_71:
        v53 = *(_DWORD *)(v5 + 192);
        v54 = *(_DWORD *)(a1 + 88);
        *(_DWORD *)(a1 + 104) = v53;
        TR_AddTRBRangeToSecureTransferRing(
          v5,
          (_QWORD *)(a1 + 24),
          *(_QWORD *)(a1 + 96),
          v54,
          v53,
          (_OWORD *)(a1 + 128));
        v56 = *(_QWORD *)(v5 + 56);
        v57 = *(_QWORD *)(v56 + 16);
        if ( *(_QWORD *)(v57 + 168) )
        {
          v58 = *(unsigned int *)(v5 + 64);
          v59 = *(unsigned int *)(v56 + 160);
          v60 = (unsigned __int8)v59 | (*(_DWORD *)(v5 + 64) << 16);
          if ( (unk_14006FF71 & 2) != 0 )
          {
            v61 = *(_BYTE *)(v57 + 143);
            *(_DWORD *)v158 = v58;
            LODWORD(MessageGuid) = v59;
            McTemplateK0uqq_EtwWriteTransfer(v58, v59, v55, v61, (__int64)MessageGuid, *(__int64 *)v158);
          }
          **(_DWORD **)(v57 + 168) = v60;
          _InterlockedOr(v156, 0);
        }
        return;
      }
      if ( v20 != 4 )
      {
        v70 = v177;
        v71 = v176;
        v72 = v175;
        v73 = v179;
        v74 = v171;
        *(_DWORD *)(v5 + 192) = v171;
        v167 = v72;
        v72 *= 3LL;
        v75 = v70[2 * v72 + 6] - v71;
        v166 = 0;
        v165 = v75;
        v76 = *(_QWORD *)&v70[2 * v72 + 4] + v71;
        v77 = *(_QWORD *)(v73 + 48);
        v169 = v76;
        if ( v43 == *(_DWORD *)(v73 + 96) - 1 )
        {
          v78 = *(_DWORD *)(v73 + 80);
        }
        else
        {
          v78 = *(_DWORD *)(v77 + 12LL * (v43 + 1) + 140);
        }
        v16 = v78 - *(_DWORD *)(v77 + 12LL * v43 + 140);
        v20 = 4;
        v163 = v16;
        v44 = v74;
      }
      v79 = *(_QWORD **)(a1 + 8);
      v80 = v44;
      v81 = (_QWORD *)(a1 + 8);
      v19 = *(_QWORD *)(v5 + 184) + 16 * v80;
      v170 = v19;
      v181 = 0LL;
      if ( v79 != (_QWORD *)(a1 + 8) )
      {
        if ( (_QWORD *)v79[1] != v81 )
        {
          goto LABEL_92;
        }
        v82 = *v79;
        if ( *(_QWORD **)(*v79 + 8LL) != v79 )
        {
          goto LABEL_92;
        }
        *v81 = v82;
        *(_QWORD *)(v82 + 8) = v81;
        v79[1] = v79;
        *v79 = v79;
        v83 = *(_DWORD *)(v5 + 200);
        *((_QWORD *)&v181 + 1) = 0LL;
        v84 = *(_QWORD *)(v5 + 40);
        v85 = 6145 - (v83 != 0);
        HIDWORD(v181) = v85;
        if ( (*(_QWORD *)(v84 + 736) & 0x800LL) != 0 )
        {
          v85 = 6161 - (v83 != 0);
        }
        v86 = v85 & 0xFFFFFFFD;
        v87 = *(unsigned __int16 *)(v5 + 112);
        v88 = 2LL * *(unsigned int *)(v5 + 192);
        *(_QWORD *)&v181 = v79[3];
        v89 = DWORD2(v181) & 0x3FFFFF | (v87 << 22);
        v90 = *(_QWORD *)(v5 + 184);
        *((_QWORD *)&v181 + 1) = __PAIR64__(v86, v89);
        *(_QWORD *)(v90 + 8 * v88) = v181;
        *(_DWORD *)(v90 + 8 * v88 + 8) = v89;
        *(_DWORD *)(v90 + 8 * v88 + 12) = v86;
        *(_BYTE *)(v5 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 96));
        v91 = *(_QWORD **)(a1 + 32);
        v92 = *(_QWORD **)(v5 + 176);
        if ( *v91 != a1 + 24 )
        {
          goto LABEL_92;
        }
        *v92 = a1 + 24;
        v92[1] = v91;
        *v91 = v92;
        *(_QWORD *)(a1 + 32) = v92;
        *(_QWORD *)(v5 + 176) = v79;
        *(_QWORD *)(v5 + 184) = v79[2];
        *(_DWORD *)(v5 + 192) = 0;
        *(_QWORD *)(a1 + 96) = v79;
        KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 96), *(_BYTE *)(v5 + 104));
        v171 = 0;
LABEL_41:
        v19 = v170;
      }
      if ( v20 == 9 )
      {
        goto LABEL_71;
      }
      LODWORD(v3) = v164;
      LODWORD(v6) = v166;
    }
    v145 = *(_QWORD *)(v5 + 56);
    v146 = *(_DWORD *)(v145 + 164);
    v174 = *v182 + (unsigned int)v3 / *(_DWORD *)(v5 + 364);
    v147 = ((v174 & 0x7FF) << 20) | 0x1400;
    if ( v22 )
    {
      if ( !(unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline()
        || *(_WORD *)(v145 + 108)
        || !*(_BYTE *)(v145 + 43)
        || ((*(_DWORD *)(v145 + 136) - 1) & 0xFFFFFFFB) != 0 )
      {
        v134 = *(_WORD *)(v145 + 108) & 0x7FF;
      }
      else
      {
        v134 = *(_WORD *)(v145 + 113);
      }
      v135 = (v16 + v134 - 1) / v134;
      if ( !v135 )
      {
        v135 = 1;
      }
      v34 = DWORD2(v168) & 0xFFC1FFFF | ((((unsigned __int8)((v146 + v135) / (v146 + 1)) - 1) & 0x1F) << 17);
    }
    else
    {
      if ( !(unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline()
        || *(_WORD *)(v145 + 108)
        || !*(_BYTE *)(v145 + 43)
        || ((*(_DWORD *)(v145 + 136) - 1) & 0xFFFFFFFB) != 0 )
      {
        v148 = *(_WORD *)(v145 + 108) & 0x7FF;
      }
      else
      {
        v148 = *(_WORD *)(v145 + 113);
      }
      v34 = DWORD2(v168);
      v149 = (v16 + v148 - 1) / v148;
      if ( !v149 )
      {
        v149 = 1;
      }
      v147 ^= ((unsigned __int16)v147 ^ (unsigned __int16)(((unsigned __int16)((v146 + v149) / (v146 + 1)) - 1) << 7)) & 0x180;
    }
    v136 = *(_QWORD *)(v5 + 56);
    v25 = i;
    v137 = *(_DWORD *)(v136 + 164);
    if ( !(unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline()
      || *(_WORD *)(v136 + 108)
      || !*(_BYTE *)(v136 + 43)
      || ((*(_DWORD *)(v136 + 136) - 1) & 0xFFFFFFFB) != 0 )
    {
      v138 = *(_WORD *)(v136 + 108) & 0x7FF;
    }
    else
    {
      v138 = *(_WORD *)(v136 + 113);
    }
    v16 = v163;
    v139 = (v138 + v163 - 1) / v138;
    if ( !v139 )
    {
      v139 = 1;
    }
    v140 = v139 % (v137 + 1);
    if ( v140 )
    {
      v137 = v140 - 1;
    }
    v35 = (v147 ^ (v137 << 16)) & 0xF0000 ^ v147;
    if ( *(_BYTE *)(*(_QWORD *)(v5 + 40) + 720LL) )
    {
      v141 = *(_QWORD *)(v5 + 56);
      if ( !(unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline()
        || *(_WORD *)(v141 + 108)
        || !*(_BYTE *)(v141 + 43)
        || ((*(_DWORD *)(v141 + 136) - 1) & 0xFFFFFFFB) != 0 )
      {
        v142 = *(_WORD *)(v141 + 108) & 0x7FF;
      }
      else
      {
        v142 = *(_WORD *)(v141 + 113);
      }
      v143 = *(_QWORD *)(v5 + 56);
      if ( !(unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline()
        || *(_WORD *)(v143 + 108)
        || !*(_BYTE *)(v143 + 43)
        || ((*(_DWORD *)(v143 + 136) - 1) & 0xFFFFFFFB) != 0 )
      {
        v144 = *(_WORD *)(v143 + 108) & 0x7FF;
      }
      else
      {
        v144 = *(_WORD *)(v143 + 113);
      }
      v16 = v163;
      v173 = (v163 + v142 - 1) / v144;
    }
    else
    {
      v173 = 0;
    }
    v26 = (_OWORD *)v170;
    LODWORD(v3) = v164;
    LODWORD(v6) = v166;
LABEL_18:
    v36 = v34 & 0xFFFE0000;
    if ( v165 <= v16 )
    {
      v46 = v16 - v165;
      *(_QWORD *)&v168 = v169;
      v47 = v167 + 1;
      v163 = v46;
      v167 = v47;
      v33 = v165 & 0x1FFFF | v36;
      v48 = *v177;
      if ( (unsigned int)v47 >= *v177 )
      {
        v49 = 0LL;
        v165 = 0;
      }
      else
      {
        v47 *= 3LL;
        v49 = *(_QWORD *)&v177[2 * v47 + 4];
        v50 = v177[2 * v47 + 6];
        LODWORD(v47) = v167;
        v165 = v50;
      }
      v169 = v49;
      if ( (unsigned int)v6 + (v33 & 0x1FFFF) > v172 )
      {
        v33 ^= (v33 ^ (v172 - v6)) & 0x1FFFF;
        v127 = v165;
        while ( v46 )
        {
          if ( v127 > v46 )
          {
            v127 -= v46;
            v49 += v46;
            v165 = v127;
            v46 = 0;
            v169 = v49;
            v163 = 0;
          }
          else
          {
            v46 -= v127;
            v128 = (unsigned int)(v47 + 1);
            v163 = v46;
            v167 = v128;
            if ( (unsigned int)v128 >= v48 )
            {
              v169 = 0LL;
              v165 = 0;
              goto LABEL_63;
            }
            v47 = 3 * v128;
            v49 = *(_QWORD *)&v177[2 * v47 + 4];
            v127 = v177[2 * v47 + 6];
            LODWORD(v47) = v167;
            v169 = v49;
            v165 = v127;
          }
        }
      }
      else
      {
LABEL_63:
        if ( v46 )
        {
          v20 = 5;
          goto LABEL_24;
        }
      }
      if ( v188 )
      {
        v35 = v35 & 0xFFFFFE7F | 0x80;
      }
      v20 = ((_DWORD)v3 == *(_DWORD *)(a1 + 44)) + 6;
    }
    else
    {
      *(_QWORD *)&v168 = v169;
      v33 = v16 & 0x1FFFF | v36;
      v165 -= v16;
      v169 += v16;
      if ( (unsigned int)v6 + (v33 & 0x1FFFF) > v172 )
      {
        v33 ^= (v33 ^ (v172 - v6)) & 0x1FFFF;
      }
      if ( v188 )
      {
        v35 = v35 & 0xFFFFFE7F | 0x80;
      }
      v20 = 6;
    }
LABEL_24:
    v37 = v20;
    v38 = v33;
    v39 = v35;
    v166 = (v33 & 0x1FFFF) + v6;
    if ( !v25 )
    {
      if ( *(_BYTE *)(*(_QWORD *)(v5 + 40) + 720LL) && (unsigned int)(v20 - 6) > 1 )
      {
        v51 = *(_QWORD *)(v5 + 56);
        if ( !(unsigned int)Feature_EUSB2__private_IsEnabledDeviceUsageNoInline()
          || *(_WORD *)(v51 + 108)
          || !*(_BYTE *)(v51 + 43)
          || ((*(_DWORD *)(v51 + 136) - 1) & 0xFFFFFFFB) != 0 )
        {
          v52 = *(_WORD *)(v51 + 108) & 0x7FF;
        }
        else
        {
          v52 = *(_WORD *)(v51 + 113);
        }
        v26 = (_OWORD *)v170;
        v39 = v35;
        v40 = v173 - v166 / v52;
        if ( v40 > 0x1F )
        {
          v40 = 31;
        }
      }
      else
      {
        v40 = 0;
      }
      v37 = v20;
      v33 = v38 ^ (v38 ^ (v40 << 17)) & 0x3E0000;
    }
    v41 = *(_QWORD *)(v5 + 40);
    v27 = v35 | 0x10;
    HIDWORD(v168) = v27;
    if ( _bittest64((const signed __int64 *)(v41 + 736), 0x2Fu) )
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
            v27 = v39 | 0x12;
            HIDWORD(v168) = v39 | 0x12;
LABEL_32:
            v16 = v163;
LABEL_33:
            v42 = v187;
            goto LABEL_34;
          }
          v20 = v37;
          if ( v37 == 7 )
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
    v152 = *(_QWORD *)(v5 + 48);
    v153 = *(_QWORD *)(v5 + 56);
    *(_DWORD *)v162 = v93;
    *(_DWORD *)v161 = v3;
    v154 = *(unsigned __int8 *)(v152 + 143);
    v155 = *(_QWORD *)(v1 + 24);
    *(_DWORD *)v160 = v101;
    *(_QWORD *)v159 = a1;
    WPP_RECORDER_SF_DDqqDDD(*(PVOID *)(v153 + 88), v154, v96, v6, (int)MessageGuid, v154, *(_DWORD *)(v153 + 160), v155);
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
