/*
 * XREFs of ?SearchDFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@PEA_NPEAV?$SparseSetT@X@2@@Z @ 0x180298708
 * Callers:
 *     ?Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z @ 0x1802889CC (-Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z.c)
 * Callees:
 *     ?GetDFA@Prog@re2@@AEAAPEAVDFA@2@W4MatchKind@12@@Z @ 0x180297EAC (-GetDFA@Prog@re2@@AEAAPEAVDFA@2@W4MatchKind@12@@Z.c)
 *     ?Search@DFA@re2@@QEAA_NAEBVStringPiece@2@0_N11PEA_NPEAPEBDPEAV?$SparseSetT@X@2@@Z @ 0x1802985BC (-Search@DFA@re2@@QEAA_NAEBVStringPiece@2@0_N11PEA_NPEAPEBDPEAV-$SparseSetT@X@2@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

char __fastcall re2::Prog::SearchDFA(
        _RTL_RUN_ONCE *a1,
        __int64 *a2,
        __int128 *a3,
        int a4,
        unsigned int a5,
        __int64 a6,
        _BYTE *a7)
{
  _BYTE *v7; // r12
  unsigned int v8; // r10d
  __int128 v11; // xmm0
  __int64 v12; // r8
  char Ptr; // dl
  char v14; // al
  char v15; // r15
  char v16; // si
  char v17; // bp
  _RTL_RUN_ONCE v18; // rax
  char v19; // al
  _BYTE *v21; // rax
  __int64 v22; // rax
  _BYTE *v23; // rdx
  __int128 v24; // [rsp+50h] [rbp-28h] BYREF

  v7 = a7;
  v8 = a5;
  *a7 = 0;
  v11 = *a3;
  v12 = *(_QWORD *)a3;
  v24 = v11;
  if ( !v12 )
  {
    v24 = *(_OWORD *)a2;
    v12 = v24;
  }
  Ptr = (char)a1->Ptr;
  v14 = BYTE1(a1->Ptr);
  if ( !BYTE2(a1->Ptr) )
  {
    v14 = (char)a1->Ptr;
    Ptr = BYTE1(a1->Ptr);
  }
  if ( v14 && v12 != *a2 || Ptr && v12 + *((_QWORD *)&v24 + 1) != *a2 + a2[1] )
    return 0;
  v15 = a4 == 1 || LOBYTE(a1->Ptr) || a5 == 2;
  if ( a5 != 3 && (a5 == 2 || BYTE1(a1->Ptr)) )
  {
    v16 = 1;
    v8 = 1;
  }
  else
  {
    v16 = 0;
    if ( a5 == 3 )
    {
LABEL_22:
      v17 = 1;
      goto LABEL_23;
    }
  }
  v17 = 0;
  if ( !a6 && !v16 )
  {
    v8 = 1;
    goto LABEL_22;
  }
LABEL_23:
  v18.Ptr = re2::Prog::GetDFA(a1, v8).Ptr;
  v19 = re2::DFA::Search((re2::DFA *)v18.Ptr, a2, &v24, v15, v17, BYTE2(a1->Ptr) == 0, v7, &a7);
  if ( *v7 )
  {
    LOBYTE(a7) = 0;
    ((void (__fastcall *)(_BYTE **))off_1803FB000[0])(&a7);
    return 0;
  }
  if ( !v19 )
    return 0;
  if ( v16 )
  {
    v21 = (_BYTE *)(BYTE2(a1->Ptr) ? *a2 : *a2 + a2[1]);
    if ( a7 != v21 )
      return 0;
  }
  if ( a6 )
  {
    if ( BYTE2(a1->Ptr) )
    {
      v22 = a2[1] - (_QWORD)a7;
      *(_QWORD *)&v24 = a7;
      *((_QWORD *)&v24 + 1) = *a2 + v22;
      *(_OWORD *)a6 = v24;
    }
    else
    {
      v23 = &a7[-*a2];
      *(_QWORD *)a6 = *a2;
      *(_QWORD *)(a6 + 8) = v23;
    }
  }
  return 1;
}
