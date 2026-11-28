/*
 * XREFs of ?SearchBitState@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z @ 0x1802D5EA0
 * Callers:
 *     ?Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z @ 0x1802C5758 (-Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z.c)
 * Callees:
 *     ??1BitState@re2@@QEAA@XZ @ 0x1802D59E4 (--1BitState@re2@@QEAA@XZ.c)
 *     ?Search@BitState@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z @ 0x1802D5BD4 (-Search@BitState@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall re2::Prog::SearchBitState(
        __int64 a1,
        const struct re2::StringPiece *a2,
        const struct re2::StringPiece *a3,
        int a4,
        int a5,
        struct re2::StringPiece *a6,
        int a7)
{
  char v9; // bl
  int v10; // r8d
  struct re2::StringPiece *v11; // rdi
  _QWORD v13[2]; // [rsp+48h] [rbp-51h] BYREF
  _QWORD v14[2]; // [rsp+58h] [rbp-41h] BYREF
  __int128 v15; // [rsp+68h] [rbp-31h]
  __int64 v16; // [rsp+78h] [rbp-21h]
  __int16 v17; // [rsp+80h] [rbp-19h]
  char v18; // [rsp+82h] [rbp-17h]
  __int64 v19; // [rsp+88h] [rbp-11h]
  int v20; // [rsp+90h] [rbp-9h]
  int v21; // [rsp+98h] [rbp-1h]
  __int64 v22; // [rsp+A0h] [rbp+7h]
  int v23; // [rsp+A8h] [rbp+Fh]
  __int64 v24; // [rsp+B0h] [rbp+17h]
  int v25; // [rsp+B8h] [rbp+1Fh]
  __int64 v26; // [rsp+C0h] [rbp+27h]
  int v27; // [rsp+C8h] [rbp+2Fh]

  v13[0] = 0LL;
  v13[1] = 0LL;
  v9 = 1;
  v10 = a7;
  if ( a5 == 2 && (a4 = 1, a7 < 1) )
  {
    v11 = (struct re2::StringPiece *)v13;
    v10 = 1;
  }
  else
  {
    v11 = a6;
  }
  v14[0] = a1;
  v14[1] = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0;
  v18 = 0;
  v19 = 0LL;
  v20 = 0;
  v21 = 0;
  v22 = 0LL;
  v23 = 0;
  v24 = 0LL;
  v25 = 0;
  v26 = 0LL;
  v27 = 0;
  if ( !re2::BitState::Search((re2::BitState *)v14, a2, a3, a4 == 1, a5 != 0, v11, v10)
    || a5 == 2 && *(_QWORD *)v11 + *((_QWORD *)v11 + 1) != *(_QWORD *)a2 + *((_QWORD *)a2 + 1) )
  {
    v9 = 0;
  }
  re2::BitState::~BitState((re2::BitState *)v14);
  return v9;
}
