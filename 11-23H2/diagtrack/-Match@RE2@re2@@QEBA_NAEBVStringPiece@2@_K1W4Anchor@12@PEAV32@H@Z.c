/*
 * XREFs of ?Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z @ 0x1802C44B8
 * Callers:
 *     ?DoMatch@RE2@re2@@AEBA_NAEBVStringPiece@2@W4Anchor@12@PEA_KQEBQEBVArg@12@H@Z @ 0x1802C3BAC (-DoMatch@RE2@re2@@AEBA_NAEBVStringPiece@2@W4Anchor@12@PEA_KQEBQEBVArg@12@H@Z.c)
 *     ?GlobalReplace@RE2@re2@@SAHPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@AEBVStringPiece@2@@Z @ 0x1802C3E60 (-GlobalReplace@RE2@re2@@SAHPEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBV.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x18001995C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??$?6DU?$char_traits@D@std@@V?$allocator@D@1@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@@Z @ 0x1801005EC (--$-6DU-$char_traits@D@std@@V-$allocator@D@1@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802C361C (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x1802C3850 (--1LogMessage@@QEAA@XZ.c)
 *     ?ReverseProg@RE2@re2@@AEBAPEAVProg@2@XZ @ 0x1802C5310 (-ReverseProg@RE2@re2@@AEBAPEAVProg@2@XZ.c)
 *     ?SearchNFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z @ 0x1802CFEE4 (-SearchNFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z.c)
 *     ?SearchDFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@PEA_NPEAV?$SparseSetT@X@2@@Z @ 0x1802D3E28 (-SearchDFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@PEA_NPEAV-$Spars.c)
 *     ?SearchBitState@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z @ 0x1802D4C00 (-SearchBitState@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z.c)
 *     ?SearchOnePass@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z @ 0x1802D5710 (-SearchOnePass@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z.c)
 *     memcmp_0 @ 0x18034577C (memcmp_0.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall re2::RE2::Match(
        __int64 a1,
        __int128 *a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned int a5,
        __int64 a6,
        int a7)
{
  __int128 *v9; // r8
  LogMessage *v11; // rax
  __int64 v12; // rax
  unsigned __int64 *v13; // r9
  __int128 v14; // xmm0
  __int64 v15; // rdi
  size_t v16; // r14
  unsigned __int64 v17; // r10
  int v18; // r15d
  __int64 v19; // r11
  char v20; // al
  unsigned int v21; // esi
  __int64 v22; // r12
  size_t v23; // rax
  _QWORD *v24; // r9
  _QWORD *v25; // rax
  __int64 v26; // r13
  char v27; // dl
  char v28; // al
  int v29; // edi
  unsigned __int64 v30; // rdx
  char v31; // r14
  __int64 v32; // r13
  LogMessage *v33; // rax
  __int64 v34; // rax
  unsigned int v35; // eax
  __int128 *v36; // rsi
  LogMessage *v37; // rax
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 v47; // rax
  __int64 v48; // rax
  struct re2::Prog *v49; // rax
  LogMessage *v50; // rax
  __int64 v51; // rax
  __int64 v52; // rax
  __int64 v53; // rax
  __int64 v54; // rax
  __int64 v55; // rax
  __int64 v56; // rax
  __int64 v57; // rax
  __int64 v58; // rax
  __int64 v59; // rax
  __int64 v60; // rax
  __int64 v61; // rax
  LogMessage *v62; // rax
  __int64 v63; // rax
  __int64 v64; // rax
  __int64 v65; // rax
  __int64 v66; // rax
  __int64 v67; // rax
  __int64 v68; // rax
  __int64 v69; // rax
  __int64 v70; // rax
  __int64 v71; // rax
  __int64 v72; // rax
  __int64 v73; // rax
  struct re2::Prog *v75; // rax
  char v76; // al
  LogMessage *v77; // rax
  __int64 v78; // rax
  __int64 v79; // rax
  __int64 v80; // rax
  __int64 v81; // rax
  __int64 v82; // rax
  __int64 v83; // rax
  __int64 v84; // rax
  __int64 v85; // rax
  __int64 v86; // rax
  __int64 v87; // rax
  __int64 v88; // rax
  __int128 v89; // xmm0
  LogMessage *v90; // rax
  LogMessage *v91; // rax
  LogMessage *v92; // rax
  LogMessage *v93; // rax
  _OWORD *v94; // rax
  __int64 v95; // rcx
  LogMessage *v96; // rax
  __int64 v97; // rax
  __int64 v98; // rax
  __int64 v99; // rax
  __int64 v100; // rax
  __int64 v101; // rax
  __int64 v102; // rax
  __int64 v103; // rax
  __int64 v104; // rax
  __int64 v105; // rax
  char v106; // [rsp+40h] [rbp-C0h]
  __int128 v107; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int *v108; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v109; // [rsp+68h] [rbp-98h]
  __int128 v110; // [rsp+70h] [rbp-90h] BYREF
  __int64 v111; // [rsp+80h] [rbp-80h]
  unsigned __int64 v112; // [rsp+88h] [rbp-78h]
  _BYTE v113[288]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD *v114; // [rsp+1C0h] [rbp+C0h] BYREF
  __int128 *v115; // [rsp+1C8h] [rbp+C8h]

  v115 = a2;
  v9 = a2;
  if ( *(_DWORD *)(a1 + 72) )
  {
    if ( *(_BYTE *)(a1 + 38) )
    {
      v11 = LogMessage::LogMessage((LogMessage *)v113, "OSS\\re2\\2020-11-01\\src\\re2\\re2.cc", 0x270u);
      v12 = std::operator<<<std::char_traits<char>>((__int64)v11 + 8, (__int64)"Invalid RE2: ");
      std::operator<<<char>(v12, *(_QWORD **)(a1 + 64));
LABEL_116:
      LogMessage::~LogMessage((LogMessage *)v113);
    }
    return 0;
  }
  v13 = (unsigned __int64 *)a2 + 1;
  v114 = (_QWORD *)a2 + 1;
  if ( a3 > a4 )
  {
    v114 = (_QWORD *)a2 + 1;
LABEL_114:
    if ( *(_BYTE *)(a1 + 38) )
    {
      v96 = LogMessage::LogMessage((LogMessage *)v113, "OSS\\re2\\2020-11-01\\src\\re2\\re2.cc", 0x276u);
      v97 = std::operator<<<std::char_traits<char>>((__int64)v96 + 8, (__int64)"RE2: invalid startpos, endpos pair. [");
      v98 = std::operator<<<std::char_traits<char>>(v97, (__int64)"startpos: ");
      v99 = std::ostream::operator<<(v98, a3);
      v100 = std::operator<<<std::char_traits<char>>(v99, (__int64)", ");
      v101 = std::operator<<<std::char_traits<char>>(v100, (__int64)"endpos: ");
      v102 = std::ostream::operator<<(v101, a4);
      v103 = std::operator<<<std::char_traits<char>>(v102, (__int64)", ");
      v104 = std::operator<<<std::char_traits<char>>(v103, (__int64)"text size: ");
      v105 = std::ostream::operator<<(v104, *v114);
      std::operator<<<std::char_traits<char>>(v105, (__int64)"]");
      goto LABEL_116;
    }
    return 0;
  }
  if ( a4 > *v13 )
    goto LABEL_114;
  v14 = *a2;
  *((_QWORD *)&v110 + 1) = *((_QWORD *)a2 + 1);
  v15 = a3 + v14;
  *(_QWORD *)&v110 = a3 + v14;
  v16 = *((_QWORD *)&v110 + 1) - (a3 + *v13 - a4);
  *((_QWORD *)&v110 + 1) = v16;
  v107 = 0uLL;
  v17 = (unsigned __int64)&v107 & -(__int64)(a7 != 0);
  v109 = v17;
  v18 = *(_DWORD *)(a1 + 168) + 1;
  if ( v18 > a7 )
    v18 = a7;
  v19 = *(_QWORD *)(a1 + 160);
  if ( *(_BYTE *)v19 && a3 )
    return 0;
  v20 = *(_BYTE *)(v19 + 1);
  if ( v20 )
  {
    if ( a4 != *v13 )
      return 0;
  }
  if ( *(_BYTE *)v19 )
  {
    if ( v20 )
    {
      v21 = 2;
    }
    else
    {
      v21 = a5;
      if ( a5 != 2 )
        v21 = 1;
    }
  }
  else
  {
    v21 = a5;
  }
  v22 = 0LL;
  v23 = *(_QWORD *)(a1 + 128);
  if ( v23 )
  {
    if ( a3 )
      return 0;
    v22 = *(_QWORD *)(a1 + 128);
    if ( v23 > v16 )
      return 0;
    v24 = (_QWORD *)(a1 + 112);
    if ( *(_BYTE *)(a1 + 144) )
    {
      if ( *(_QWORD *)(a1 + 136) >= 0x10uLL )
        v24 = (_QWORD *)*v24;
      v25 = (_QWORD *)((char *)v24 + v23);
      v114 = v25;
      v26 = v15 - (_QWORD)v24;
      while ( v24 < v25 )
      {
        v27 = *((_BYTE *)v24 + v26);
        v28 = v27 + 32;
        if ( (unsigned __int8)(v27 - 65) > 0x19u )
          v28 = *((_BYTE *)v24 + v26);
        if ( *(_BYTE *)v24 != v28 )
          return 0;
        v24 = (_QWORD *)((char *)v24 + 1);
        v25 = v114;
      }
    }
    else
    {
      if ( *(_QWORD *)(a1 + 136) >= 0x10uLL )
        v24 = (_QWORD *)*v24;
      if ( memcmp_0(v24, (const void *)v14, v23) )
        return 0;
      v9 = v115;
      v17 = v109;
      v19 = *(_QWORD *)(a1 + 160);
    }
    *(_QWORD *)&v110 = v22 + v15;
    *((_QWORD *)&v110 + 1) = v16 - v22;
    if ( v21 != 2 )
      v21 = 1;
    v13 = (unsigned __int64 *)v9 + 1;
  }
  v29 = *(_BYTE *)(a1 + 37) != 0;
  if ( !*(_BYTE *)(a1 + 172) || (v106 = 1, v18 > 5) )
    v106 = 0;
  v111 = *(_QWORD *)(v19 + 88);
  v30 = 0x40000 / *(_DWORD *)(v19 + 40);
  v112 = v30;
  v31 = 0;
  *(_QWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 40LL) = a1;
  LOBYTE(v114) = 0;
  v32 = a6;
  if ( !v21 )
  {
    if ( *(_BYTE *)(v19 + 1) )
    {
      v49 = re2::RE2::ReverseProg((re2::RE2 *)a1);
      v108 = (unsigned int *)v49;
      v36 = v115;
      if ( !v49 )
      {
LABEL_81:
        v31 = 1;
        v35 = 0;
        goto LABEL_82;
      }
      if ( !(unsigned __int8)re2::Prog::SearchDFA(
                               (_DWORD)v49,
                               (unsigned int)&v110,
                               (_DWORD)v115,
                               1,
                               1,
                               v109,
                               (__int64)&v114) )
      {
        if ( !(_BYTE)v114 )
          return 0;
        if ( !*(_BYTE *)(a1 + 38) )
          goto LABEL_81;
        v50 = LogMessage::LogMessage((LogMessage *)v113, "OSS\\re2\\2020-11-01\\src\\re2\\re2.cc", 0x2D8u);
        v51 = std::operator<<<std::char_traits<char>>((__int64)v50 + 8, (__int64)"DFA out of memory: ");
        v52 = std::operator<<<std::char_traits<char>>(v51, (__int64)"pattern length ");
        v53 = std::ostream::operator<<(v52, *(_QWORD *)(a1 + 16));
        v54 = std::operator<<<std::char_traits<char>>(v53, (__int64)", ");
        v55 = std::operator<<<std::char_traits<char>>(v54, (__int64)"program size ");
        v56 = std::ostream::operator<<(v55, v108[4]);
        v57 = std::operator<<<std::char_traits<char>>(v56, (__int64)", ");
        v58 = std::operator<<<std::char_traits<char>>(v57, (__int64)"list count ");
        v59 = std::ostream::operator<<(v58, v108[10]);
        v60 = std::operator<<<std::char_traits<char>>(v59, (__int64)", ");
        v61 = std::operator<<<std::char_traits<char>>(v60, (__int64)"bytemap range ");
        std::ostream::operator<<(v61, v108[5]);
        goto LABEL_80;
      }
      if ( v109 )
        goto LABEL_86;
    }
    else
    {
      if ( !(unsigned __int8)re2::Prog::SearchDFA(v19, (unsigned int)&v110, (_DWORD)v9, 0, v29, v17, (__int64)&v114) )
      {
        if ( !(_BYTE)v114 )
          return 0;
        if ( *(_BYTE *)(a1 + 38) )
        {
          v62 = LogMessage::LogMessage((LogMessage *)v113, "OSS\\re2\\2020-11-01\\src\\re2\\re2.cc", 0x2ECu);
          v63 = std::operator<<<std::char_traits<char>>((__int64)v62 + 8, (__int64)"DFA out of memory: ");
          v64 = std::operator<<<std::char_traits<char>>(v63, (__int64)"pattern length ");
          v65 = std::ostream::operator<<(v64, *(_QWORD *)(a1 + 16));
          v66 = std::operator<<<std::char_traits<char>>(v65, (__int64)", ");
          v67 = std::operator<<<std::char_traits<char>>(v66, (__int64)"program size ");
          v68 = std::ostream::operator<<(v67, *(unsigned int *)(*(_QWORD *)(a1 + 160) + 16LL));
          v69 = std::operator<<<std::char_traits<char>>(v68, (__int64)", ");
          v70 = std::operator<<<std::char_traits<char>>(v69, (__int64)"list count ");
          v71 = std::ostream::operator<<(v70, *(unsigned int *)(*(_QWORD *)(a1 + 160) + 40LL));
          v72 = std::operator<<<std::char_traits<char>>(v71, (__int64)", ");
          v73 = std::operator<<<std::char_traits<char>>(v72, (__int64)"bytemap range ");
          std::ostream::operator<<(v73, *(unsigned int *)(*(_QWORD *)(a1 + 160) + 20LL));
          LogMessage::~LogMessage((LogMessage *)v113);
        }
        v36 = v115;
        goto LABEL_81;
      }
      if ( v109 )
      {
        v75 = re2::RE2::ReverseProg((re2::RE2 *)a1);
        v108 = (unsigned int *)v75;
        v36 = v115;
        if ( !v75 )
          goto LABEL_81;
        if ( (unsigned __int8)re2::Prog::SearchDFA(
                                (_DWORD)v75,
                                (unsigned int)&v107,
                                (_DWORD)v115,
                                1,
                                1,
                                (__int64)&v107,
                                (__int64)&v114) )
          goto LABEL_86;
        v76 = *(_BYTE *)(a1 + 38);
        if ( !(_BYTE)v114 )
        {
          if ( v76 )
          {
            v90 = LogMessage::LogMessage((LogMessage *)v113, "OSS\\re2\\2020-11-01\\src\\re2\\re2.cc", 0x310u);
            std::operator<<<std::char_traits<char>>((__int64)v90 + 8, (__int64)"SearchDFA inconsistency");
            goto LABEL_116;
          }
          return 0;
        }
        if ( !v76 )
          goto LABEL_81;
        v77 = LogMessage::LogMessage((LogMessage *)v113, "OSS\\re2\\2020-11-01\\src\\re2\\re2.cc", 0x306u);
        v78 = std::operator<<<std::char_traits<char>>((__int64)v77 + 8, (__int64)"DFA out of memory: ");
        v79 = std::operator<<<std::char_traits<char>>(v78, (__int64)"pattern length ");
        v80 = std::ostream::operator<<(v79, *(_QWORD *)(a1 + 16));
        v81 = std::operator<<<std::char_traits<char>>(v80, (__int64)", ");
        v82 = std::operator<<<std::char_traits<char>>(v81, (__int64)"program size ");
        v83 = std::ostream::operator<<(v82, v108[4]);
        v84 = std::operator<<<std::char_traits<char>>(v83, (__int64)", ");
        v85 = std::operator<<<std::char_traits<char>>(v84, (__int64)"list count ");
        v86 = std::ostream::operator<<(v85, v108[10]);
        v87 = std::operator<<<std::char_traits<char>>(v86, (__int64)", ");
        v88 = std::operator<<<std::char_traits<char>>(v87, (__int64)"bytemap range ");
        std::ostream::operator<<(v88, v108[5]);
LABEL_80:
        LogMessage::~LogMessage((LogMessage *)v113);
        goto LABEL_81;
      }
    }
    return 1;
  }
  if ( v21 - 1 >= 2 )
  {
    v33 = LogMessage::LogMessage((LogMessage *)v113, "OSS\\re2\\2020-11-01\\src\\re2\\re2.cc", 0x2C6u);
    v34 = std::operator<<<std::char_traits<char>>((__int64)v33 + 8, (__int64)"Unexpected re_anchor value: ");
    std::ostream::operator<<(v34, v21);
    goto LABEL_116;
  }
  if ( v21 == 2 )
    v29 = 2;
  v35 = 1;
  if ( v106 && *v13 <= 0x1000 && (v18 > 1 || *v13 <= 8) || v111 && *v13 <= v30 && v18 > 1 )
  {
    v31 = 1;
    v36 = v115;
LABEL_82:
    v89 = v110;
    goto LABEL_90;
  }
  if ( !(unsigned __int8)re2::Prog::SearchDFA(
                           v19,
                           (unsigned int)&v110,
                           (_DWORD)v9,
                           1,
                           v29,
                           (__int64)&v107,
                           (__int64)&v114) )
  {
    if ( !(_BYTE)v114 )
      return 0;
    if ( *(_BYTE *)(a1 + 38) )
    {
      v37 = LogMessage::LogMessage((LogMessage *)v113, "OSS\\re2\\2020-11-01\\src\\re2\\re2.cc", 0x330u);
      v38 = std::operator<<<std::char_traits<char>>((__int64)v37 + 8, (__int64)"DFA out of memory: ");
      v39 = std::operator<<<std::char_traits<char>>(v38, (__int64)"pattern length ");
      v40 = std::ostream::operator<<(v39, *(_QWORD *)(a1 + 16));
      v41 = std::operator<<<std::char_traits<char>>(v40, (__int64)", ");
      v42 = std::operator<<<std::char_traits<char>>(v41, (__int64)"program size ");
      v43 = std::ostream::operator<<(v42, *(unsigned int *)(*(_QWORD *)(a1 + 160) + 16LL));
      v44 = std::operator<<<std::char_traits<char>>(v43, (__int64)", ");
      v45 = std::operator<<<std::char_traits<char>>(v44, (__int64)"list count ");
      v46 = std::ostream::operator<<(v45, *(unsigned int *)(*(_QWORD *)(a1 + 160) + 40LL));
      v47 = std::operator<<<std::char_traits<char>>(v46, (__int64)", ");
      v48 = std::operator<<<std::char_traits<char>>(v47, (__int64)"bytemap range ");
      std::ostream::operator<<(v48, *(unsigned int *)(*(_QWORD *)(a1 + 160) + 20LL));
      LogMessage::~LogMessage((LogMessage *)v113);
    }
    v31 = 1;
    v36 = v115;
    v35 = 1;
    goto LABEL_82;
  }
  v36 = v115;
LABEL_86:
  if ( v18 <= 1 )
  {
    if ( v18 == 1 )
      *(_OWORD *)v32 = v107;
    goto LABEL_106;
  }
  v89 = v107;
  v35 = 1;
  v29 = 2;
LABEL_90:
  v107 = v89;
  if ( v106 && v35 )
  {
    if ( !(unsigned __int8)re2::Prog::SearchOnePass(*(_QWORD *)(a1 + 160), &v107, v36, v35, v29, v32, v18) )
    {
      if ( v31 || !*(_BYTE *)(a1 + 38) )
        return 0;
      v91 = LogMessage::LogMessage((LogMessage *)v113, "OSS\\re2\\2020-11-01\\src\\re2\\re2.cc", 0x354u);
      std::operator<<<std::char_traits<char>>((__int64)v91 + 8, (__int64)"SearchOnePass inconsistency");
      goto LABEL_116;
    }
  }
  else if ( v111 && *((_QWORD *)&v107 + 1) <= v112 )
  {
    if ( !(unsigned __int8)re2::Prog::SearchBitState(*(_QWORD *)(a1 + 160), &v107, v36, v35, v29, v32, v18) )
    {
      if ( v31 || !*(_BYTE *)(a1 + 38) )
        return 0;
      v92 = LogMessage::LogMessage((LogMessage *)v113, "OSS\\re2\\2020-11-01\\src\\re2\\re2.cc", 0x35Bu);
      std::operator<<<std::char_traits<char>>((__int64)v92 + 8, (__int64)"SearchBitState inconsistency");
      goto LABEL_116;
    }
  }
  else if ( !(unsigned __int8)re2::Prog::SearchNFA(*(_QWORD *)(a1 + 160), &v107, v36, v35, v29, v32, v18) )
  {
    if ( v31 || !*(_BYTE *)(a1 + 38) )
      return 0;
    v93 = LogMessage::LogMessage((LogMessage *)v113, "OSS\\re2\\2020-11-01\\src\\re2\\re2.cc", 0x361u);
    std::operator<<<std::char_traits<char>>((__int64)v93 + 8, (__int64)"SearchNFA inconsistency");
    goto LABEL_116;
  }
LABEL_106:
  if ( v22 && a7 > 0 )
  {
    *(_QWORD *)&v107 = *(_QWORD *)v32 - v22;
    *((_QWORD *)&v107 + 1) = v22 + *(_QWORD *)(v32 + 8);
    *(_OWORD *)v32 = v107;
  }
  if ( v18 < (__int64)a7 )
  {
    v107 = 0uLL;
    v94 = (_OWORD *)(v32 + 16LL * v18);
    v95 = a7 - (__int64)v18;
    do
    {
      *v94++ = 0uLL;
      --v95;
    }
    while ( v95 );
  }
  return 1;
}
