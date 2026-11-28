/*
 * XREFs of ?PushRepetition@ParseState@Regexp@re2@@QEAA_NHHAEBVStringPiece@3@_N@Z @ 0x18029281C
 * Callers:
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x180290DFC (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     ??0?$Walker@H@Regexp@re2@@QEAA@XZ @ 0x18028A08C (--0-$Walker@H@Regexp@re2@@QEAA@XZ.c)
 *     ??1?$Walker@H@Regexp@re2@@UEAA@XZ @ 0x18028A188 (--1-$Walker@H@Regexp@re2@@UEAA@XZ.c)
 *     ?WalkInternal@?$Walker@H@Regexp@re2@@AEAAHPEAV23@H_N@Z @ 0x18028BDA4 (-WalkInternal@-$Walker@H@Regexp@re2@@AEAAHPEAV23@H_N@Z.c)
 *     ?FinishRegexp@ParseState@Regexp@re2@@QEAAPEAV23@PEAV23@@Z @ 0x18029098C (-FinishRegexp@ParseState@Regexp@re2@@QEAAPEAV23@PEAV23@@Z.c)
 *     ?ComputeSimple@Regexp@re2@@AEAA_NXZ @ 0x18029D71C (-ComputeSimple@Regexp@re2@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall re2::Regexp::ParseState::PushRepetition(
        re2::Regexp::ParseState *this,
        int a2,
        int a3,
        const struct re2::StringPiece *a4,
        bool a5)
{
  _BYTE *v9; // rax
  int v10; // ebx
  char *v11; // rax
  char *v12; // r14
  __int16 v13; // cx
  struct re2::Regexp **v14; // rbx
  re2::Regexp::ParseState *v15; // rcx
  struct re2::Regexp *v16; // rax
  __int64 v18[6]; // [rsp+28h] [rbp-50h] BYREF
  int v19; // [rsp+5Ch] [rbp-1Ch]

  if ( a3 != -1 && a3 < a2 || a2 > 1000 || a3 > 1000 )
  {
    **((_DWORD **)this + 3) = 10;
    goto LABEL_19;
  }
  v9 = (_BYTE *)*((_QWORD *)this + 4);
  if ( !v9 || *v9 >= 0x16u )
  {
    **((_DWORD **)this + 3) = 9;
LABEL_19:
    *(_OWORD *)(*((_QWORD *)this + 3) + 8LL) = *(_OWORD *)a4;
    return 0;
  }
  v10 = *(_DWORD *)this;
  v11 = (char *)operator new(0x28uLL);
  v12 = v11;
  *(_WORD *)v11 = 10;
  v13 = v10 ^ 0x40;
  if ( !a5 )
    v13 = v10;
  *((_WORD *)v11 + 1) = v13;
  *((_DWORD *)v11 + 1) = 1;
  *((_QWORD *)v11 + 2) = 0LL;
  v14 = (struct re2::Regexp **)(v11 + 8);
  *((_QWORD *)v11 + 1) = 0LL;
  *(_OWORD *)(v11 + 24) = 0LL;
  *((_DWORD *)v11 + 7) = a2;
  *((_DWORD *)v11 + 6) = a3;
  *((_WORD *)v11 + 3) = 1;
  v15 = *(re2::Regexp::ParseState **)(*((_QWORD *)this + 4) + 16LL);
  *((_QWORD *)v11 + 2) = v15;
  v16 = re2::Regexp::ParseState::FinishRegexp(v15, *((struct re2::Regexp **)this + 4));
  if ( *((_WORD *)v12 + 3) > 1u )
    v14 = (struct re2::Regexp **)*v14;
  *v14 = v16;
  v12[1] = re2::Regexp::ComputeSimple((re2::Regexp *)v12);
  *((_QWORD *)this + 4) = v12;
  if ( a2 < 2 && a3 < 2 )
    return 1;
  re2::Regexp::Walker<int>::Walker<int>((__int64)v18);
  v18[0] = (__int64)&re2::RepetitionWalker::`vftable';
  v19 = 1000000;
  if ( (unsigned int)re2::Regexp::Walker<int>::WalkInternal(v18, *((__int64 **)this + 4), 0x3E8u, 1) )
  {
    re2::Regexp::Walker<int>::~Walker<int>(v18);
    return 1;
  }
  **((_DWORD **)this + 3) = 10;
  *(_OWORD *)(*((_QWORD *)this + 3) + 8LL) = *(_OWORD *)a4;
  re2::Regexp::Walker<int>::~Walker<int>(v18);
  return 0;
}
