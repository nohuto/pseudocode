/*
 * XREFs of ?Search@DFA@re2@@QEAA_NAEBVStringPiece@2@0_N11PEA_NPEAPEBDPEAV?$SparseSetT@X@2@@Z @ 0x1802D3CDC
 * Callers:
 *     ?SearchDFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@PEA_NPEAV?$SparseSetT@X@2@@Z @ 0x1802D3E28 (-SearchDFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@PEA_NPEAV-$Spars.c)
 * Callees:
 *     ??1RWLocker@DFA@re2@@QEAA@XZ @ 0x1802D2F58 (--1RWLocker@DFA@re2@@QEAA@XZ.c)
 *     ?AnalyzeSearch@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x1802D318C (-AnalyzeSearch@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall re2::DFA::Search(
        re2::DFA *this,
        __int64 *a2,
        _OWORD *a3,
        char a4,
        char a5,
        char a6,
        _BYTE *a7,
        _QWORD *a8)
{
  char v12; // bl
  __int64 v14; // rax
  bool v15; // cl
  char *v16; // [rsp+20h] [rbp-60h] BYREF
  char v17; // [rsp+28h] [rbp-58h]
  _OWORD v18[2]; // [rsp+30h] [rbp-50h] BYREF
  char v19; // [rsp+50h] [rbp-30h]
  unsigned __int8 v20; // [rsp+51h] [rbp-2Fh]
  unsigned __int8 v21; // [rsp+52h] [rbp-2Eh]
  unsigned __int8 v22; // [rsp+53h] [rbp-2Dh]
  __int64 v23; // [rsp+58h] [rbp-28h]
  char **v24; // [rsp+60h] [rbp-20h]
  char v25; // [rsp+68h] [rbp-18h]
  __int64 v26; // [rsp+70h] [rbp-10h]
  __int64 v27; // [rsp+78h] [rbp-8h]

  v12 = 0;
  *a8 = 0LL;
  if ( *((_BYTE *)this + 12) )
  {
    *a7 = 1;
    return 0;
  }
  *a7 = 0;
  v16 = (char *)this + 56;
  v17 = 0;
  AcquireSRWLockShared((PSRWLOCK)this + 7);
  v18[0] = *(_OWORD *)a2;
  v18[1] = *a3;
  v20 = 0;
  v23 = 0LL;
  v24 = &v16;
  v25 = 0;
  v26 = 0LL;
  v19 = a4;
  v21 = a5;
  v22 = a6;
  v27 = 0LL;
  if ( !re2::DFA::AnalyzeSearch(this, (struct re2::DFA::SearchParams *)v18) )
    goto LABEL_12;
  if ( v23 != 1 )
  {
    if ( v23 == 2 )
    {
      if ( a6 == a5 )
        v14 = *a2;
      else
        v14 = *a2 + a2[1];
      *a8 = v14;
      v12 = 1;
      goto LABEL_13;
    }
    v15 = (*(&off_180379B10[4 * (unsigned int)v20] + 2 * v21 + v22))(this, (struct re2::DFA::SearchParams *)v18);
    if ( !v25 )
    {
      *a8 = v26;
      v12 = v15;
      goto LABEL_13;
    }
LABEL_12:
    *a7 = 1;
  }
LABEL_13:
  re2::DFA::RWLocker::~RWLocker((re2::DFA::RWLocker *)&v16);
  return v12;
}
