/*
 * XREFs of ?SearchNFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z @ 0x1802D1184
 * Callers:
 *     ?Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z @ 0x1802C5758 (-Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z.c)
 * Callees:
 *     ??0NFA@re2@@QEAA@PEAVProg@1@@Z @ 0x1802D0534 (--0NFA@re2@@QEAA@PEAVProg@1@@Z.c)
 *     ??1NFA@re2@@QEAA@XZ @ 0x1802D06F8 (--1NFA@re2@@QEAA@XZ.c)
 *     ?Search@NFA@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z @ 0x1802D0CD8 (-Search@NFA@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall re2::Prog::SearchNFA(
        struct re2::Prog *a1,
        const struct re2::StringPiece *a2,
        const struct re2::StringPiece *a3,
        int a4,
        int a5,
        struct re2::StringPiece *a6,
        int a7)
{
  char v11; // bl
  int v12; // ecx
  _QWORD v14[2]; // [rsp+40h] [rbp-108h] BYREF
  _BYTE v15[248]; // [rsp+50h] [rbp-F8h] BYREF

  re2::NFA::NFA((re2::NFA *)v15, a1);
  v14[0] = 0LL;
  v14[1] = 0LL;
  v11 = 1;
  v12 = a7;
  if ( a5 == 2 )
  {
    a4 = 1;
    if ( !a7 )
    {
      a6 = (struct re2::StringPiece *)v14;
      v12 = 1;
    }
  }
  if ( !re2::NFA::Search((re2::NFA *)v15, a2, a3, a4 == 1, a5 != 0, a6, v12)
    || a5 == 2 && *(_QWORD *)a6 + *((_QWORD *)a6 + 1) != *(_QWORD *)a2 + *((_QWORD *)a2 + 1) )
  {
    v11 = 0;
  }
  re2::NFA::~NFA((re2::NFA *)v15);
  return v11;
}
