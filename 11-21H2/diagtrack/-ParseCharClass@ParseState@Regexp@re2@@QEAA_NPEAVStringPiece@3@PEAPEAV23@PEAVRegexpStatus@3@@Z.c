/*
 * XREFs of ?ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z @ 0x180291780
 * Callers:
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x180290DFC (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     ??0CharClassBuilder@re2@@QEAA@XZ @ 0x18028A114 (--0CharClassBuilder@re2@@QEAA@XZ.c)
 *     ?AddRange@CharClassBuilder@re2@@QEAA_NHH@Z @ 0x18028A418 (-AddRange@CharClassBuilder@re2@@QEAA_NHH@Z.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x18028AC1C (-Decref@Regexp@re2@@QEAAXXZ.c)
 *     ?Negate@CharClassBuilder@re2@@QEAAXXZ @ 0x18028B370 (-Negate@CharClassBuilder@re2@@QEAAXXZ.c)
 *     ?AddRangeFlags@CharClassBuilder@re2@@QEAAXHHW4ParseFlags@Regexp@2@@Z @ 0x18028FD94 (-AddRangeFlags@CharClassBuilder@re2@@QEAAXHHW4ParseFlags@Regexp@2@@Z.c)
 *     re2::AddUGroup @ 0x18028FE24 (re2--AddUGroup.c)
 *     ?MaybeParsePerlCCEscape@re2@@YAPEBUUGroup@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@@Z @ 0x180290CB4 (-MaybeParsePerlCCEscape@re2@@YAPEBUUGroup@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@@Z.c)
 *     re2::ParseCCName @ 0x1802915AC (re2--ParseCCName.c)
 *     ?ParseCCRange@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAURuneRange@3@AEBV43@PEAVRegexpStatus@3@@Z @ 0x1802916A4 (-ParseCCRange@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAURuneRange@3@AEBV43@PEAVRegexpSt.c)
 *     ?ParseUnicodeGroup@re2@@YA?AW4ParseStatus@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@PEAVCharClassBuilder@1@PEAVRegexpStatus@1@@Z @ 0x1802920E0 (-ParseUnicodeGroup@re2@@YA-AW4ParseStatus@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@PEAVCharClas.c)
 *     re2::StringPieceToRune @ 0x1802933DC (re2--StringPieceToRune.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall re2::Regexp::ParseState::ParseCharClass(
        re2::Regexp::ParseState *this,
        struct re2::StringPiece *a2,
        struct re2::Regexp **a3,
        struct re2::RegexpStatus *a4)
{
  __int128 v8; // xmm6
  char *v9; // rdi
  int v10; // ecx
  _BYTE *v11; // rax
  bool v12; // zf
  __int64 v13; // rcx
  char v14; // r12
  unsigned __int64 v15; // rcx
  _BYTE *v16; // rax
  int v18; // eax
  __int64 v19; // rax
  int v20; // eax
  const char **v21; // rax
  __int128 v22; // xmm0
  int v23; // eax
  __int128 v24; // [rsp+30h] [rbp-30h] BYREF
  __int128 v25; // [rsp+40h] [rbp-20h] BYREF
  char v26; // [rsp+98h] [rbp+38h] BYREF

  v8 = *(_OWORD *)a2;
  v25 = *(_OWORD *)a2;
  if ( *((_QWORD *)a2 + 1) && **(_BYTE **)a2 == 91 )
  {
    v26 = 0;
    v9 = (char *)operator new(0x28uLL);
    *(_QWORD *)&v24 = v9;
    v10 = *(_DWORD *)this & 0x3FFE;
    *(_WORD *)v9 = 20;
    *((_WORD *)v9 + 1) = v10;
    *((_DWORD *)v9 + 1) = 1;
    *((_QWORD *)v9 + 2) = 0LL;
    *((_QWORD *)v9 + 1) = 0LL;
    *(_OWORD *)(v9 + 24) = 0LL;
    *(_QWORD *)&v24 = operator new(0x20uLL);
    *((_QWORD *)v9 + 4) = re2::CharClassBuilder::CharClassBuilder((re2::CharClassBuilder *)v24);
    v11 = (_BYTE *)++*(_QWORD *)a2;
    v12 = (*((_QWORD *)a2 + 1))-- == 1LL;
    v13 = *((_QWORD *)a2 + 1);
    if ( !v12 && *v11 == 94 )
    {
      *(_QWORD *)a2 = v11 + 1;
      *((_QWORD *)a2 + 1) = v13 - 1;
      v26 = 1;
      if ( (*(_DWORD *)this & 0x804) != 4 )
        re2::CharClassBuilder::AddRange(*((re2::CharClassBuilder **)v9 + 4), 10, 10);
    }
    v14 = 1;
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          v15 = *((_QWORD *)a2 + 1);
          if ( !v15 )
          {
            *(_DWORD *)a4 = 5;
            *(_OWORD *)((char *)a4 + 8) = v8;
LABEL_36:
            re2::Regexp::Decref((re2::Regexp *)v9);
            return 0;
          }
          v16 = *(_BYTE **)a2;
          if ( **(_BYTE **)a2 == 93 )
          {
            if ( !v14 )
            {
              ++*(_QWORD *)a2;
              *((_QWORD *)a2 + 1) = v15 - 1;
              if ( v26 )
                re2::CharClassBuilder::Negate(*((re2::CharClassBuilder **)v9 + 4));
              *a3 = (struct re2::Regexp *)v9;
              return 1;
            }
          }
          else if ( *v16 == 45 && !v14 && (*(_DWORD *)this & 0x200) == 0 && (v15 == 1 || v16[1] != 93) )
          {
            v22 = *(_OWORD *)a2;
            *((_QWORD *)&v24 + 1) = *((_QWORD *)a2 + 1);
            *(_QWORD *)&v24 = v22 + 1;
            --*((_QWORD *)&v24 + 1);
            v23 = re2::StringPieceToRune((re2 *)&v26);
            if ( v23 >= 0 )
            {
              *(_DWORD *)a4 = 4;
              *(_QWORD *)&v24 = *(_QWORD *)a2;
              *((_QWORD *)&v24 + 1) = v23 + 1;
              *(_OWORD *)((char *)a4 + 8) = v24;
            }
            goto LABEL_36;
          }
          v14 = 0;
          if ( v15 > 2 )
            break;
LABEL_30:
          v21 = re2::MaybeParsePerlCCEscape((__int64)a2, *(_DWORD *)this);
          if ( v21 )
          {
            re2::AddUGroup(*((re2::CharClassBuilder **)v9 + 4), (__int64)v21, *((_DWORD *)v21 + 2), *(_DWORD *)this);
          }
          else
          {
            *(_QWORD *)&v24 = 0LL;
            if ( !re2::Regexp::ParseState::ParseCCRange(
                    this,
                    a2,
                    (struct re2::RuneRange *)&v24,
                    (const struct re2::StringPiece *)&v25,
                    a4) )
              goto LABEL_36;
            re2::CharClassBuilder::AddRangeFlags(
              *((re2::CharClassBuilder **)v9 + 4),
              (unsigned int)v24,
              SDWORD1(v24),
              *(_DWORD *)this | 4);
          }
        }
        if ( *v16 == 91 && v16[1] == 58 )
          break;
LABEL_24:
        if ( *((_QWORD *)a2 + 1) <= 2uLL )
          goto LABEL_30;
        v19 = *(_QWORD *)a2;
        if ( **(_BYTE **)a2 != 92 || *(_BYTE *)(v19 + 1) != 112 && *(_BYTE *)(v19 + 1) != 80 )
          goto LABEL_30;
        v20 = re2::ParseUnicodeGroup(a2, *(unsigned int *)this, *((_QWORD *)v9 + 4), a4);
        if ( v20 )
        {
          if ( v20 == 1 )
            goto LABEL_36;
          goto LABEL_30;
        }
      }
      v18 = re2::ParseCCName((__int64)a2, *(_DWORD *)this, *((re2::CharClassBuilder **)v9 + 4), (__int64)a4);
      if ( v18 )
      {
        if ( v18 == 1 )
          goto LABEL_36;
        goto LABEL_24;
      }
    }
  }
  *(_DWORD *)a4 = 1;
  *(_OWORD *)((char *)a4 + 8) = 0uLL;
  return 0;
}
