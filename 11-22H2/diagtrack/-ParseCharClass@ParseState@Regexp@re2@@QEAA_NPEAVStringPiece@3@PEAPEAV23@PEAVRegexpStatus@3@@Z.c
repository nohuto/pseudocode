/*
 * XREFs of ?ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z @ 0x1802CE60C
 * Callers:
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x1802CDC40 (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 *     ??0CharClassBuilder@re2@@QEAA@XZ @ 0x1802C70B8 (--0CharClassBuilder@re2@@QEAA@XZ.c)
 *     ?AddRange@CharClassBuilder@re2@@QEAA_NHH@Z @ 0x1802C73B8 (-AddRange@CharClassBuilder@re2@@QEAA_NHH@Z.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x1802C7B5C (-Decref@Regexp@re2@@QEAAXXZ.c)
 *     ?Negate@CharClassBuilder@re2@@QEAAXXZ @ 0x1802C82C4 (-Negate@CharClassBuilder@re2@@QEAAXXZ.c)
 *     ?AddRangeFlags@CharClassBuilder@re2@@QEAAXHHW4ParseFlags@Regexp@2@@Z @ 0x1802CCCDC (-AddRangeFlags@CharClassBuilder@re2@@QEAAXHHW4ParseFlags@Regexp@2@@Z.c)
 *     re2::AddUGroup @ 0x1802CCD5C (re2--AddUGroup.c)
 *     ?MaybeParsePerlCCEscape@re2@@YAPEBUUGroup@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@@Z @ 0x1802CDAF8 (-MaybeParsePerlCCEscape@re2@@YAPEBUUGroup@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@@Z.c)
 *     re2::ParseCCName @ 0x1802CE430 (re2--ParseCCName.c)
 *     ?ParseCCRange@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAURuneRange@3@AEBV43@PEAVRegexpStatus@3@@Z @ 0x1802CE530 (-ParseCCRange@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAURuneRange@3@AEBV43@PEAVRegexpSt.c)
 *     ?ParseUnicodeGroup@re2@@YA?AW4ParseStatus@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@PEAVCharClassBuilder@1@PEAVRegexpStatus@1@@Z @ 0x1802CEFFC (-ParseUnicodeGroup@re2@@YA-AW4ParseStatus@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@PEAVCharClas.c)
 *     re2::StringPieceToRune @ 0x1802D029C (re2--StringPieceToRune.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall re2::Regexp::ParseState::ParseCharClass(
        re2::Regexp::ParseState *this,
        char **a2,
        struct re2::Regexp **a3,
        struct re2::RegexpStatus *a4)
{
  __int128 v7; // xmm6
  char v8; // r13
  char *v9; // rdi
  int v10; // ecx
  char *v11; // rax
  bool v12; // zf
  char *v13; // rcx
  char v14; // r12
  unsigned __int64 v15; // rcx
  char *v16; // rdx
  char v17; // al
  int v18; // eax
  char *v19; // rax
  int v20; // eax
  const char **v21; // rax
  __int128 v23; // xmm0
  int v24; // eax
  __int128 v25; // [rsp+30h] [rbp-20h] BYREF
  re2::CharClassBuilder *v26; // [rsp+98h] [rbp+48h] BYREF
  struct re2::Regexp **v27; // [rsp+A0h] [rbp+50h]

  v27 = a3;
  v7 = *(_OWORD *)a2;
  v25 = *(_OWORD *)a2;
  if ( a2[1] && **a2 == 91 )
  {
    v8 = 0;
    v9 = (char *)operator new(0x28uLL);
    v26 = (re2::CharClassBuilder *)v9;
    v10 = *(_DWORD *)this & 0x3FFE;
    *(_WORD *)v9 = 20;
    *((_WORD *)v9 + 1) = v10;
    *((_DWORD *)v9 + 1) = 1;
    *((_QWORD *)v9 + 2) = 0LL;
    *((_QWORD *)v9 + 1) = 0LL;
    *(_OWORD *)(v9 + 24) = 0LL;
    v26 = (re2::CharClassBuilder *)operator new(0x20uLL);
    *((_QWORD *)v9 + 4) = re2::CharClassBuilder::CharClassBuilder(v26);
    v11 = ++*a2;
    v12 = a2[1]-- == (char *)1;
    v13 = a2[1];
    if ( !v12 && *v11 == 94 )
    {
      *a2 = v11 + 1;
      a2[1] = v13 - 1;
      v8 = 1;
      if ( (*(_DWORD *)this & 0x804) != 4 )
        re2::CharClassBuilder::AddRange(*((re2::CharClassBuilder **)v9 + 4), 10, 10);
    }
    v14 = 1;
    while ( 1 )
    {
      v15 = (unsigned __int64)a2[1];
      if ( !v15 )
      {
        *(_DWORD *)a4 = 5;
        *(_OWORD *)((char *)a4 + 8) = v7;
LABEL_36:
        re2::Regexp::Decref((re2::Regexp *)v9);
        return 0;
      }
      v16 = *a2;
      v17 = **a2;
      if ( v17 == 93 && !v14 )
      {
        ++*a2;
        a2[1] = (char *)(v15 - 1);
        if ( v8 )
          re2::CharClassBuilder::Negate(*((re2::CharClassBuilder **)v9 + 4));
        *v27 = (struct re2::Regexp *)v9;
        return 1;
      }
      if ( v17 == 45 && !v14 && (*(_DWORD *)this & 0x200) == 0 && (v15 == 1 || v16[1] != 93) )
      {
        v23 = *(_OWORD *)a2;
        *((_QWORD *)&v25 + 1) = a2[1];
        *(_QWORD *)&v25 = v23 + 1;
        --*((_QWORD *)&v25 + 1);
        v24 = re2::StringPieceToRune((re2 *)&v26);
        if ( v24 >= 0 )
        {
          *(_DWORD *)a4 = 4;
          *(_QWORD *)&v25 = *a2;
          *((_QWORD *)&v25 + 1) = v24 + 1;
          *(_OWORD *)((char *)a4 + 8) = v25;
        }
        goto LABEL_36;
      }
      v14 = 0;
      if ( v15 <= 2 || v17 != 91 || v16[1] != 58 )
        goto LABEL_21;
      v18 = re2::ParseCCName((__int64)a2, *(_DWORD *)this, *((re2::CharClassBuilder **)v9 + 4), (__int64)a4);
      if ( v18 )
      {
        if ( v18 == 1 )
          goto LABEL_36;
LABEL_21:
        if ( (unsigned __int64)a2[1] > 2 && (v19 = *a2, **a2 == 92) && (v19[1] == 112 || v19[1] == 80) )
        {
          v20 = re2::ParseUnicodeGroup(a2, *(unsigned int *)this, *((_QWORD *)v9 + 4), a4);
          if ( v20 )
          {
            if ( v20 == 1 )
              goto LABEL_36;
            goto LABEL_27;
          }
        }
        else
        {
LABEL_27:
          v21 = re2::MaybeParsePerlCCEscape((__int64)a2, *(_DWORD *)this);
          if ( v21 )
          {
            re2::AddUGroup(*((re2::CharClassBuilder **)v9 + 4), (__int64)v21, *((_DWORD *)v21 + 2), *(_DWORD *)this);
          }
          else
          {
            v26 = 0LL;
            if ( !re2::Regexp::ParseState::ParseCCRange(
                    this,
                    (struct re2::StringPiece *)a2,
                    (struct re2::RuneRange *)&v26,
                    (const struct re2::StringPiece *)&v25,
                    a4) )
              goto LABEL_36;
            re2::CharClassBuilder::AddRangeFlags(
              *((re2::CharClassBuilder **)v9 + 4),
              (unsigned int)v26,
              SHIDWORD(v26),
              *(_WORD *)this | 4);
          }
        }
      }
    }
  }
  *(_DWORD *)a4 = 1;
  *(_OWORD *)((char *)a4 + 8) = 0uLL;
  return 0;
}
