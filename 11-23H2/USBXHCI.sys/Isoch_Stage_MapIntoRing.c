/*
 * XREFs of Isoch_Stage_MapIntoRing
 * Callers:
 *     Isoch_EvtDmaCallback
 *     Isoch_MapStage
 * Callees:
 *     Isoch_InsertLinkTrb
 *     Isoch_Stage_FreeScatterGatherList
 *     McTemplateK0uqq_EtwWriteTransfer
 *     StageQueue_Release
 *     TR_AddTRBRangeToSecureTransferRing
 *     TR_ReleaseSegments
 *     UsbDevice_DirectWriteDoorbell
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_DDqqDDD
 *     XilUsbDevice_SendRequestToRingDoorbell
 */

int __fastcall Isoch_Stage_MapIntoRing(__int64 a1)
{
  __int64 v1; // r11
  int v3; // ecx
  __int64 v4; // rdi
  __int64 v5; // r14
  _DWORD *v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rsi
  unsigned __int8 v9; // cf
  __int64 v10; // rax
  __int64 v11; // r9
  __int64 v12; // rax
  __int64 v13; // rdx
  int v14; // r12d
  __int64 v15; // r10
  unsigned int v16; // r12d
  unsigned int v17; // eax
  int v18; // esi
  signed __int64 v19; // rdx
  __int64 v20; // r8
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rtt
  unsigned int v23; // ebx
  unsigned int v24; // eax
  __int64 v25; // rax
  __int64 v26; // r13
  int v27; // ebx
  __int64 v28; // rax
  unsigned int v29; // r15d
  _OWORD *v30; // rsi
  _OWORD *v31; // rax
  char v32; // r11
  unsigned int v33; // eax
  unsigned int v34; // eax
  __int16 v35; // r8
  __int64 v36; // rax
  int v37; // r8d
  int v38; // r11d
  __int16 v39; // r10
  unsigned int v40; // r9d
  unsigned int v41; // ecx
  unsigned int v42; // r8d
  int v43; // eax
  unsigned int v44; // eax
  unsigned int v45; // ebx
  unsigned int v46; // ecx
  unsigned int v47; // r10d
  unsigned int v48; // ecx
  unsigned int v49; // eax
  unsigned int v50; // edx
  unsigned int v51; // r8d
  unsigned int v52; // r9d
  unsigned int v53; // r9d
  unsigned int v54; // ecx
  unsigned int v55; // r10d
  unsigned int v56; // ecx
  __int64 v57; // rax
  int v58; // r8d
  char v59; // cl
  int v60; // eax
  unsigned int v61; // r15d
  unsigned int v62; // ecx
  _BYTE *v63; // rsi
  __int64 v64; // r14
  int v65; // r9d
  __int64 v66; // rdx
  _DWORD *v67; // r10
  unsigned int v68; // edx
  __int64 v69; // rbx
  unsigned int v70; // eax
  KSPIN_LOCK *v71; // r14
  KIRQL v72; // al
  __int64 v73; // r10
  unsigned int v74; // eax
  __int64 v75; // r9
  __int64 v76; // r9
  int v77; // r8d
  _DWORD *v78; // rdx
  int v79; // edx
  int v80; // eax
  __int64 v81; // r9
  __int64 v82; // r8
  __int64 v83; // rax
  __int64 v84; // rsi
  __int64 v85; // rcx
  int v86; // ebx
  unsigned int v87; // edx
  unsigned int *v88; // r8
  unsigned int v89; // edx
  __int64 v90; // rcx
  __int64 v91; // r9
  unsigned int v92; // r10d
  unsigned int v93; // eax
  __int64 v94; // rax
  __int64 v95; // r8
  __int64 v96; // r8
  int v97; // r12d
  _QWORD *v98; // rsi
  _QWORD *v99; // rax
  __int64 v100; // rcx
  int v101; // r9d
  bool v102; // zf
  unsigned int v103; // r9d
  int v104; // r8d
  __int64 v105; // rcx
  int v106; // r8d
  __int64 v107; // rax
  _QWORD *v108; // rdx
  _QWORD *v109; // rax
  __int64 v110; // rax
  __int64 v111; // r8
  __int64 v112; // rcx
  __int64 v113; // r9
  unsigned int v114; // eax
  void *v115; // rcx
  __int64 v116; // rax
  __int64 v117; // rcx
  __int64 v118; // rdx
  __int64 v119; // rax
  __int64 v120; // rsi
  KIRQL v121; // dl
  __int64 v122; // r9
  __int64 v123; // rax
  __int64 v124; // r8
  __int64 v125; // rcx
  __int64 v126; // rdx
  unsigned int v127; // eax
  __int64 v128; // r10
  unsigned int v129; // ecx
  __int64 v130; // rax
  KIRQL v131; // al
  signed __int32 v133[8]; // [rsp+0h] [rbp-D9h] BYREF
  LPGUID MessageGuid; // [rsp+20h] [rbp-B9h]
  char v135[8]; // [rsp+28h] [rbp-B1h]
  char v136[8]; // [rsp+40h] [rbp-99h]
  char v137[4]; // [rsp+48h] [rbp-91h]
  char v138[4]; // [rsp+50h] [rbp-89h]
  char v139[4]; // [rsp+58h] [rbp-81h]
  unsigned int v140; // [rsp+60h] [rbp-79h]
  unsigned int v141; // [rsp+64h] [rbp-75h]
  unsigned int v142; // [rsp+68h] [rbp-71h]
  __int64 v143; // [rsp+70h] [rbp-69h]
  __int128 v144; // [rsp+78h] [rbp-61h]
  unsigned int v145; // [rsp+88h] [rbp-51h]
  unsigned int v146; // [rsp+8Ch] [rbp-4Dh]
  int v147; // [rsp+90h] [rbp-49h]
  unsigned int *v148; // [rsp+98h] [rbp-41h]
  unsigned int v149; // [rsp+A0h] [rbp-39h]
  unsigned int v150; // [rsp+A4h] [rbp-35h]
  unsigned int v151; // [rsp+A8h] [rbp-31h]
  __int64 v152; // [rsp+B0h] [rbp-29h]
  __int64 v153; // [rsp+B8h] [rbp-21h]
  int v154; // [rsp+C0h] [rbp-19h]
  _DWORD *v155; // [rsp+C8h] [rbp-11h]
  __int128 v156; // [rsp+D0h] [rbp-9h]
  char v158; // [rsp+148h] [rbp+6Fh]
  char v159; // [rsp+150h] [rbp+77h]
  char v160; // [rsp+158h] [rbp+7Fh]

  v1 = *(_QWORD *)a1;
  v158 = 0;
  v149 = 0;
  v3 = 512;
  v145 = 0;
  v4 = *(_QWORD *)(v1 + 56);
  v5 = *(unsigned int *)(a1 + 40);
  v6 = (_DWORD *)(*(_QWORD *)(v1 + 48) + 128LL);
  v141 = 0;
  v7 = *(_QWORD *)(v4 + 40);
  v8 = *(unsigned int *)(v4 + 192);
  v147 = 0;
  v150 = 0;
  v9 = _bittest64((const signed __int64 *)(v7 + 336), 0x21u);
  v151 = 0;
  v10 = *(_QWORD *)(a1 + 72);
  if ( v9 )
  {
    v3 = 0;
  }
  v148 = *(unsigned int **)(a1 + 72);
  v154 = v3;
  v152 = v1;
  v11 = *(_QWORD *)(v10 + 16);
  v140 = *(_DWORD *)(v10 + 24);
  *(_DWORD *)(a1 + 88) = v8;
  v12 = *(_QWORD *)(v4 + 56);
  v13 = *(_QWORD *)(v1 + 48) + 140LL;
  v155 = v6;
  v142 = v5;
  v146 = *(_DWORD *)(v12 + 152);
  LODWORD(v12) = *(_DWORD *)(v1 + 96) - 1;
  v143 = v11;
  v153 = v8;
  if ( (_DWORD)v5 == (_DWORD)v12 )
  {
    v14 = *(_DWORD *)(v1 + 80);
  }
  else
  {
    v14 = *(_DWORD *)(v13 + 12LL * (unsigned int)(v5 + 1));
  }
  v15 = *(_QWORD *)(v4 + 40);
  v16 = v14 - *(_DWORD *)(v13 + 12 * v5);
  if ( !_bittest64((const signed __int64 *)(v15 + 336), 0x29u) )
  {
    goto LABEL_17;
  }
  v17 = (_DWORD)v5 ? v5 : 0;
  v18 = v17 / *(_DWORD *)(v4 + 356) + *v6;
  v147 = v18;
  v19 = (signed __int64)(SharedUserData.TickCountQuad * *(unsigned int *)(v15 + 444)) / 10000;
  v20 = ((unsigned int)(**(_DWORD **)(*(_QWORD *)(v15 + 88) + 40LL) + 2) >> 3) & 0x7FF;
  _m_prefetchw((const void *)(v15 + 432));
  v21 = *(_QWORD *)(v15 + 432);
  do
  {
    v22 = v21;
    v21 = _InterlockedCompareExchange64((volatile signed __int64 *)(v15 + 432), v21, v21);
  }
  while ( v22 != v21 );
  v23 = v20 | (v19 + ((_DWORD)v21 << 11) - (v21 >> 21)) & 0xFFFFF800;
  v24 = ((_WORD)v19 + ((_WORD)v21 << 11) - (unsigned __int16)(v21 >> 21)) & 0x7FF;
  if ( v24 < (unsigned int)v20 )
  {
    v20 = (unsigned int)v20 - v24;
    v114 = v23 - 2048;
    if ( (unsigned int)v20 <= 0x400 )
    {
      v114 = v23;
    }
    v23 = v114;
  }
  else if ( v24 - (unsigned int)v20 > 0x400 )
  {
    v23 += 2048;
  }
  _InterlockedExchange64((volatile __int64 *)(v15 + 432), ((unsigned __int64)v23 >> 11) | ((v19 - (v23 & 0x7FF)) << 21));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v115 = *(void **)(v15 + 72);
    *(_DWORD *)v135 = v23;
    WPP_RECORDER_SF_D(v115, 5u, 4u, 0xB1u, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids, *(_QWORD *)v135);
    v11 = v143;
    v1 = v152;
  }
  if ( (int)(v23 - v18) < 0 )
  {
LABEL_17:
    v25 = *(unsigned int *)(v4 + 192);
    v26 = 0LL;
    v27 = 4;
    if ( (unsigned int)v25 >= *(_DWORD *)(v4 + 196) )
    {
      v26 = *(_QWORD *)(v4 + 184) + 16 * v25;
      Isoch_InsertLinkTrb(v4, (_QWORD *)a1, 4, 1);
      v11 = v143;
      v153 = 0LL;
    }
    v28 = *(_QWORD *)(v4 + 40);
    v160 = *(_BYTE *)(v28 + 603);
    v159 = *(_BYTE *)(v28 + 602);
    while ( 1 )
    {
      v29 = *(_DWORD *)(v4 + 192);
      v30 = (_OWORD *)(*(_QWORD *)(v4 + 184) + 16LL * v29);
      v31 = v30;
      v144 = 0LL;
      if ( v26 )
      {
        v31 = (_OWORD *)v26;
      }
      v32 = 0;
      v26 = (__int64)v31;
      if ( v27 == 4 )
      {
        break;
      }
      switch ( v27 )
      {
        case 6:
          goto LABEL_79;
        case 5:
          v45 = DWORD2(v144);
          v51 = 1024;
          goto LABEL_44;
        case 7:
LABEL_79:
          *(_QWORD *)&v144 = 1LL;
          v58 = HIDWORD(v144) & 0xFFFF03DF | 0x1C20;
          WORD1(v144) = v5;
          v64 = (unsigned int)(v5 + 1);
          HIDWORD(v144) = v58;
          DWORD1(v144) = *v155;
          v142 = v64;
          if ( v27 == 7 || (v65 = *(_DWORD *)(v152 + 96), (_DWORD)v64 == v65) )
          {
            v53 = DWORD2(v144);
            v27 = 9;
          }
          else
          {
            if ( (v64 & 0x7F) != 0 )
            {
              v58 = v154 | v58 & 0xFFFFFDFF;
              HIDWORD(v144) = v58;
            }
            v66 = *(_QWORD *)(v152 + 48) + 140LL;
            v141 = 0;
            v67 = (_DWORD *)(v66 + 12 * v64);
            if ( (_DWORD)v64 == v65 - 1 )
            {
              v27 = 4;
              v16 = *(_DWORD *)(v152 + 80) - *v67;
              v53 = DWORD2(v144);
            }
            else
            {
              v53 = DWORD2(v144);
              v27 = 4;
              v16 = *(_DWORD *)(v66 + 12LL * (unsigned int)(v64 + 1)) - *v67;
            }
          }
          goto LABEL_59;
      }
      v59 = v27 - 10;
      v58 = 1042;
      if ( v27 == 10 )
      {
        v59 = 1;
        HIDWORD(v144) = 1042;
        v53 = DWORD2(v144) & 0xFFC00000;
        v158 = 1;
        v27 = 6;
      }
      else
      {
        HIDWORD(v144) = 1042;
        v53 = DWORD2(v144) & 0xFFC00000;
        v158 = 1;
        v27 = 7;
      }
LABEL_60:
      if ( v30 != (_OWORD *)v26 )
      {
        HIDWORD(v144) = (*(_DWORD *)(v4 + 200) ^ v58) & 1 ^ v58;
      }
      DWORD2(v144) = v53 & 0x3FFFFF | (*(unsigned __int16 *)(v4 + 112) << 22);
      *v30 = v144;
      v60 = ++*(_DWORD *)(v4 + 192);
      if ( v59 )
      {
        Isoch_InsertLinkTrb(v4, (_QWORD *)a1, 5, 0);
        v158 = 0;
        v60 = *(_DWORD *)(v4 + 192);
      }
      if ( v27 != 4 && v27 != 9 )
      {
        v61 = v142;
        goto LABEL_67;
      }
      v63 = (_BYTE *)(v4 + 333);
      *(_DWORD *)(a1 + 104) = v60;
      *(_OWORD *)(*(_QWORD *)(v4 + 184) + 16LL * *(unsigned int *)(v4 + 192)) = 0LL;
      if ( v27 == 9 )
      {
        v71 = (KSPIN_LOCK *)(v4 + 96);
        v72 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 96));
        v73 = v152;
        v61 = v142;
        *(_BYTE *)(v4 + 104) = v72;
        v74 = v61 - *(_DWORD *)(v73 + 108);
        ++*(_DWORD *)(v73 + 116);
        v75 = *(_QWORD *)(v73 + 48);
        *(_DWORD *)(v73 + 104) = v74;
        v76 = v75 + 140;
        v77 = *(_DWORD *)(a1 + 44);
        v78 = (_DWORD *)(v76 + 12LL * *(unsigned int *)(a1 + 40));
        if ( v77 == *(_DWORD *)(v73 + 96) - 1 )
        {
          v79 = *(_DWORD *)(v73 + 80) - *v78;
        }
        else
        {
          v79 = *(_DWORD *)(v76 + 12LL * (unsigned int)(v77 + 1)) - *v78;
        }
        *(_DWORD *)(v73 + 88) += v79;
        ++*(_DWORD *)(v4 + 376);
        v80 = v147;
        *(_DWORD *)(v4 + 328) |= 0x20u;
        *(_DWORD *)(v4 + 364) = v80;
LABEL_98:
        *(_DWORD *)(v4 + 328) |= 0x10u;
        *(_DWORD *)(v4 + 328) |= 1u;
LABEL_99:
        KeReleaseSpinLock(v71, *(_BYTE *)(v4 + 104));
        goto LABEL_73;
      }
      if ( *v63 )
      {
        v71 = (KSPIN_LOCK *)(v4 + 96);
        v131 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 96));
        v102 = *v63 == 0;
        v61 = v142;
        *(_BYTE *)(v4 + 104) = v131;
        if ( !v102 )
        {
          goto LABEL_98;
        }
        goto LABEL_99;
      }
      v61 = v142;
LABEL_73:
      *(_BYTE *)(v26 + 12) ^= 1u;
      _InterlockedOr(v133, 0);
      v26 = 0LL;
      if ( *v63 )
      {
        *v63 = 0;
        v110 = *(_QWORD *)(v4 + 56);
        v111 = *(unsigned int *)(v4 + 64);
        v112 = *(_QWORD *)(v110 + 16);
        v113 = *(unsigned int *)(v110 + 144);
        if ( *(_QWORD *)(v112 + 160) )
        {
          UsbDevice_DirectWriteDoorbell(v112, (unsigned int)v113, v111, v113);
        }
        else if ( !*(_BYTE *)(v4 + 280) )
        {
          XilUsbDevice_SendRequestToRingDoorbell((__int64 *)(v112 + 608), v113, v111);
        }
      }
      if ( v27 != 9 )
      {
        v150 = v145;
        if ( v145 < *v148 )
        {
          v151 = v143 - v148[6 * v145 + 4];
        }
        v153 = *(unsigned int *)(v4 + 192);
      }
LABEL_67:
      v62 = *(_DWORD *)(v4 + 192);
      if ( v62 == *(_DWORD *)(v4 + 196) )
      {
        if ( v27 == 9 )
        {
LABEL_105:
          v81 = *(unsigned int *)(a1 + 88);
          *(_DWORD *)(a1 + 104) = v62;
          TR_AddTRBRangeToSecureTransferRing(
            v4,
            (_QWORD *)(a1 + 24),
            *(_QWORD *)(a1 + 96),
            v81,
            v62,
            (_OWORD *)(a1 + 128));
          v83 = *(_QWORD *)(v4 + 56);
          v84 = *(_QWORD *)(v83 + 16);
          if ( *(_QWORD *)(v84 + 160) )
          {
            v85 = *(unsigned int *)(v83 + 144);
            v86 = (*(_DWORD *)(v4 + 64) << 16) | (unsigned __int8)v85;
            if ( (unk_1C0066971 & 2) != 0 )
            {
              McTemplateK0uqq_EtwWriteTransfer(
                v85,
                *(unsigned int *)(v4 + 64),
                v82,
                *(_BYTE *)(v84 + 135),
                v85,
                *(_DWORD *)(v4 + 64));
            }
            v83 = *(_QWORD *)(v84 + 160);
            *(_DWORD *)v83 = v86;
            _InterlockedOr(v133, 0);
          }
          return v83;
        }
        v87 = *(_DWORD *)(v4 + 192);
        if ( v27 != 4 )
        {
          v88 = v148;
          v89 = v151;
          v90 = v150;
          v91 = v152;
          v92 = v153;
          *(_DWORD *)(v4 + 192) = v153;
          v145 = v90;
          v90 *= 3LL;
          v93 = v88[2 * v90 + 6] - v89;
          v141 = 0;
          v140 = v93;
          v94 = *(_QWORD *)&v88[2 * v90 + 4] + v89;
          v95 = *(_QWORD *)(v91 + 48);
          v143 = v94;
          v96 = v95 + 140;
          if ( v61 == *(_DWORD *)(v91 + 96) - 1 )
          {
            v97 = *(_DWORD *)(v91 + 80);
          }
          else
          {
            v97 = *(_DWORD *)(v96 + 12LL * (v61 + 1));
          }
          v16 = v97 - *(_DWORD *)(v96 + 12LL * v61);
          v27 = 4;
          v87 = v92;
          v62 = v92;
        }
        v98 = *(_QWORD **)(a1 + 8);
        v99 = (_QWORD *)(a1 + 8);
        v26 = *(_QWORD *)(v4 + 184) + 16LL * v62;
        v156 = 0LL;
        if ( v98 == (_QWORD *)(a1 + 8) )
        {
          v62 = v87;
        }
        else
        {
          if ( (_QWORD *)v98[1] != v99 )
          {
            goto LABEL_177;
          }
          v100 = *v98;
          if ( *(_QWORD **)(*v98 + 8LL) != v98 )
          {
            goto LABEL_177;
          }
          *v99 = v100;
          v101 = 6144;
          *(_QWORD *)(v100 + 8) = v99;
          v98[1] = v98;
          *v98 = v98;
          v102 = *(_DWORD *)(v4 + 200) == 0;
          *((_QWORD *)&v156 + 1) = 0LL;
          if ( v102 )
          {
            v101 = 6145;
          }
          if ( (*(_QWORD *)(*(_QWORD *)(v4 + 40) + 336LL) & 0x800LL) != 0 )
          {
            v101 |= 0x10u;
          }
          v103 = v101 & 0xFFFFFFFD;
          v104 = *(unsigned __int16 *)(v4 + 112);
          v105 = 2LL * *(unsigned int *)(v4 + 192);
          *(_QWORD *)&v156 = v98[3];
          v106 = DWORD2(v156) & 0x3FFFFF | (v104 << 22);
          v107 = *(_QWORD *)(v4 + 184);
          *((_QWORD *)&v156 + 1) = __PAIR64__(v103, v106);
          *(_QWORD *)(v107 + 8 * v105) = v156;
          *(_DWORD *)(v107 + 8 * v105 + 8) = v106;
          *(_DWORD *)(v107 + 8 * v105 + 12) = v103;
          *(_BYTE *)(v4 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 96));
          v108 = *(_QWORD **)(a1 + 32);
          v109 = *(_QWORD **)(v4 + 176);
          if ( *v108 != a1 + 24 )
          {
LABEL_177:
            __fastfail(3u);
          }
          *v109 = a1 + 24;
          v109[1] = v108;
          *v108 = v109;
          *(_QWORD *)(a1 + 32) = v109;
          *(_QWORD *)(v4 + 176) = v98;
          *(_QWORD *)(v4 + 184) = v98[2];
          *(_DWORD *)(v4 + 192) = 0;
          *(_QWORD *)(a1 + 96) = v98;
          KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 96), *(_BYTE *)(v4 + 104));
          v62 = *(_DWORD *)(v4 + 192);
          v153 = 0LL;
        }
      }
      if ( v27 == 9 )
      {
        goto LABEL_105;
      }
      LODWORD(v5) = v142;
      v11 = v143;
    }
    v33 = v5;
    if ( *(_DWORD *)(v4 + 356) != 1 )
    {
      v33 = (unsigned int)v5 / *(_DWORD *)(v4 + 356);
    }
    v34 = *v155 + v33;
    v35 = v34;
    v147 = v34;
    v36 = *(_QWORD *)(v4 + 56);
    v37 = ((v35 & 0x7FF) << 20) | 0x1400;
    v38 = v37;
    v39 = *(_WORD *)(v36 + 100);
    v40 = *(_DWORD *)(v36 + 148);
    v41 = v39 & 0x7FF;
    if ( v159 )
    {
      v127 = (v16 + v41 - 1) / v41;
      if ( !v127 )
      {
        v127 = 1;
      }
      v45 = (DWORD2(v144) ^ (((v40 + v127) / (v40 + 1) - 1) << 17)) & 0x3E0000 ^ DWORD2(v144);
    }
    else
    {
      v42 = v16 + v41 - 1;
      if ( v41 == 200 )
      {
        v43 = v42 / 0xC8;
      }
      else
      {
        v43 = v42 / v41;
      }
      if ( !v43 )
      {
        v43 = 1;
      }
      v44 = v40 + v43;
      if ( v40 )
      {
        v44 /= v40 + 1;
      }
      v45 = DWORD2(v144);
      v37 = v38 | ((((_BYTE)v44 - 1) & 3) << 7);
    }
    v32 = v159;
    v46 = v39 & 0x7FF;
    v47 = v16 + v46 - 1;
    if ( v46 == 200 )
    {
      v48 = v47 / 0xC8;
    }
    else
    {
      v48 = v47 / v46;
    }
    v49 = v48;
    if ( !v48 )
    {
      v49 = 1;
    }
    if ( v40 )
    {
      v50 = v49 % (v40 + 1);
    }
    else
    {
      v50 = 0;
    }
    if ( v50 )
    {
      v40 = v50 - 1;
    }
    v51 = (v37 ^ (v40 << 16)) & 0xF0000 ^ v37;
    v52 = 0;
    if ( *(_BYTE *)(*(_QWORD *)(v4 + 40) + 320LL) )
    {
      v52 = v48;
    }
    v149 = v52;
    v11 = v143;
LABEL_44:
    if ( v140 > v16 )
    {
      *(_QWORD *)&v144 = v143;
      v140 -= v16;
      v53 = v45 ^ (v16 ^ v45) & 0x1FFFF;
      v143 += v16;
      if ( v141 + (v53 & 0x1FFFF) > v146 )
      {
        v53 = v45 ^ (v16 ^ v45) & 0x1FFFF ^ (v45 ^ (v16 ^ v45) & 0x1FFFF ^ (v146 - v141)) & 0x1FFFF;
      }
      if ( v160 )
      {
        v51 = v51 & 0xFFFFFE7F | 0x80;
      }
      v54 = v141;
LABEL_50:
      v27 = 6;
      goto LABEL_51;
    }
    v16 -= v140;
    *(_QWORD *)&v144 = v11;
    v68 = *v148;
    v53 = v45 ^ (v140 ^ v45) & 0x1FFFF;
    v69 = v145 + 1;
    v145 = v69;
    if ( (unsigned int)v69 < v68 )
    {
      v143 = *(_QWORD *)&v148[6 * v69 + 4];
      v70 = v148[6 * v69 + 6];
      LODWORD(v5) = v142;
    }
    else
    {
      v70 = 0;
      v143 = 0LL;
    }
    v54 = v141;
    v140 = v70;
    if ( v141 + (v53 & 0x1FFFF) > v146 )
    {
      v53 ^= (v53 ^ (v146 - v141)) & 0x1FFFF;
      if ( v16 )
      {
        v128 = v143;
        v129 = v140;
        while ( v129 <= v16 )
        {
          v69 = (unsigned int)(v69 + 1);
          v16 -= v129;
          v145 = v69;
          if ( (unsigned int)v69 >= v68 )
          {
            v54 = v141;
            v140 = 0;
            v143 = 0LL;
            goto LABEL_88;
          }
          v128 = *(_QWORD *)&v148[6 * v69 + 4];
          v129 = v148[6 * v69 + 6];
          v143 = v128;
          v140 = v129;
          if ( !v16 )
          {
            goto LABEL_159;
          }
        }
        v140 = v129 - v16;
        v143 = v16 + v128;
        v16 = 0;
LABEL_159:
        v54 = v141;
      }
    }
    else
    {
LABEL_88:
      if ( v16 )
      {
        v27 = 5;
        goto LABEL_51;
      }
    }
    if ( v160 )
    {
      v51 = v51 & 0xFFFFFE7F | 0x80;
    }
    if ( (_DWORD)v5 != *(_DWORD *)(a1 + 44) )
    {
      goto LABEL_50;
    }
    v27 = 7;
LABEL_51:
    v55 = v51;
    v141 = (v53 & 0x1FFFF) + v54;
    if ( !v32 )
    {
      if ( *(_BYTE *)(*(_QWORD *)(v4 + 40) + 320LL) && (unsigned int)(v27 - 6) > 1 )
      {
        v56 = v149 - v141 / (*(_WORD *)(*(_QWORD *)(v4 + 56) + 100LL) & 0x7FFu);
        if ( v56 > 0x1F )
        {
          v56 = 31;
        }
      }
      else
      {
        v56 = 0;
      }
      v53 ^= (v53 ^ (v56 << 17)) & 0x3E0000;
    }
    v57 = *(_QWORD *)(v4 + 40);
    v58 = v51 | 0x10;
    HIDWORD(v144) = v58;
    if ( _bittest64((const signed __int64 *)(v57 + 336), 0x2Fu) )
    {
      v130 = *(_QWORD *)(v4 + 48);
      if ( *(_DWORD *)(v130 + 20) == 1 )
      {
        if ( *(_DWORD *)(v130 + 40) )
        {
          if ( v27 == 6 )
          {
            if ( *(_DWORD *)(v4 + 196) - v29 - 1 < *(_DWORD *)(v4 + 432) )
            {
              v27 = 10;
              goto LABEL_59;
            }
LABEL_58:
            v58 = v55 | 0x12;
            HIDWORD(v144) = v55 | 0x12;
LABEL_59:
            v59 = v158;
            goto LABEL_60;
          }
          if ( v27 == 7 )
          {
            v27 = 11;
            goto LABEL_59;
          }
        }
      }
    }
    if ( v27 != 6 && v27 != 7 )
    {
      goto LABEL_59;
    }
    goto LABEL_58;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v116 = *(_QWORD *)(v4 + 48);
    v117 = *(_QWORD *)(v4 + 56);
    *(_DWORD *)v139 = v18;
    *(_DWORD *)v138 = v5;
    v118 = *(unsigned __int8 *)(v116 + 135);
    v119 = *(_QWORD *)(v1 + 24);
    *(_DWORD *)v137 = v23;
    *(_QWORD *)v136 = a1;
    WPP_RECORDER_SF_DDqqDDD(
      *(PVOID *)(v117 + 80),
      v118,
      v20,
      v11,
      (int)MessageGuid,
      v118,
      *(_DWORD *)(v117 + 144),
      v119);
  }
  Isoch_Stage_FreeScatterGatherList(v4, a1);
  *(_BYTE *)(v4 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 96));
  v120 = *(_QWORD *)a1;
  if ( *(_BYTE *)(a1 + 56) )
  {
    IoFreeMdl(*(PMDL *)(a1 + 64));
    *(_QWORD *)(a1 + 64) = 0LL;
    *(_BYTE *)(a1 + 56) = 0;
  }
  TR_ReleaseSegments(v4, (const signed __int64 **)(a1 + 8), 1);
  TR_ReleaseSegments(v4, (const signed __int64 **)(a1 + 24), 0);
  StageQueue_Release((unsigned __int8 *)(v120 + 128), (unsigned __int8 *)a1);
  v121 = *(_BYTE *)(v4 + 104);
  *(_DWORD *)(v4 + 328) |= 0x10u;
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 96), v121);
  v123 = *(_QWORD *)(v4 + 56);
  v124 = *(unsigned int *)(v4 + 64);
  v125 = *(_QWORD *)(v123 + 16);
  v126 = *(unsigned int *)(v123 + 144);
  if ( *(_QWORD *)(v125 + 160) )
  {
    LODWORD(v83) = (unsigned int)UsbDevice_DirectWriteDoorbell(v125, v126, v124, v122);
  }
  else
  {
    LODWORD(v83) = XilUsbDevice_SendRequestToRingDoorbell((__int64 *)(v125 + 608), v126, v124);
  }
  *(_DWORD *)(v4 + 352) = 1;
  return v83;
}
