/*
 * XREFs of ?SearchDFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@PEA_NPEAV?$SparseSetT@X@2@@Z @ 0x1802D3E28
 * Callers:
 *     ?Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z @ 0x1802C44B8 (-Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z.c)
 * Callees:
 *     ?GetDFA@Prog@re2@@AEAAPEAVDFA@2@W4MatchKind@12@@Z @ 0x1802D35F4 (-GetDFA@Prog@re2@@AEAAPEAVDFA@2@W4MatchKind@12@@Z.c)
 *     ?Search@DFA@re2@@QEAA_NAEBVStringPiece@2@0_N11PEA_NPEAPEBDPEAV?$SparseSetT@X@2@@Z @ 0x1802D3CDC (-Search@DFA@re2@@QEAA_NAEBVStringPiece@2@0_N11PEA_NPEAPEBDPEAV-$SparseSetT@X@2@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

char __fastcall re2::Prog::SearchDFA(
        _RTL_RUN_ONCE *a1,
        __int64 *a2,
        __int128 *a3,
        int a4,
        unsigned int a5,
        __int64 *a6,
        _BYTE *a7)
{
  _BYTE *v7; // r12
  unsigned int v9; // r10d
  __int128 v12; // xmm0
  __int64 v13; // r8
  char v14; // dl
  char v15; // si
  char Ptr; // r11
  char v17; // cl
  char v18; // r9
  char v19; // r15
  char v20; // bp
  char v21; // si
  _RTL_RUN_ONCE v22; // rax
  char v23; // al
  _BYTE *v25; // rax
  __int64 v26; // rax
  _BYTE *v27; // rdx
  __int128 v28; // [rsp+50h] [rbp-28h] BYREF

  v7 = a7;
  v9 = a5;
  *a7 = 0;
  v12 = *a3;
  v13 = *(_QWORD *)a3;
  v28 = v12;
  if ( !v13 )
  {
    v28 = *(_OWORD *)a2;
    v13 = v28;
  }
  v14 = BYTE2(a1->Ptr);
  v15 = BYTE1(a1->Ptr);
  Ptr = (char)a1->Ptr;
  v17 = v15;
  v18 = Ptr;
  if ( !v14 )
  {
    v17 = Ptr;
    v18 = v15;
  }
  if ( v17 && v13 != *a2 || v18 && v13 + *((_QWORD *)&v28 + 1) != *a2 + a2[1] )
    return 0;
  v19 = a4 == 1 || Ptr || a5 == 2;
  v20 = 0;
  if ( a5 != 3 && (a5 == 2 || v15) )
  {
    v20 = 1;
    v9 = 1;
    v21 = 0;
  }
  else
  {
    v21 = 0;
    if ( a5 == 3 )
    {
LABEL_22:
      v21 = 1;
      goto LABEL_23;
    }
  }
  if ( !a6 && !v20 )
  {
    v9 = 1;
    goto LABEL_22;
  }
LABEL_23:
  v22.Ptr = re2::Prog::GetDFA(a1, v9).Ptr;
  v23 = re2::DFA::Search((re2::DFA *)v22.Ptr, a2, &v28, v19, v21, BYTE2(a1->Ptr) == 0, v7, &a7);
  if ( *v7 )
  {
    LOBYTE(a7) = 0;
    ((void (__fastcall *)(_BYTE **))off_18044C008)(&a7);
    return 0;
  }
  if ( !v23 )
    return 0;
  if ( v20 )
  {
    v25 = (_BYTE *)(BYTE2(a1->Ptr) ? *a2 : *a2 + a2[1]);
    if ( a7 != v25 )
      return 0;
  }
  if ( a6 )
  {
    if ( BYTE2(a1->Ptr) )
    {
      v26 = *a2 + a2[1] - (_QWORD)a7;
      *a6 = (__int64)a7;
      a6[1] = v26;
    }
    else
    {
      v27 = &a7[-*a2];
      *a6 = *a2;
      a6[1] = (__int64)v27;
    }
  }
  return 1;
}
