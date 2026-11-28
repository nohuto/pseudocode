/*
 * XREFs of ?ParsePerlFlags@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@@Z @ 0x1802CECD8
 * Callers:
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x1802CDC40 (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x18001995C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802C48BC (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x1802C4AF0 (--1LogMessage@@QEAA@XZ.c)
 *     ?DoLeftParen@ParseState@Regexp@re2@@QEAA_NAEBVStringPiece@3@@Z @ 0x1802CD1AC (-DoLeftParen@ParseState@Regexp@re2@@QEAA_NAEBVStringPiece@3@@Z.c)
 *     ?DoLeftParenNoCapture@ParseState@Regexp@re2@@QEAA_NXZ @ 0x1802CD244 (-DoLeftParenNoCapture@ParseState@Regexp@re2@@QEAA_NXZ.c)
 *     re2::IsValidUTF8 @ 0x1802CD8A4 (re2--IsValidUTF8.c)
 *     re2::StringPieceToRune @ 0x1802D029C (re2--StringPieceToRune.c)
 *     ?find@StringPiece@re2@@QEBA_KD_K@Z @ 0x1802D03BC (-find@StringPiece@re2@@QEBA_KD_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall re2::Regexp::ParseState::ParsePerlFlags(re2::Regexp::ParseState *this, struct re2::StringPiece *a2)
{
  int v4; // ebx
  _BYTE *v5; // rsi
  unsigned __int64 v6; // rcx
  __int128 v7; // xmm0
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rbx
  int v10; // edx
  unsigned __int64 i; // rcx
  __int64 v12; // r8
  _BYTE *v13; // rdx
  char v15; // si
  char v16; // r15
  char v17; // r12
  LogMessage *v18; // rax
  __int128 v19; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v20; // [rsp+30h] [rbp-D0h]
  _BYTE v21[240]; // [rsp+40h] [rbp-C0h] BYREF
  int v22; // [rsp+160h] [rbp+60h] BYREF

  v19 = *(_OWORD *)a2;
  v4 = *(_DWORD *)this;
  if ( (*(_DWORD *)this & 0x200) == 0
    || *((_QWORD *)&v19 + 1) < 2uLL
    || *(_BYTE *)v19 != 40
    || *(_BYTE *)(v19 + 1) != 63 )
  {
    v18 = LogMessage::LogMessage((LogMessage *)v21, "OSS\\re2\\2020-11-01\\src\\re2\\parse.cc", 0x7FBu);
    std::operator<<<std::char_traits<char>>((__int64)v18 + 8, (__int64)"Bad call to ParseState::ParsePerlFlags");
    LogMessage::~LogMessage((LogMessage *)v21);
    **((_DWORD **)this + 3) = 1;
    return 0;
  }
  v5 = (_BYTE *)(v19 + 2);
  *(_QWORD *)&v19 = v19 + 2;
  *((_QWORD *)&v19 + 1) -= 2LL;
  if ( *((_QWORD *)&v19 + 1) > 2uLL && *v5 == 80 && v5[1] == 60 )
  {
    v6 = re2::StringPiece::find((re2::StringPiece *)&v19, 62, 2uLL);
    if ( v6 == -1LL )
    {
      if ( !re2::IsValidUTF8((__int128 *)a2) )
        return 0;
      **((_DWORD **)this + 3) = 14;
      v7 = *(_OWORD *)a2;
    }
    else
    {
      *(_QWORD *)&v20 = v5 - 2;
      v8 = v6 + 3;
      *((_QWORD *)&v20 + 1) = v6 + 3;
      *(_QWORD *)&v19 = v5 + 2;
      v9 = v6 - 2;
      *((_QWORD *)&v19 + 1) = v6 - 2;
      if ( !re2::IsValidUTF8(&v19) )
        return 0;
      if ( v9 )
      {
        for ( i = 0LL; i < v9; ++i )
        {
          LOBYTE(v10) = v5[i + 2];
          if ( (unsigned __int8)(v10 - 48) <= 0x2Fu )
          {
            v12 = 0x87FFFFFE03FFLL;
            if ( _bittest64(&v12, (unsigned int)(v10 - 48)) )
              continue;
          }
          if ( (unsigned __int8)(v10 - 97) > 0x19u )
            goto LABEL_23;
        }
        if ( re2::Regexp::ParseState::DoLeftParen(this, (const struct re2::StringPiece *)&v19) )
        {
          v13 = &v5[v8 - 2 - *(_QWORD *)a2];
          *(_QWORD *)a2 += v13;
          *((_QWORD *)a2 + 1) -= v13;
          return 1;
        }
        return 0;
      }
LABEL_23:
      **((_DWORD **)this + 3) = 14;
LABEL_24:
      v7 = v20;
    }
    *(_OWORD *)(*((_QWORD *)this + 3) + 8LL) = v7;
    return 0;
  }
  v15 = 0;
  v16 = 0;
  v17 = 0;
  while ( !v17 )
  {
    if ( !*((_QWORD *)&v19 + 1) )
      goto LABEL_54;
    if ( (int)re2::StringPieceToRune((re2 *)&v22) < 0 )
      return 0;
    switch ( v22 )
    {
      case ')':
LABEL_49:
        v17 = 1;
        break;
      case '-':
        if ( v15 )
          goto LABEL_54;
        v15 = 1;
        v16 = 0;
        break;
      case ':':
        if ( !re2::Regexp::ParseState::DoLeftParenNoCapture(this) )
          return 0;
        goto LABEL_49;
      case 'U':
        v16 = 1;
        if ( v15 )
          v4 &= 0x3FBFu;
        else
          v4 |= 0x40u;
        break;
      case 'i':
        v16 = 1;
        if ( v15 )
          v4 &= 0x3FFEu;
        else
          v4 |= 1u;
        break;
      case 'm':
        v16 = 1;
        if ( v15 )
          v4 |= 0x10u;
        else
          v4 &= 0x3FEFu;
        break;
      case 's':
        v16 = 1;
        if ( v15 )
          v4 &= 0x3FF7u;
        else
          v4 |= 8u;
        break;
      default:
        goto LABEL_54;
    }
  }
  if ( v15 && !v16 )
  {
LABEL_54:
    **((_DWORD **)this + 3) = 12;
    *(_QWORD *)&v20 = *(_QWORD *)a2;
    *((_QWORD *)&v20 + 1) = v19 - v20;
    goto LABEL_24;
  }
  *(_DWORD *)this = v4;
  *(_OWORD *)a2 = v19;
  return 1;
}
