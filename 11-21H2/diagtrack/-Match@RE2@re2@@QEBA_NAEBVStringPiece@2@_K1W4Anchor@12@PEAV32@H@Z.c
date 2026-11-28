/*
 * XREFs of ?Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z @ 0x1802889CC
 * Callers:
 *     ?DoMatch@RE2@re2@@AEBA_NAEBVStringPiece@2@W4Anchor@12@PEA_KQEBQEBVArg@12@H@Z @ 0x18028834C (-DoMatch@RE2@re2@@AEBA_NAEBVStringPiece@2@W4Anchor@12@PEA_KQEBQEBVArg@12@H@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180070C8C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??$?6DU?$char_traits@D@std@@V?$allocator@D@1@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@@Z @ 0x180144CB4 (--$-6DU-$char_traits@D@std@@V-$allocator@D@1@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x180287E54 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x180287FF4 (--1LogMessage@@QEAA@XZ.c)
 *     ?ReverseProg@RE2@re2@@AEBAPEAVProg@2@XZ @ 0x1802896E0 (-ReverseProg@RE2@re2@@AEBAPEAVProg@2@XZ.c)
 *     re2::ascii_strcasecmp @ 0x180289764 (re2--ascii_strcasecmp.c)
 *     ?SearchNFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z @ 0x180294398 (-SearchNFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z.c)
 *     ?SearchDFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@PEA_NPEAV?$SparseSetT@X@2@@Z @ 0x180298708 (-SearchDFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@PEA_NPEAV-$Spars.c)
 *     ?SearchBitState@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z @ 0x1802995BC (-SearchBitState@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z.c)
 *     ?SearchOnePass@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z @ 0x18029A130 (-SearchOnePass@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z.c)
 *     memcmp_0 @ 0x18030A91F (memcmp_0.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall re2::RE2::Match(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        unsigned int a5,
        __int64 a6,
        int a7)
{
  LogMessage *v10; // rax
  __int64 v11; // rax
  char *v12; // rdi
  unsigned int *v13; // r8
  char v14; // r9
  int v15; // r14d
  __int64 v16; // r10
  unsigned int v17; // esi
  __int64 v18; // r15
  size_t v19; // rax
  _QWORD *v20; // rcx
  char *v21; // r12
  int v22; // eax
  int v23; // edi
  __int64 v24; // r11
  unsigned __int64 v25; // rdx
  __int64 v26; // r12
  unsigned int v27; // eax
  LogMessage *v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // rax
  LogMessage *v40; // rax
  __int64 v41; // rax
  struct re2::Prog *v42; // rax
  unsigned int *v43; // rsi
  LogMessage *v44; // rax
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 v47; // rax
  __int64 v48; // rax
  __int64 v49; // rax
  __int64 v50; // rax
  __int64 v51; // rax
  __int64 v52; // rax
  __int64 v53; // rax
  __int64 v54; // rax
  __int64 v55; // rax
  _OWORD *v56; // rax
  __int64 v57; // rcx
  LogMessage *v58; // rax
  __int64 v59; // rax
  __int64 v60; // rax
  __int64 v61; // rax
  __int64 v62; // rax
  __int64 v63; // rax
  __int64 v64; // rax
  __int64 v65; // rax
  __int64 v66; // rax
  __int64 v67; // rax
  __int64 v68; // rax
  __int64 v69; // rax
  struct re2::Prog *v71; // rax
  char v72; // al
  LogMessage *v73; // rax
  __int64 v74; // rax
  __int64 v75; // rax
  __int64 v76; // rax
  __int64 v77; // rax
  __int64 v78; // rax
  __int64 v79; // rax
  __int64 v80; // rax
  __int64 v81; // rax
  __int64 v82; // rax
  __int64 v83; // rax
  __int64 v84; // rax
  __int128 v85; // xmm0
  char v86; // si
  LogMessage *v87; // rax
  LogMessage *v88; // rax
  LogMessage *v89; // rax
  LogMessage *v90; // rax
  LogMessage *v91; // rax
  __int64 v92; // rax
  __int64 v93; // rax
  __int64 v94; // rax
  __int64 v95; // rax
  __int64 v96; // rax
  __int64 v97; // rax
  __int64 v98; // rax
  __int64 v99; // rax
  __int64 v100; // rax
  int v101; // [rsp+40h] [rbp-C0h]
  __int128 v102; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int *v103; // [rsp+60h] [rbp-A0h]
  void *Buf2[2]; // [rsp+70h] [rbp-90h] BYREF
  unsigned int *v105; // [rsp+80h] [rbp-80h]
  __int64 v106; // [rsp+88h] [rbp-78h]
  unsigned __int64 v107; // [rsp+90h] [rbp-70h]
  _BYTE v108[296]; // [rsp+98h] [rbp-68h] BYREF
  char v109; // [rsp+1D0h] [rbp+D0h]
  __int64 v110; // [rsp+1E0h] [rbp+E0h] BYREF

  v110 = a3;
  if ( !*(_DWORD *)(a1 + 72) )
  {
    if ( a4 > *(_QWORD *)(a2 + 8) )
    {
      if ( *(_BYTE *)(a1 + 38) )
      {
        v91 = LogMessage::LogMessage((LogMessage *)v108, "OSS\\re2\\2020-11-01\\src\\re2\\re2.cc", 0x276u);
        v92 = std::operator<<<std::char_traits<char>>(
                (__int64)v91 + 8,
                (__int64)"RE2: invalid startpos, endpos pair. [");
        v93 = std::operator<<<std::char_traits<char>>(v92, (__int64)"startpos: ");
        v94 = std::ostream::operator<<(v93, 0LL);
        v95 = std::operator<<<std::char_traits<char>>(v94, (__int64)", ");
        v96 = std::operator<<<std::char_traits<char>>(v95, (__int64)"endpos: ");
        v97 = std::ostream::operator<<(v96, a4);
        v98 = std::operator<<<std::char_traits<char>>(v97, (__int64)", ");
        v99 = std::operator<<<std::char_traits<char>>(v98, (__int64)"text size: ");
        v100 = std::ostream::operator<<(v99, *(_QWORD *)(a2 + 8));
        std::operator<<<std::char_traits<char>>(v100, (__int64)"]");
        goto LABEL_100;
      }
      return 0;
    }
    *(_OWORD *)Buf2 = *(_OWORD *)a2;
    v12 = (char *)(_mm_srli_si128(*(__m128i *)Buf2, 8).m128i_u64[0] - (*(_QWORD *)(a2 + 8) - a4));
    Buf2[1] = v12;
    v102 = 0uLL;
    v13 = (unsigned int *)((unsigned __int64)&v102 & -(__int64)(a7 != 0));
    v103 = v13;
    v14 = 1;
    v15 = *(_DWORD *)(a1 + 168) + 1;
    if ( v15 > a7 )
      v15 = a7;
    v16 = *(_QWORD *)(a1 + 160);
    if ( *(_BYTE *)(v16 + 1) && a4 != *(_QWORD *)(a2 + 8) )
      return 0;
    if ( *(_BYTE *)v16 )
    {
      if ( *(_BYTE *)(v16 + 1) )
      {
        v17 = 2;
      }
      else
      {
        v17 = a5;
        if ( a5 != 2 )
          v17 = 1;
      }
    }
    else
    {
      v17 = a5;
    }
    v18 = 0LL;
    v19 = *(_QWORD *)(a1 + 128);
    if ( v19 )
    {
      v18 = *(_QWORD *)(a1 + 128);
      if ( v19 > (unsigned __int64)v12 )
        return 0;
      v20 = (_QWORD *)(a1 + 112);
      if ( *(_BYTE *)(a1 + 144) )
      {
        if ( *(_QWORD *)(a1 + 136) >= 0x10uLL )
          v20 = (_QWORD *)*v20;
        v21 = (char *)Buf2[0];
        v22 = re2::ascii_strcasecmp(v20, Buf2[0], v19);
      }
      else
      {
        if ( *(_QWORD *)(a1 + 136) >= 0x10uLL )
          v20 = (_QWORD *)*v20;
        v21 = (char *)Buf2[0];
        v22 = memcmp_0(v20, Buf2[0], v19);
      }
      if ( v22 )
        return 0;
      Buf2[0] = &v21[v18];
      Buf2[1] = &v12[-v18];
      v14 = 1;
      if ( v17 != 2 )
        v17 = 1;
      v13 = v103;
      v16 = *(_QWORD *)(a1 + 160);
    }
    v101 = 0;
    v23 = *(_BYTE *)(a1 + 37) != 0;
    if ( !*(_BYTE *)(a1 + 172) || v15 > 5 )
      v14 = 0;
    v109 = v14;
    v24 = *(_QWORD *)(v16 + 88);
    v106 = v24;
    v25 = 0x40000 / *(_DWORD *)(v16 + 40);
    v107 = v25;
    *(_QWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 40LL) = a1;
    LOBYTE(v110) = 0;
    v26 = a6;
    if ( v17 )
    {
      if ( v17 - 1 > 1 )
      {
        v40 = LogMessage::LogMessage((LogMessage *)v108, "OSS\\re2\\2020-11-01\\src\\re2\\re2.cc", 0x2C6u);
        v41 = std::operator<<<std::char_traits<char>>((__int64)v40 + 8, (__int64)"Unexpected re_anchor value: ");
        std::ostream::operator<<(v41, v17);
        goto LABEL_100;
      }
      if ( v17 == 2 )
        v23 = 2;
      v27 = 1;
      v101 = 1;
      if ( v14 && *(_QWORD *)(a2 + 8) <= 0x1000uLL && (v15 > 1 || *(_QWORD *)(a2 + 8) <= 8uLL)
        || v24 && *(_QWORD *)(a2 + 8) <= v25 && v15 > 1 )
      {
        goto LABEL_78;
      }
      if ( !(unsigned __int8)re2::Prog::SearchDFA(v16, (unsigned int)Buf2, a2, 1, v23, (__int64)&v102, (__int64)&v110) )
      {
        if ( !(_BYTE)v110 )
          return 0;
        if ( !*(_BYTE *)(a1 + 38) )
          goto LABEL_77;
        v28 = LogMessage::LogMessage((LogMessage *)v108, "OSS\\re2\\2020-11-01\\src\\re2\\re2.cc", 0x330u);
        v29 = std::operator<<<std::char_traits<char>>((__int64)v28 + 8, (__int64)"DFA out of memory: ");
        v30 = std::operator<<<std::char_traits<char>>(v29, (__int64)"pattern length ");
        v31 = std::ostream::operator<<(v30, *(_QWORD *)(a1 + 16));
        v32 = std::operator<<<std::char_traits<char>>(v31, (__int64)", ");
        v33 = std::operator<<<std::char_traits<char>>(v32, (__int64)"program size ");
        v34 = std::ostream::operator<<(v33, *(unsigned int *)(*(_QWORD *)(a1 + 160) + 16LL));
        v35 = std::operator<<<std::char_traits<char>>(v34, (__int64)", ");
        v36 = std::operator<<<std::char_traits<char>>(v35, (__int64)"list count ");
        v37 = std::ostream::operator<<(v36, *(unsigned int *)(*(_QWORD *)(a1 + 160) + 40LL));
        v38 = std::operator<<<std::char_traits<char>>(v37, (__int64)", ");
        v39 = std::operator<<<std::char_traits<char>>(v38, (__int64)"bytemap range ");
        std::ostream::operator<<(v39, *(unsigned int *)(*(_QWORD *)(a1 + 160) + 20LL));
        goto LABEL_76;
      }
      goto LABEL_55;
    }
    if ( *(_BYTE *)(v16 + 1) )
    {
      v42 = re2::RE2::ReverseProg((re2::RE2 *)a1);
      v105 = (unsigned int *)v42;
      if ( v42 )
      {
        v43 = v103;
        if ( !(unsigned __int8)re2::Prog::SearchDFA(
                                 (_DWORD)v42,
                                 (unsigned int)Buf2,
                                 a2,
                                 1,
                                 1,
                                 (__int64)v103,
                                 (__int64)&v110) )
        {
          if ( !(_BYTE)v110 )
            return 0;
          if ( !*(_BYTE *)(a1 + 38) )
            goto LABEL_77;
          v44 = LogMessage::LogMessage((LogMessage *)v108, "OSS\\re2\\2020-11-01\\src\\re2\\re2.cc", 0x2D8u);
          v45 = std::operator<<<std::char_traits<char>>((__int64)v44 + 8, (__int64)"DFA out of memory: ");
          v46 = std::operator<<<std::char_traits<char>>(v45, (__int64)"pattern length ");
          v47 = std::ostream::operator<<(v46, *(_QWORD *)(a1 + 16));
          v48 = std::operator<<<std::char_traits<char>>(v47, (__int64)", ");
          v49 = std::operator<<<std::char_traits<char>>(v48, (__int64)"program size ");
          v50 = std::ostream::operator<<(v49, v105[4]);
          v51 = std::operator<<<std::char_traits<char>>(v50, (__int64)", ");
          v52 = std::operator<<<std::char_traits<char>>(v51, (__int64)"list count ");
          v53 = std::ostream::operator<<(v52, v105[10]);
          v54 = std::operator<<<std::char_traits<char>>(v53, (__int64)", ");
          v55 = std::operator<<<std::char_traits<char>>(v54, (__int64)"bytemap range ");
          std::ostream::operator<<(v55, v105[5]);
          goto LABEL_76;
        }
        if ( v43 )
          goto LABEL_55;
        return 1;
      }
    }
    else
    {
      if ( !(unsigned __int8)re2::Prog::SearchDFA(v16, (unsigned int)Buf2, a2, 0, v23, (__int64)v13, (__int64)&v110) )
      {
        if ( !(_BYTE)v110 )
          return 0;
        if ( !*(_BYTE *)(a1 + 38) )
          goto LABEL_77;
        v58 = LogMessage::LogMessage((LogMessage *)v108, "OSS\\re2\\2020-11-01\\src\\re2\\re2.cc", 0x2ECu);
        v59 = std::operator<<<std::char_traits<char>>((__int64)v58 + 8, (__int64)"DFA out of memory: ");
        v60 = std::operator<<<std::char_traits<char>>(v59, (__int64)"pattern length ");
        v61 = std::ostream::operator<<(v60, *(_QWORD *)(a1 + 16));
        v62 = std::operator<<<std::char_traits<char>>(v61, (__int64)", ");
        v63 = std::operator<<<std::char_traits<char>>(v62, (__int64)"program size ");
        v64 = std::ostream::operator<<(v63, *(unsigned int *)(*(_QWORD *)(a1 + 160) + 16LL));
        v65 = std::operator<<<std::char_traits<char>>(v64, (__int64)", ");
        v66 = std::operator<<<std::char_traits<char>>(v65, (__int64)"list count ");
        v67 = std::ostream::operator<<(v66, *(unsigned int *)(*(_QWORD *)(a1 + 160) + 40LL));
        v68 = std::operator<<<std::char_traits<char>>(v67, (__int64)", ");
        v69 = std::operator<<<std::char_traits<char>>(v68, (__int64)"bytemap range ");
        std::ostream::operator<<(v69, *(unsigned int *)(*(_QWORD *)(a1 + 160) + 20LL));
        goto LABEL_76;
      }
      if ( !v103 )
        return 1;
      v71 = re2::RE2::ReverseProg((re2::RE2 *)a1);
      v103 = (unsigned int *)v71;
      if ( v71 )
      {
        if ( !(unsigned __int8)re2::Prog::SearchDFA(
                                 (_DWORD)v71,
                                 (unsigned int)&v102,
                                 a2,
                                 1,
                                 1,
                                 (__int64)&v102,
                                 (__int64)&v110) )
        {
          v72 = *(_BYTE *)(a1 + 38);
          if ( !(_BYTE)v110 )
          {
            if ( v72 )
            {
              v87 = LogMessage::LogMessage((LogMessage *)v108, "OSS\\re2\\2020-11-01\\src\\re2\\re2.cc", 0x310u);
              std::operator<<<std::char_traits<char>>((__int64)v87 + 8, (__int64)"SearchDFA inconsistency");
              goto LABEL_100;
            }
            return 0;
          }
          if ( !v72 )
            goto LABEL_77;
          v73 = LogMessage::LogMessage((LogMessage *)v108, "OSS\\re2\\2020-11-01\\src\\re2\\re2.cc", 0x306u);
          v74 = std::operator<<<std::char_traits<char>>((__int64)v73 + 8, (__int64)"DFA out of memory: ");
          v75 = std::operator<<<std::char_traits<char>>(v74, (__int64)"pattern length ");
          v76 = std::ostream::operator<<(v75, *(_QWORD *)(a1 + 16));
          v77 = std::operator<<<std::char_traits<char>>(v76, (__int64)", ");
          v78 = std::operator<<<std::char_traits<char>>(v77, (__int64)"program size ");
          v79 = std::ostream::operator<<(v78, v103[4]);
          v80 = std::operator<<<std::char_traits<char>>(v79, (__int64)", ");
          v81 = std::operator<<<std::char_traits<char>>(v80, (__int64)"list count ");
          v82 = std::ostream::operator<<(v81, v103[10]);
          v83 = std::operator<<<std::char_traits<char>>(v82, (__int64)", ");
          v84 = std::operator<<<std::char_traits<char>>(v83, (__int64)"bytemap range ");
          std::ostream::operator<<(v84, v103[5]);
LABEL_76:
          LogMessage::~LogMessage((LogMessage *)v108);
          goto LABEL_77;
        }
LABEL_55:
        if ( v15 <= 1 )
        {
          if ( v15 == 1 )
            *(_OWORD *)v26 = v102;
LABEL_58:
          if ( v18 && a7 > 0 )
          {
            *(_QWORD *)&v102 = *(_QWORD *)v26 - v18;
            *((_QWORD *)&v102 + 1) = v18 + *(_QWORD *)(v26 + 8);
            *(_OWORD *)v26 = v102;
          }
          if ( v15 < (__int64)a7 )
          {
            v102 = 0uLL;
            v56 = (_OWORD *)(v26 + 16LL * v15);
            v57 = a7 - (__int64)v15;
            do
            {
              *v56++ = 0uLL;
              --v57;
            }
            while ( v57 );
          }
          return 1;
        }
        v85 = v102;
        v27 = 1;
        v23 = 2;
        v86 = 0;
LABEL_82:
        v102 = v85;
        if ( v109 && v27 )
        {
          if ( !(unsigned __int8)re2::Prog::SearchOnePass(*(_QWORD *)(a1 + 160), &v102, a2, v27, v23, v26, v15) )
          {
            if ( v86 || !*(_BYTE *)(a1 + 38) )
              return 0;
            v88 = LogMessage::LogMessage((LogMessage *)v108, "OSS\\re2\\2020-11-01\\src\\re2\\re2.cc", 0x354u);
            std::operator<<<std::char_traits<char>>((__int64)v88 + 8, (__int64)"SearchOnePass inconsistency");
            goto LABEL_100;
          }
        }
        else if ( v106 && *((_QWORD *)&v102 + 1) <= v107 )
        {
          if ( !(unsigned __int8)re2::Prog::SearchBitState(*(_QWORD *)(a1 + 160), &v102, a2, v27, v23, v26, v15) )
          {
            if ( v86 || !*(_BYTE *)(a1 + 38) )
              return 0;
            v89 = LogMessage::LogMessage((LogMessage *)v108, "OSS\\re2\\2020-11-01\\src\\re2\\re2.cc", 0x35Bu);
            std::operator<<<std::char_traits<char>>((__int64)v89 + 8, (__int64)"SearchBitState inconsistency");
            goto LABEL_100;
          }
        }
        else if ( !(unsigned __int8)re2::Prog::SearchNFA(*(_QWORD *)(a1 + 160), &v102, a2, v27, v23, v26, v15) )
        {
          if ( v86 || !*(_BYTE *)(a1 + 38) )
            return 0;
          v90 = LogMessage::LogMessage((LogMessage *)v108, "OSS\\re2\\2020-11-01\\src\\re2\\re2.cc", 0x361u);
          std::operator<<<std::char_traits<char>>((__int64)v90 + 8, (__int64)"SearchNFA inconsistency");
          goto LABEL_100;
        }
        goto LABEL_58;
      }
    }
LABEL_77:
    v27 = v101;
LABEL_78:
    v85 = *(_OWORD *)Buf2;
    v86 = 1;
    goto LABEL_82;
  }
  if ( *(_BYTE *)(a1 + 38) )
  {
    v10 = LogMessage::LogMessage((LogMessage *)v108, "OSS\\re2\\2020-11-01\\src\\re2\\re2.cc", 0x270u);
    v11 = std::operator<<<std::char_traits<char>>((__int64)v10 + 8, (__int64)"Invalid RE2: ");
    std::operator<<<char>(v11, *(_QWORD **)(a1 + 64));
LABEL_100:
    LogMessage::~LogMessage((LogMessage *)v108);
  }
  return 0;
}
