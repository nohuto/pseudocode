/*
 * XREFs of ?PushLiteral@ParseState@Regexp@re2@@QEAA_NH@Z @ 0x1802CF310
 * Callers:
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x1802CDC40 (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 *     ??0CharClassBuilder@re2@@QEAA@XZ @ 0x1802C70B8 (--0CharClassBuilder@re2@@QEAA@XZ.c)
 *     ?AddRange@CharClassBuilder@re2@@QEAA_NHH@Z @ 0x1802C73B8 (-AddRange@CharClassBuilder@re2@@QEAA_NHH@Z.c)
 *     ?CycleFoldRune@re2@@YAHH@Z @ 0x1802CCF34 (-CycleFoldRune@re2@@YAHH@Z.c)
 *     ?MaybeConcatString@ParseState@Regexp@re2@@QEAA_NHW4ParseFlags@23@@Z @ 0x1802CD9E4 (-MaybeConcatString@ParseState@Regexp@re2@@QEAA_NHW4ParseFlags@23@@Z.c)
 *     ?PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z @ 0x1802CF46C (-PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall re2::Regexp::ParseState::PushLiteral(
        re2::Regexp::ParseState *this,
        const struct re2::CaseFold *a2,
        __int64 a3,
        int a4)
{
  unsigned int v4; // ebx
  char *v6; // r14
  __int16 v7; // cx
  const struct re2::CaseFold *v8; // rdx
  __int64 v9; // r8
  int v10; // r9d
  unsigned int v11; // edi
  struct re2::Regexp *v12; // rdx
  char *v13; // rax
  int v14; // ecx
  int v16; // ecx
  re2::CharClassBuilder *v17; // [rsp+40h] [rbp+8h]

  v4 = (unsigned int)a2;
  if ( (*(_BYTE *)this & 1) == 0 || (unsigned int)re2::CycleFoldRune((re2 *)(unsigned int)a2, a2, a3, a4) == (_DWORD)a2 )
  {
    if ( (*(_DWORD *)this & 0x800) != 0 && v4 == 10 )
    {
      v13 = (char *)operator new(0x28uLL);
      v14 = *(_DWORD *)this;
      *(_WORD *)v13 = 1;
      *((_WORD *)v13 + 1) = v14;
      *((_DWORD *)v13 + 1) = 1;
      *((_QWORD *)v13 + 2) = 0LL;
      *((_QWORD *)v13 + 1) = 0LL;
      *(_OWORD *)(v13 + 24) = 0LL;
    }
    else
    {
      if ( re2::Regexp::ParseState::MaybeConcatString((__int64)this, v4, *(_DWORD *)this) )
        return 1;
      v13 = (char *)operator new(0x28uLL);
      v16 = *(_DWORD *)this;
      *(_WORD *)v13 = 3;
      *((_WORD *)v13 + 1) = v16;
      *((_DWORD *)v13 + 1) = 1;
      *((_QWORD *)v13 + 2) = 0LL;
      *((_QWORD *)v13 + 1) = 0LL;
      *(_OWORD *)(v13 + 24) = 0LL;
      *((_DWORD *)v13 + 6) = v4;
    }
    v12 = (struct re2::Regexp *)v13;
  }
  else
  {
    v6 = (char *)operator new(0x28uLL);
    v7 = *(_DWORD *)this & 0x3FFE;
    *(_WORD *)v6 = 20;
    *((_WORD *)v6 + 1) = v7;
    *((_DWORD *)v6 + 1) = 1;
    *((_QWORD *)v6 + 2) = 0LL;
    *((_QWORD *)v6 + 1) = 0LL;
    *(_OWORD *)(v6 + 24) = 0LL;
    v17 = (re2::CharClassBuilder *)operator new(0x20uLL);
    *((_QWORD *)v6 + 4) = re2::CharClassBuilder::CharClassBuilder(v17);
    v11 = v4;
    do
    {
      if ( (*(_DWORD *)this & 0x800) == 0 || v4 != 10 )
        re2::CharClassBuilder::AddRange(*((re2::CharClassBuilder **)v6 + 4), v4, v4);
      v4 = re2::CycleFoldRune((re2 *)v4, v8, v9, v10);
    }
    while ( v4 != v11 );
    v12 = (struct re2::Regexp *)v6;
  }
  return re2::Regexp::ParseState::PushRegexp(this, v12);
}
