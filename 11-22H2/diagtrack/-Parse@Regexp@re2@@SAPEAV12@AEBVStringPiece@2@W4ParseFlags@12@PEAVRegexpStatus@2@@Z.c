/*
 * XREFs of ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x1802CDC40
 * Callers:
 *     ?Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z @ 0x1802C538C (-Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z.c)
 * Callees:
 *     ??_G?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAPEAXI@Z @ 0x18001B4D0 (--_G-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAPEAXI@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x1800564D0 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 *     ??0StringPiece@re2@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802B6068 (--0StringPiece@re2@@QEAA@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@Z.c)
 *     ??1RegexpStatus@re2@@QEAA@XZ @ 0x1802C4BD8 (--1RegexpStatus@re2@@QEAA@XZ.c)
 *     ??0CharClassBuilder@re2@@QEAA@XZ @ 0x1802C70B8 (--0CharClassBuilder@re2@@QEAA@XZ.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x1802C7B5C (-Decref@Regexp@re2@@QEAAXXZ.c)
 *     ??1ParseState@Regexp@re2@@QEAA@XZ @ 0x1802CCB14 (--1ParseState@Regexp@re2@@QEAA@XZ.c)
 *     re2::AddUGroup @ 0x1802CCD5C (re2--AddUGroup.c)
 *     ?DoFinish@ParseState@Regexp@re2@@QEAAPEAV23@XZ @ 0x1802CD158 (-DoFinish@ParseState@Regexp@re2@@QEAAPEAV23@XZ.c)
 *     ?DoLeftParen@ParseState@Regexp@re2@@QEAA_NAEBVStringPiece@3@@Z @ 0x1802CD1AC (-DoLeftParen@ParseState@Regexp@re2@@QEAA_NAEBVStringPiece@3@@Z.c)
 *     ?DoLeftParenNoCapture@ParseState@Regexp@re2@@QEAA_NXZ @ 0x1802CD244 (-DoLeftParenNoCapture@ParseState@Regexp@re2@@QEAA_NXZ.c)
 *     ?DoRightParen@ParseState@Regexp@re2@@QEAA_NXZ @ 0x1802CD29C (-DoRightParen@ParseState@Regexp@re2@@QEAA_NXZ.c)
 *     ?DoVerticalBar@ParseState@Regexp@re2@@QEAA_NXZ @ 0x1802CD364 (-DoVerticalBar@ParseState@Regexp@re2@@QEAA_NXZ.c)
 *     ?MaybeParsePerlCCEscape@re2@@YAPEBUUGroup@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@@Z @ 0x1802CDAF8 (-MaybeParsePerlCCEscape@re2@@YAPEBUUGroup@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@@Z.c)
 *     re2::MaybeParseRepetition @ 0x1802CDB58 (re2--MaybeParseRepetition.c)
 *     ?ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z @ 0x1802CE60C (-ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z.c)
 *     re2::ParseEscape @ 0x1802CE8DC (re2--ParseEscape.c)
 *     ?ParsePerlFlags@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@@Z @ 0x1802CECD8 (-ParsePerlFlags@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@@Z.c)
 *     ?ParseUnicodeGroup@re2@@YA?AW4ParseStatus@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@PEAVCharClassBuilder@1@PEAVRegexpStatus@1@@Z @ 0x1802CEFFC (-ParseUnicodeGroup@re2@@YA-AW4ParseStatus@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@PEAVCharClas.c)
 *     ?PushDot@ParseState@Regexp@re2@@QEAA_NXZ @ 0x1802CF258 (-PushDot@ParseState@Regexp@re2@@QEAA_NXZ.c)
 *     ?PushLiteral@ParseState@Regexp@re2@@QEAA_NH@Z @ 0x1802CF310 (-PushLiteral@ParseState@Regexp@re2@@QEAA_NH@Z.c)
 *     ?PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z @ 0x1802CF46C (-PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z.c)
 *     ?PushRepeatOp@ParseState@Regexp@re2@@QEAA_NW4RegexpOp@3@AEBVStringPiece@3@_N@Z @ 0x1802CF5B4 (-PushRepeatOp@ParseState@Regexp@re2@@QEAA_NW4RegexpOp@3@AEBVStringPiece@3@_N@Z.c)
 *     ?PushRepetition@ParseState@Regexp@re2@@QEAA_NHHAEBVStringPiece@3@_N@Z @ 0x1802CF6D0 (-PushRepetition@ParseState@Regexp@re2@@QEAA_NHHAEBVStringPiece@3@_N@Z.c)
 *     ?PushSimpleOp@ParseState@Regexp@re2@@QEAA_NW4RegexpOp@3@@Z @ 0x1802CF88C (-PushSimpleOp@ParseState@Regexp@re2@@QEAA_NW4RegexpOp@3@@Z.c)
 *     re2::StringPieceToRune @ 0x1802D029C (re2--StringPieceToRune.c)
 *     ?runetochar@re2@@YAHPEADPEBH@Z @ 0x180343734 (-runetochar@re2@@YAHPEADPEBH@Z.c)
 */

// Hidden C++ exception states: #wind=4
struct re2::Regexp *__fastcall re2::Regexp::Parse(__m128i *a1, int a2, int *a3, __int64 a4)
{
  char v4; // si
  int *v5; // r14
  __m128i v6; // xmm0
  unsigned int v7; // r15d
  _QWORD *v8; // rbx
  const int *v9; // r8
  unsigned __int64 v10; // rdi
  int v11; // eax
  void *v12; // rcx
  __int64 v14; // rsi
  __int64 v15; // r12
  unsigned __int64 v16; // rdi
  char *v17; // rbx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  char v24; // al
  __int64 v25; // rdx
  bool v26; // al
  int v27; // esi
  __int64 v28; // rdx
  __m128i v29; // xmm6
  char v30; // al
  int v31; // ecx
  int v32; // ecx
  int v33; // ecx
  int v34; // ecx
  int v35; // edx
  bool v36; // dl
  char v37; // al
  __int64 v38; // rdx
  char v39; // al
  char v40; // al
  char *v41; // rbx
  __int16 v42; // cx
  re2::CharClassBuilder *v43; // rax
  int v44; // eax
  int v45; // eax
  __int16 v46; // si
  const char **v47; // rdi
  re2::CharClassBuilder *v48; // rax
  struct re2::Regexp *v49; // rdx
  struct re2::Regexp *v50; // rbx
  __m128i v51; // [rsp+38h] [rbp-D0h] BYREF
  re2::Regexp *v52; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v53; // [rsp+50h] [rbp-B8h]
  int *v54; // [rsp+60h] [rbp-A8h]
  __int64 v55; // [rsp+68h] [rbp-A0h]
  _QWORD v56[3]; // [rsp+70h] [rbp-98h] BYREF
  __m128i v57; // [rsp+88h] [rbp-80h] BYREF
  int v58[4]; // [rsp+98h] [rbp-70h] BYREF
  __m128i v59; // [rsp+A8h] [rbp-60h] BYREF
  struct re2::Regexp *v60; // [rsp+B8h] [rbp-50h] BYREF
  re2::CharClassBuilder *v61; // [rsp+C0h] [rbp-48h]
  re2::CharClassBuilder *v62; // [rsp+C8h] [rbp-40h]
  int v63; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v64; // [rsp+D8h] [rbp-30h]
  __int64 v65; // [rsp+E0h] [rbp-28h]
  __int64 v66; // [rsp+E8h] [rbp-20h]
  _QWORD v67[3]; // [rsp+F0h] [rbp-18h] BYREF
  __m128i v68; // [rsp+108h] [rbp+0h]
  int v69; // [rsp+178h] [rbp+70h] BYREF
  int v70; // [rsp+180h] [rbp+78h] BYREF
  int v71; // [rsp+188h] [rbp+80h] BYREF
  int v72; // [rsp+190h] [rbp+88h] BYREF

  v70 = a2;
  v4 = a2;
  v63 = 0;
  v64 = 0LL;
  v65 = 0LL;
  v66 = 0LL;
  v5 = &v63;
  if ( a3 )
    v5 = a3;
  LODWORD(v52) = a2;
  v6 = *a1;
  v53 = v6;
  v54 = v5;
  v55 = 0LL;
  LODWORD(v56[0]) = 0;
  v7 = (a2 & 0x20) != 0 ? 255 : 1114111;
  HIDWORD(v56[0]) = v7;
  v51 = v6;
  if ( (a2 & 0x20) != 0 )
  {
    v8 = operator new(0x20uLL);
    *v8 = 0LL;
    v8[3] = 15LL;
    v8[2] = 0LL;
    *(_BYTE *)v8 = 0;
    v10 = 0LL;
    if ( v51.m128i_i64[1] )
    {
      do
      {
        v69 = *(unsigned __int8 *)(v10 + v51.m128i_i64[0]);
        v11 = re2::runetochar((re2 *)&v71, (char *)&v69, v9);
        std::string::append(v8, &v71, v11);
        ++v10;
      }
      while ( v10 < v51.m128i_i64[1] );
      v4 = v70;
    }
    v12 = (void *)*((_QWORD *)v5 + 3);
    if ( v12 )
      std::string::`scalar deleting destructor'(v12, 1);
    *((_QWORD *)v5 + 3) = v8;
    re2::StringPiece::StringPiece(&v56[1], v8);
    v6 = *(__m128i *)&v56[1];
    v51 = *(__m128i *)&v56[1];
  }
  if ( (v4 & 2) == 0 )
  {
    v14 = 0LL;
    v15 = 0LL;
    v16 = v51.m128i_u64[1];
    v17 = (char *)v51.m128i_i64[0];
    while ( 1 )
    {
      if ( !v16 )
        goto LABEL_116;
      v57 = 0uLL;
      v18 = *v17;
      if ( v18 <= 63 )
      {
        if ( v18 == 63 )
        {
          v25 = 9LL;
LABEL_42:
          v57 = v6;
          LOBYTE(a4) = 0;
          v51.m128i_i64[0] = (__int64)++v17;
          v51.m128i_i64[1] = --v16;
          if ( ((unsigned __int16)v52 & 0x200) != 0 )
          {
            if ( v16 && *v17 == 63 )
            {
              LOBYTE(a4) = 1;
              v51.m128i_i64[0] = (__int64)++v17;
              v51.m128i_i64[1] = --v16;
            }
            if ( v15 )
              goto LABEL_113;
          }
          v68.m128i_i64[0] = v57.m128i_i64[0];
          v68.m128i_i64[1] = (__int64)&v17[-v57.m128i_i64[0]];
          v29 = v68;
          v57 = v68;
          v30 = re2::Regexp::ParseState::PushRepeatOp(&v52, v25, &v57, a4);
LABEL_48:
          if ( !v30 )
            goto LABEL_14;
          v57 = v29;
          goto LABEL_112;
        }
        v19 = v18 - 36;
        if ( !v19 )
        {
          v27 = (int)v52;
          if ( ((unsigned __int8)v52 & 0x10) != 0 )
          {
            LODWORD(v52) = (unsigned int)v52 | 0x2000;
            v24 = re2::Regexp::ParseState::PushSimpleOp(&v52, 19LL);
            LODWORD(v52) = v27;
            goto LABEL_36;
          }
          v28 = 15LL;
          goto LABEL_69;
        }
        v20 = v19 - 4;
        if ( !v20 )
        {
          if ( ((unsigned __int16)v52 & 0x200) == 0 || v16 < 2 || v17[1] != 63 )
          {
            if ( ((unsigned __int16)v52 & 0x1000) != 0 )
            {
              v24 = re2::Regexp::ParseState::DoLeftParenNoCapture((re2::Regexp::ParseState *)&v52);
            }
            else
            {
              v67[0] = 0LL;
              v67[1] = 0LL;
              v24 = re2::Regexp::ParseState::DoLeftParen(
                      (re2::Regexp::ParseState *)&v52,
                      (const struct re2::StringPiece *)v67);
            }
            goto LABEL_36;
          }
          v26 = re2::Regexp::ParseState::ParsePerlFlags(
                  (re2::Regexp::ParseState *)&v52,
                  (struct re2::StringPiece *)&v51);
          goto LABEL_110;
        }
        v21 = v20 - 1;
        if ( !v21 )
        {
          v24 = re2::Regexp::ParseState::DoRightParen((re2::Regexp::ParseState *)&v52);
          goto LABEL_36;
        }
        v22 = v21 - 1;
        if ( !v22 )
        {
          v25 = 7LL;
          goto LABEL_42;
        }
        v23 = v22 - 1;
        if ( !v23 )
        {
          v25 = 8LL;
          goto LABEL_42;
        }
        if ( v23 == 3 )
        {
          v24 = re2::Regexp::ParseState::PushDot((re2::Regexp::ParseState *)&v52);
          goto LABEL_36;
        }
        goto LABEL_55;
      }
      v31 = v18 - 91;
      if ( !v31 )
      {
        if ( !re2::Regexp::ParseState::ParseCharClass(
                (re2::Regexp::ParseState *)&v52,
                (struct re2::StringPiece *)&v51,
                &v60,
                (struct re2::RegexpStatus *)v5) )
          goto LABEL_14;
        v49 = v60;
        goto LABEL_109;
      }
      v32 = v31 - 1;
      if ( v32 )
      {
        v33 = v32 - 2;
        if ( !v33 )
        {
          v28 = ((unsigned __int8)v52 & 0x10) != 0 ? 18 : 14;
LABEL_69:
          v24 = re2::Regexp::ParseState::PushSimpleOp(&v52, v28);
LABEL_36:
          if ( !v24 )
            goto LABEL_14;
LABEL_37:
          v51.m128i_i64[0] = (__int64)++v17;
          v51.m128i_i64[1] = --v16;
          goto LABEL_112;
        }
        v34 = v33 - 29;
        if ( !v34 )
        {
          v59 = v6;
          if ( !re2::MaybeParseRepetition(&v51, &v71, &v69) )
          {
            if ( !re2::Regexp::ParseState::PushLiteral((re2::Regexp::ParseState *)&v52, 123) )
              goto LABEL_14;
            v16 = v51.m128i_u64[1];
            v17 = (char *)v51.m128i_i64[0];
            goto LABEL_37;
          }
          v36 = 0;
          v16 = v51.m128i_u64[1];
          v17 = (char *)v51.m128i_i64[0];
          if ( ((unsigned __int16)v52 & 0x200) != 0 )
          {
            if ( v51.m128i_i64[1] && *(_BYTE *)v51.m128i_i64[0] == 63 )
            {
              v36 = 1;
              v17 = (char *)++v51.m128i_i64[0];
              v16 = --v51.m128i_i64[1];
            }
            if ( v15 )
            {
LABEL_113:
              *v5 = 11;
              v56[1] = v14;
              v56[2] = &v17[-v14];
              *(_OWORD *)(v5 + 2) = *(_OWORD *)&v56[1];
LABEL_115:
              v50 = 0LL;
              goto LABEL_117;
            }
          }
          v56[1] = v59.m128i_i64[0];
          v56[2] = &v17[-v59.m128i_i64[0]];
          v29 = *(__m128i *)&v56[1];
          v59 = *(__m128i *)&v56[1];
          v30 = re2::Regexp::ParseState::PushRepetition(
                  (re2::Regexp::ParseState *)&v52,
                  v71,
                  v69,
                  (const struct re2::StringPiece *)&v59,
                  v36);
          goto LABEL_48;
        }
        if ( v34 == 1 )
        {
          v24 = re2::Regexp::ParseState::DoVerticalBar(&v52);
          goto LABEL_36;
        }
LABEL_55:
        if ( (int)re2::StringPieceToRune((re2 *)&v70) < 0 )
          goto LABEL_14;
        v35 = v70;
        goto LABEL_57;
      }
      if ( ((unsigned __int16)v52 & 0x100) != 0 && v16 >= 2 )
      {
        v37 = v17[1];
        if ( v37 == 98 )
        {
          v38 = 16LL;
          goto LABEL_76;
        }
        if ( v37 == 66 )
        {
          v38 = 17LL;
LABEL_76:
          if ( !(unsigned __int8)re2::Regexp::ParseState::PushSimpleOp(&v52, v38) )
            goto LABEL_14;
LABEL_77:
          v17 += 2;
          v51.m128i_i64[0] = (__int64)v17;
          v16 -= 2LL;
          v51.m128i_i64[1] = v16;
          goto LABEL_112;
        }
      }
      if ( ((unsigned __int16)v52 & 0x200) == 0 )
        goto LABEL_95;
      if ( v16 >= 2 )
        break;
LABEL_102:
      v46 = (__int16)v52;
      v47 = re2::MaybeParsePerlCCEscape((__int64)&v51, (char)v52);
      if ( v47 )
      {
        v41 = (char *)operator new(0x28uLL);
        v62 = (re2::CharClassBuilder *)v41;
        *(_WORD *)v41 = 20;
        *((_WORD *)v41 + 1) = v46 & 0x3FFE;
        *((_DWORD *)v41 + 1) = 1;
        *((_QWORD *)v41 + 2) = 0LL;
        *((_QWORD *)v41 + 1) = 0LL;
        *(_OWORD *)(v41 + 24) = 0LL;
        v62 = (re2::CharClassBuilder *)operator new(0x20uLL);
        v48 = re2::CharClassBuilder::CharClassBuilder(v62);
        *((_QWORD *)v41 + 4) = v48;
        re2::AddUGroup(v48, (__int64)v47, *((_DWORD *)v47 + 2), v46);
LABEL_104:
        v49 = (struct re2::Regexp *)v41;
LABEL_109:
        v26 = re2::Regexp::ParseState::PushRegexp((re2::Regexp::ParseState *)&v52, v49);
        goto LABEL_110;
      }
      if ( !(unsigned __int8)re2::ParseEscape(&v51, v58, v5, v7) )
        goto LABEL_14;
      v35 = v58[0];
LABEL_57:
      v26 = re2::Regexp::ParseState::PushLiteral((re2::Regexp::ParseState *)&v52, v35);
LABEL_110:
      if ( !v26 )
      {
LABEL_14:
        re2::Regexp::ParseState::~ParseState((re2::Regexp::ParseState *)&v52);
        re2::RegexpStatus::~RegexpStatus((re2::RegexpStatus *)&v63);
        return 0LL;
      }
      v16 = v51.m128i_u64[1];
      v17 = (char *)v51.m128i_i64[0];
LABEL_112:
      v59 = v57;
      v7 = HIDWORD(v56[0]);
      v6 = v51;
      v15 = v57.m128i_i64[1];
      v14 = v57.m128i_i64[0];
    }
    v39 = v17[1];
    switch ( v39 )
    {
      case 'A':
        v38 = 18LL;
        goto LABEL_76;
      case 'z':
        v38 = 19LL;
        goto LABEL_76;
      case 'C':
        v38 = 13LL;
        goto LABEL_76;
      case 'Q':
        v17 += 2;
        v51.m128i_i64[0] = (__int64)v17;
        v16 -= 2LL;
        v51.m128i_i64[1] = v16;
        while ( v16 )
        {
          if ( v16 >= 2 && *v17 == 92 && v17[1] == 69 )
            goto LABEL_77;
          if ( (int)re2::StringPieceToRune((re2 *)&v72) < 0
            || !re2::Regexp::ParseState::PushLiteral((re2::Regexp::ParseState *)&v52, v72) )
          {
            goto LABEL_14;
          }
          v16 = v51.m128i_u64[1];
          v17 = (char *)v51.m128i_i64[0];
        }
        goto LABEL_112;
    }
LABEL_95:
    if ( v16 >= 2 )
    {
      v40 = v17[1];
      if ( v40 == 112 || v40 == 80 )
      {
        v41 = (char *)operator new(0x28uLL);
        v61 = (re2::CharClassBuilder *)v41;
        v42 = (unsigned __int16)v52 & 0x3FFE;
        *(_WORD *)v41 = 20;
        *((_WORD *)v41 + 1) = v42;
        *((_DWORD *)v41 + 1) = 1;
        *((_QWORD *)v41 + 2) = 0LL;
        *((_QWORD *)v41 + 1) = 0LL;
        *(_OWORD *)(v41 + 24) = 0LL;
        v61 = (re2::CharClassBuilder *)operator new(0x20uLL);
        v43 = re2::CharClassBuilder::CharClassBuilder(v61);
        *((_QWORD *)v41 + 4) = v43;
        v44 = re2::ParseUnicodeGroup(&v51, (unsigned int)v52, v43, v5);
        if ( !v44 )
          goto LABEL_104;
        v45 = v44 - 1;
        if ( !v45 )
        {
          re2::Regexp::Decref((re2::Regexp *)v41);
          goto LABEL_115;
        }
        if ( v45 == 1 )
          re2::Regexp::Decref((re2::Regexp *)v41);
      }
    }
    goto LABEL_102;
  }
  while ( v51.m128i_i64[1] )
  {
    if ( (int)re2::StringPieceToRune((re2 *)&v70) < 0
      || !re2::Regexp::ParseState::PushLiteral((re2::Regexp::ParseState *)&v52, v70) )
    {
      goto LABEL_14;
    }
  }
LABEL_116:
  v50 = re2::Regexp::ParseState::DoFinish((re2::Regexp::ParseState *)&v52);
LABEL_117:
  re2::Regexp::ParseState::~ParseState((re2::Regexp::ParseState *)&v52);
  re2::RegexpStatus::~RegexpStatus((re2::RegexpStatus *)&v63);
  return v50;
}
