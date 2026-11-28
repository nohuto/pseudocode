/*
 * XREFs of ?ParsePerlFlags@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@@Z @ 0x180291E34
 * Callers:
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x180290DFC (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180070C8C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x180287E54 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x180287FF4 (--1LogMessage@@QEAA@XZ.c)
 *     ?DoLeftParen@ParseState@Regexp@re2@@QEAA_NAEBVStringPiece@3@@Z @ 0x1802902F4 (-DoLeftParen@ParseState@Regexp@re2@@QEAA_NAEBVStringPiece@3@@Z.c)
 *     ?DoLeftParenNoCapture@ParseState@Regexp@re2@@QEAA_NXZ @ 0x18029038C (-DoLeftParenNoCapture@ParseState@Regexp@re2@@QEAA_NXZ.c)
 *     re2::IsValidCaptureName @ 0x180290A10 (re2--IsValidCaptureName.c)
 *     re2::IsValidUTF8 @ 0x180290A5C (re2--IsValidUTF8.c)
 *     re2::StringPieceToRune @ 0x1802933DC (re2--StringPieceToRune.c)
 *     ?find@StringPiece@re2@@QEBA_KD_K@Z @ 0x1802934FC (-find@StringPiece@re2@@QEBA_KD_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall re2::Regexp::ParseState::ParsePerlFlags(re2::Regexp::ParseState *this, struct re2::StringPiece *a2)
{
  int v4; // ebx
  _BYTE *v5; // r14
  unsigned __int64 v6; // rax
  __int128 v7; // xmm0
  unsigned __int64 v8; // rbx
  __int64 v9; // rcx
  char v11; // r14
  char v12; // r15
  int v13; // eax
  LogMessage *v14; // rax
  __int128 v15; // [rsp+28h] [rbp-E0h] BYREF
  __int128 v16; // [rsp+38h] [rbp-D0h]
  _BYTE v17[240]; // [rsp+48h] [rbp-C0h] BYREF
  int v18; // [rsp+158h] [rbp+50h] BYREF

  v15 = *(_OWORD *)a2;
  v4 = *(_DWORD *)this;
  if ( (*(_DWORD *)this & 0x200) == 0 || *((_QWORD *)&v15 + 1) < 2uLL || *(_WORD *)v15 != 16168 )
  {
    v14 = LogMessage::LogMessage((LogMessage *)v17, "OSS\\re2\\2020-11-01\\src\\re2\\parse.cc", 0x7FBu);
    std::operator<<<std::char_traits<char>>((__int64)v14 + 8, (__int64)"Bad call to ParseState::ParsePerlFlags");
    LogMessage::~LogMessage((LogMessage *)v17);
    **((_DWORD **)this + 3) = 1;
    return 0;
  }
  v5 = (_BYTE *)(v15 + 2);
  *(_QWORD *)&v15 = v15 + 2;
  *((_QWORD *)&v15 + 1) -= 2LL;
  if ( *((_QWORD *)&v15 + 1) <= 2uLL || *v5 != 80 || v5[1] != 60 )
  {
    v11 = 0;
LABEL_19:
    v12 = 0;
    while ( *((_QWORD *)&v15 + 1) )
    {
      if ( (int)re2::StringPieceToRune((re2 *)&v18) < 0 )
        return 0;
      switch ( v18 )
      {
        case ')':
          goto LABEL_39;
        case '-':
          if ( !v11 )
          {
            v11 = 1;
            goto LABEL_19;
          }
          goto LABEL_42;
        case ':':
          if ( !re2::Regexp::ParseState::DoLeftParenNoCapture(this) )
            return 0;
LABEL_39:
          if ( !v11 || v12 )
          {
            *(_DWORD *)this = v4;
            *(_OWORD *)a2 = v15;
            return 1;
          }
          goto LABEL_42;
        case 'U':
          v13 = v4 | 0x40;
          v4 &= 0x3FBFu;
          break;
        case 'i':
          v13 = v4 | 1;
          v4 &= 0x3FFEu;
          break;
        case 'm':
          v13 = v4 & 0x3FEF;
          v4 |= 0x10u;
          break;
        case 's':
          v13 = v4 | 8;
          v4 &= 0x3FF7u;
          break;
        default:
          goto LABEL_42;
      }
      v12 = 1;
      if ( !v11 )
        v4 = v13;
    }
LABEL_42:
    **((_DWORD **)this + 3) = 12;
    *(_QWORD *)&v16 = *(_QWORD *)a2;
    *((_QWORD *)&v16 + 1) = v15 - v16;
    goto LABEL_14;
  }
  v6 = re2::StringPiece::find((re2::StringPiece *)&v15, 62, 2uLL);
  if ( v6 == -1LL )
  {
    if ( !re2::IsValidUTF8((__int128 *)a2) )
      return 0;
    **((_DWORD **)this + 3) = 14;
    v7 = *(_OWORD *)a2;
LABEL_10:
    *(_OWORD *)(*((_QWORD *)this + 3) + 8LL) = v7;
    return 0;
  }
  *(_QWORD *)&v16 = v5 - 2;
  v8 = v6 + 3;
  *((_QWORD *)&v16 + 1) = v6 + 3;
  *(_QWORD *)&v15 = v5 + 2;
  *((_QWORD *)&v15 + 1) = v6 - 2;
  if ( !re2::IsValidUTF8(&v15) )
    return 0;
  if ( !re2::IsValidCaptureName(&v15) )
  {
    **((_DWORD **)this + 3) = 14;
LABEL_14:
    v7 = v16;
    goto LABEL_10;
  }
  if ( !re2::Regexp::ParseState::DoLeftParen(this, (const struct re2::StringPiece *)&v15) )
    return 0;
  v9 = (__int64)&v5[v8 - *(_QWORD *)a2 - 2];
  *(_QWORD *)a2 += v9;
  *((_QWORD *)a2 + 1) -= v9;
  return 1;
}
