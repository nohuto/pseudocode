/*
 * XREFs of ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x180290DFC
 * Callers:
 *     ?Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z @ 0x180288600 (-Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z.c)
 * Callees:
 *     ??_G?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAPEAXI@Z @ 0x18013BEA8 (--_G-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAPEAXI@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     ??0StringPiece@re2@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18027C6C0 (--0StringPiece@re2@@QEAA@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@Z.c)
 *     ??1RegexpStatus@re2@@QEAA@XZ @ 0x1802880DC (--1RegexpStatus@re2@@QEAA@XZ.c)
 *     ??0CharClassBuilder@re2@@QEAA@XZ @ 0x18028A114 (--0CharClassBuilder@re2@@QEAA@XZ.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x18028AC1C (-Decref@Regexp@re2@@QEAAXXZ.c)
 *     ??1ParseState@Regexp@re2@@QEAA@XZ @ 0x18028FBBC (--1ParseState@Regexp@re2@@QEAA@XZ.c)
 *     re2::AddUGroup @ 0x18028FE24 (re2--AddUGroup.c)
 *     ?ConvertLatin1ToUTF8@re2@@YAXAEBVStringPiece@1@PEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180290064 (-ConvertLatin1ToUTF8@re2@@YAXAEBVStringPiece@1@PEAV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?DoFinish@ParseState@Regexp@re2@@QEAAPEAV23@XZ @ 0x1802902A0 (-DoFinish@ParseState@Regexp@re2@@QEAAPEAV23@XZ.c)
 *     ?DoLeftParen@ParseState@Regexp@re2@@QEAA_NAEBVStringPiece@3@@Z @ 0x1802902F4 (-DoLeftParen@ParseState@Regexp@re2@@QEAA_NAEBVStringPiece@3@@Z.c)
 *     ?DoLeftParenNoCapture@ParseState@Regexp@re2@@QEAA_NXZ @ 0x18029038C (-DoLeftParenNoCapture@ParseState@Regexp@re2@@QEAA_NXZ.c)
 *     ?DoRightParen@ParseState@Regexp@re2@@QEAA_NXZ @ 0x1802903E4 (-DoRightParen@ParseState@Regexp@re2@@QEAA_NXZ.c)
 *     ?DoVerticalBar@ParseState@Regexp@re2@@QEAA_NXZ @ 0x1802904AC (-DoVerticalBar@ParseState@Regexp@re2@@QEAA_NXZ.c)
 *     ?MaybeParsePerlCCEscape@re2@@YAPEBUUGroup@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@@Z @ 0x180290CB4 (-MaybeParsePerlCCEscape@re2@@YAPEBUUGroup@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@@Z.c)
 *     re2::MaybeParseRepetition @ 0x180290D14 (re2--MaybeParseRepetition.c)
 *     ?ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z @ 0x180291780 (-ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z.c)
 *     re2::ParseEscape @ 0x180291A5C (re2--ParseEscape.c)
 *     ?ParsePerlFlags@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@@Z @ 0x180291E34 (-ParsePerlFlags@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@@Z.c)
 *     ?ParseUnicodeGroup@re2@@YA?AW4ParseStatus@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@PEAVCharClassBuilder@1@PEAVRegexpStatus@1@@Z @ 0x1802920E0 (-ParseUnicodeGroup@re2@@YA-AW4ParseStatus@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@PEAVCharClas.c)
 *     ?PushDollar@ParseState@Regexp@re2@@QEAA_NXZ @ 0x180292358 (-PushDollar@ParseState@Regexp@re2@@QEAA_NXZ.c)
 *     ?PushDot@ParseState@Regexp@re2@@QEAA_NXZ @ 0x1802923A0 (-PushDot@ParseState@Regexp@re2@@QEAA_NXZ.c)
 *     ?PushLiteral@ParseState@Regexp@re2@@QEAA_NH@Z @ 0x180292458 (-PushLiteral@ParseState@Regexp@re2@@QEAA_NH@Z.c)
 *     ?PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z @ 0x1802925B4 (-PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z.c)
 *     ?PushRepeatOp@ParseState@Regexp@re2@@QEAA_NW4RegexpOp@3@AEBVStringPiece@3@_N@Z @ 0x1802926FC (-PushRepeatOp@ParseState@Regexp@re2@@QEAA_NW4RegexpOp@3@AEBVStringPiece@3@_N@Z.c)
 *     ?PushRepetition@ParseState@Regexp@re2@@QEAA_NHHAEBVStringPiece@3@_N@Z @ 0x18029281C (-PushRepetition@ParseState@Regexp@re2@@QEAA_NHHAEBVStringPiece@3@_N@Z.c)
 *     ?PushSimpleOp@ParseState@Regexp@re2@@QEAA_NW4RegexpOp@3@@Z @ 0x1802929D8 (-PushSimpleOp@ParseState@Regexp@re2@@QEAA_NW4RegexpOp@3@@Z.c)
 *     re2::StringPieceToRune @ 0x1802933DC (re2--StringPieceToRune.c)
 */

// Hidden C++ exception states: #wind=4
struct re2::Regexp *__fastcall re2::Regexp::Parse(__m128i *a1, unsigned int a2, int *a3, __int64 a4)
{
  unsigned int v4; // esi
  struct re2::Regexp *v5; // r10
  int *v6; // r14
  __m128i v7; // xmm0
  unsigned int v8; // r15d
  _QWORD *v9; // rbx
  const int *v10; // r8
  char **v11; // rcx
  bool v12; // al
  struct re2::Regexp *v14; // r12
  struct re2::Regexp *v15; // r13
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
  __m128i v27; // xmm6
  char v28; // al
  int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  int v33; // edx
  bool v34; // al
  bool v35; // dl
  char v36; // al
  __int64 v37; // rdx
  char v38; // al
  char v39; // al
  bool v40; // al
  char *v41; // rbx
  re2::CharClassBuilder *v42; // rax
  int v43; // eax
  int v44; // eax
  const char **v45; // rdi
  re2::CharClassBuilder *v46; // rax
  struct re2::Regexp *v47; // rdx
  struct re2::Regexp *v48; // rbx
  __m128i v49; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v50; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v51; // [rsp+50h] [rbp-B8h]
  int *v52; // [rsp+60h] [rbp-A8h]
  __int64 v53; // [rsp+68h] [rbp-A0h]
  _QWORD v54[3]; // [rsp+70h] [rbp-98h] BYREF
  __m128i v55; // [rsp+88h] [rbp-80h] BYREF
  int v56[4]; // [rsp+98h] [rbp-70h] BYREF
  __m128i v57; // [rsp+A8h] [rbp-60h] BYREF
  struct re2::Regexp *v58; // [rsp+B8h] [rbp-50h] BYREF
  re2::CharClassBuilder *v59; // [rsp+C0h] [rbp-48h]
  re2::CharClassBuilder *v60; // [rsp+C8h] [rbp-40h]
  int v61; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v62; // [rsp+D8h] [rbp-30h]
  __int64 v63; // [rsp+E0h] [rbp-28h]
  __int64 v64; // [rsp+E8h] [rbp-20h]
  _QWORD v65[3]; // [rsp+F0h] [rbp-18h] BYREF
  __m128i v66; // [rsp+108h] [rbp+0h]
  int v67; // [rsp+178h] [rbp+70h] BYREF
  int v68; // [rsp+180h] [rbp+78h] BYREF
  int v69; // [rsp+188h] [rbp+80h] BYREF
  int v70; // [rsp+190h] [rbp+88h] BYREF

  v4 = a2;
  v5 = 0LL;
  v61 = 0;
  v62 = 0LL;
  v63 = 0LL;
  v64 = 0LL;
  v6 = &v61;
  if ( a3 )
    v6 = a3;
  v50 = a2;
  v7 = *a1;
  v51 = v7;
  v52 = v6;
  v53 = 0LL;
  LODWORD(v54[0]) = 0;
  v8 = (a2 & 0x20) != 0 ? 255 : 1114111;
  HIDWORD(v54[0]) = v8;
  v49 = v7;
  if ( (a2 & 0x20) != 0 )
  {
    v9 = operator new(0x20uLL);
    v9[2] = 0LL;
    v9[3] = 15LL;
    *(_BYTE *)v9 = 0;
    re2::ConvertLatin1ToUTF8(&v49, v9, v10);
    v11 = (char **)*((_QWORD *)v6 + 3);
    if ( v11 )
      std::string::`scalar deleting destructor'(v11, 1);
    *((_QWORD *)v6 + 3) = v9;
    re2::StringPiece::StringPiece(&v54[1], v9);
    v7 = *(__m128i *)&v54[1];
    v49 = *(__m128i *)&v54[1];
  }
  if ( (v4 & 2) == 0 )
  {
    v14 = v5;
    v15 = v5;
    v16 = v49.m128i_u64[1];
    v17 = (char *)v49.m128i_i64[0];
    while ( 1 )
    {
      if ( !v16 )
        goto LABEL_109;
      v55.m128i_i64[0] = (__int64)v5;
      v55.m128i_i64[1] = (__int64)v5;
      v18 = *v17;
      if ( v18 <= 63 )
      {
        if ( v18 == 63 )
        {
          v25 = 9LL;
LABEL_37:
          v55 = v7;
          LOBYTE(a4) = (_BYTE)v5;
          v49.m128i_i64[0] = (__int64)++v17;
          v49.m128i_i64[1] = --v16;
          if ( (v4 & 0x200) != 0 )
          {
            if ( v16 && *v17 == 63 )
            {
              LOBYTE(a4) = 1;
              v49.m128i_i64[0] = (__int64)++v17;
              v49.m128i_i64[1] = --v16;
            }
            if ( v15 )
            {
              *v6 = 11;
              v54[1] = v14;
              v54[2] = v17 - (char *)v14;
              *(_OWORD *)(v6 + 2) = *(_OWORD *)&v54[1];
              v48 = v5;
              goto LABEL_110;
            }
          }
          v66.m128i_i64[0] = v55.m128i_i64[0];
          v66.m128i_i64[1] = (__int64)&v17[-v55.m128i_i64[0]];
          v27 = v66;
          v55 = v66;
          v28 = re2::Regexp::ParseState::PushRepeatOp(&v50, v25, &v55, a4);
LABEL_43:
          v5 = 0LL;
          if ( !v28 )
            goto LABEL_11;
          v55 = v27;
          goto LABEL_105;
        }
        v19 = v18 - 36;
        if ( !v19 )
        {
          v24 = re2::Regexp::ParseState::PushDollar((re2::Regexp::ParseState *)&v50);
          goto LABEL_33;
        }
        v20 = v19 - 4;
        if ( !v20 )
        {
          if ( (v4 & 0x200) == 0 || v16 < 2 || v17[1] != 63 )
          {
            if ( (v4 & 0x1000) != 0 )
            {
              v24 = re2::Regexp::ParseState::DoLeftParenNoCapture((re2::Regexp::ParseState *)&v50);
            }
            else
            {
              v65[0] = v5;
              v65[1] = v5;
              v24 = re2::Regexp::ParseState::DoLeftParen(
                      (re2::Regexp::ParseState *)&v50,
                      (const struct re2::StringPiece *)v65);
            }
            goto LABEL_33;
          }
          v26 = re2::Regexp::ParseState::ParsePerlFlags(
                  (re2::Regexp::ParseState *)&v50,
                  (struct re2::StringPiece *)&v49);
          goto LABEL_103;
        }
        v21 = v20 - 1;
        if ( !v21 )
        {
          v24 = re2::Regexp::ParseState::DoRightParen((re2::Regexp::ParseState *)&v50);
          goto LABEL_33;
        }
        v22 = v21 - 1;
        if ( !v22 )
        {
          v25 = 7LL;
          goto LABEL_37;
        }
        v23 = v22 - 1;
        if ( !v23 )
        {
          v25 = 8LL;
          goto LABEL_37;
        }
        if ( v23 == 3 )
        {
          v24 = re2::Regexp::ParseState::PushDot((re2::Regexp::ParseState *)&v50);
          goto LABEL_33;
        }
        goto LABEL_50;
      }
      v29 = v18 - 91;
      if ( !v29 )
      {
        if ( !re2::Regexp::ParseState::ParseCharClass(
                (re2::Regexp::ParseState *)&v50,
                (struct re2::StringPiece *)&v49,
                &v58,
                (struct re2::RegexpStatus *)v6) )
          goto LABEL_11;
        v47 = v58;
        goto LABEL_102;
      }
      v30 = v29 - 1;
      if ( v30 )
      {
        v31 = v30 - 2;
        if ( !v31 )
        {
          v24 = re2::Regexp::ParseState::PushSimpleOp(&v50, (v4 & 0x10) != 0 ? 18 : 14);
LABEL_33:
          v5 = 0LL;
          if ( !v24 )
            goto LABEL_11;
LABEL_34:
          v49.m128i_i64[0] = (__int64)++v17;
          v49.m128i_i64[1] = --v16;
          goto LABEL_105;
        }
        v32 = v31 - 29;
        if ( !v32 )
        {
          v57 = v7;
          if ( !re2::MaybeParseRepetition(&v49, &v69, &v67) )
          {
            v34 = re2::Regexp::ParseState::PushLiteral((re2::Regexp::ParseState *)&v50, 123);
            v5 = 0LL;
            if ( !v34 )
              goto LABEL_11;
            v16 = v49.m128i_u64[1];
            v17 = (char *)v49.m128i_i64[0];
            goto LABEL_34;
          }
          v35 = 0;
          v16 = v49.m128i_u64[1];
          v17 = (char *)v49.m128i_i64[0];
          if ( (v4 & 0x200) != 0 )
          {
            if ( v49.m128i_i64[1] && *(_BYTE *)v49.m128i_i64[0] == 63 )
            {
              v35 = 1;
              v17 = (char *)++v49.m128i_i64[0];
              v16 = --v49.m128i_i64[1];
            }
            if ( v15 )
            {
              *v6 = 11;
              v54[1] = v14;
              v54[2] = v17 - (char *)v14;
              *(_OWORD *)(v6 + 2) = *(_OWORD *)&v54[1];
              v48 = 0LL;
              goto LABEL_110;
            }
          }
          v54[1] = v57.m128i_i64[0];
          v54[2] = &v17[-v57.m128i_i64[0]];
          v27 = *(__m128i *)&v54[1];
          v57 = *(__m128i *)&v54[1];
          v28 = re2::Regexp::ParseState::PushRepetition(
                  (re2::Regexp::ParseState *)&v50,
                  v69,
                  v67,
                  (const struct re2::StringPiece *)&v57,
                  v35);
          goto LABEL_43;
        }
        if ( v32 == 1 )
        {
          v24 = re2::Regexp::ParseState::DoVerticalBar((re2::Regexp::ParseState *)&v50);
          goto LABEL_33;
        }
LABEL_50:
        if ( (int)re2::StringPieceToRune((re2 *)&v68) < 0 )
          goto LABEL_11;
        v33 = v68;
        goto LABEL_52;
      }
      if ( (v4 & 0x100) != 0 && v16 >= 2 )
      {
        v36 = v17[1];
        if ( v36 == 98 )
        {
          v37 = 16LL;
          goto LABEL_70;
        }
        if ( v36 == 66 )
        {
          v37 = 17LL;
LABEL_70:
          v38 = re2::Regexp::ParseState::PushSimpleOp(&v50, v37);
          v5 = 0LL;
          if ( !v38 )
            goto LABEL_11;
LABEL_71:
          v17 += 2;
          v49.m128i_i64[0] = (__int64)v17;
          v16 -= 2LL;
          v49.m128i_i64[1] = v16;
          goto LABEL_105;
        }
      }
      if ( (v4 & 0x200) == 0 )
        goto LABEL_89;
      if ( v16 >= 2 )
        break;
LABEL_95:
      v45 = re2::MaybeParsePerlCCEscape((__int64)&v49, v4);
      if ( v45 )
      {
        v41 = (char *)operator new(0x28uLL);
        v60 = (re2::CharClassBuilder *)v41;
        *(_WORD *)v41 = 20;
        *((_WORD *)v41 + 1) = v4 & 0x3FFE;
        *((_DWORD *)v41 + 1) = 1;
        *((_QWORD *)v41 + 2) = 0LL;
        *((_QWORD *)v41 + 1) = 0LL;
        *(_OWORD *)(v41 + 24) = 0LL;
        v60 = (re2::CharClassBuilder *)operator new(0x20uLL);
        v46 = re2::CharClassBuilder::CharClassBuilder(v60);
        *((_QWORD *)v41 + 4) = v46;
        re2::AddUGroup(v46, (__int64)v45, *((_DWORD *)v45 + 2), v4);
LABEL_97:
        v47 = (struct re2::Regexp *)v41;
LABEL_102:
        v26 = re2::Regexp::ParseState::PushRegexp((re2::Regexp::ParseState *)&v50, v47);
        goto LABEL_103;
      }
      if ( !(unsigned __int8)re2::ParseEscape(&v49, v56, v6, v8) )
        goto LABEL_11;
      v33 = v56[0];
LABEL_52:
      v26 = re2::Regexp::ParseState::PushLiteral((re2::Regexp::ParseState *)&v50, v33);
LABEL_103:
      v5 = 0LL;
      if ( !v26 )
      {
LABEL_11:
        re2::Regexp::ParseState::~ParseState((re2::Regexp::ParseState *)&v50);
        re2::RegexpStatus::~RegexpStatus((re2::RegexpStatus *)&v61);
        return 0LL;
      }
      v16 = v49.m128i_u64[1];
      v17 = (char *)v49.m128i_i64[0];
LABEL_105:
      v57 = v55;
      v8 = HIDWORD(v54[0]);
      v4 = v50;
      v7 = v49;
      v15 = (struct re2::Regexp *)v55.m128i_i64[1];
      v14 = (struct re2::Regexp *)v55.m128i_i64[0];
    }
    v39 = v17[1];
    switch ( v39 )
    {
      case 'A':
        v37 = 18LL;
        goto LABEL_70;
      case 'z':
        v37 = 19LL;
        goto LABEL_70;
      case 'C':
        v37 = 13LL;
        goto LABEL_70;
      case 'Q':
        v17 += 2;
        v49.m128i_i64[0] = (__int64)v17;
        v16 -= 2LL;
        v49.m128i_i64[1] = v16;
        while ( v16 )
        {
          if ( v16 >= 2 && *v17 == 92 && v17[1] == 69 )
            goto LABEL_71;
          if ( (int)re2::StringPieceToRune((re2 *)&v70) < 0 )
            goto LABEL_11;
          v40 = re2::Regexp::ParseState::PushLiteral((re2::Regexp::ParseState *)&v50, v70);
          v5 = 0LL;
          if ( !v40 )
            goto LABEL_11;
          v16 = v49.m128i_u64[1];
          v17 = (char *)v49.m128i_i64[0];
        }
        goto LABEL_105;
    }
LABEL_89:
    if ( v16 >= 2 && ((v17[1] - 80) & 0xDF) == 0 )
    {
      v41 = (char *)operator new(0x28uLL);
      v59 = (re2::CharClassBuilder *)v41;
      *(_WORD *)v41 = 20;
      *((_WORD *)v41 + 1) = v4 & 0x3FFE;
      *((_DWORD *)v41 + 1) = 1;
      *((_QWORD *)v41 + 2) = 0LL;
      *((_QWORD *)v41 + 1) = 0LL;
      *(_OWORD *)(v41 + 24) = 0LL;
      v59 = (re2::CharClassBuilder *)operator new(0x20uLL);
      v42 = re2::CharClassBuilder::CharClassBuilder(v59);
      *((_QWORD *)v41 + 4) = v42;
      v43 = re2::ParseUnicodeGroup(&v49, v4, v42, v6);
      if ( !v43 )
        goto LABEL_97;
      v44 = v43 - 1;
      if ( !v44 )
      {
        re2::Regexp::Decref((re2::Regexp *)v41);
        v48 = 0LL;
        goto LABEL_110;
      }
      if ( v44 == 1 )
        re2::Regexp::Decref((re2::Regexp *)v41);
    }
    goto LABEL_95;
  }
  while ( (struct re2::Regexp *)v49.m128i_i64[1] != v5 )
  {
    if ( (int)re2::StringPieceToRune((re2 *)&v68) >= 0 )
    {
      v12 = re2::Regexp::ParseState::PushLiteral((re2::Regexp::ParseState *)&v50, v68);
      v5 = 0LL;
      if ( v12 )
        continue;
    }
    goto LABEL_11;
  }
LABEL_109:
  v48 = re2::Regexp::ParseState::DoFinish((re2::Regexp::ParseState *)&v50);
LABEL_110:
  re2::Regexp::ParseState::~ParseState((re2::Regexp::ParseState *)&v50);
  re2::RegexpStatus::~RegexpStatus((re2::RegexpStatus *)&v61);
  return v48;
}
