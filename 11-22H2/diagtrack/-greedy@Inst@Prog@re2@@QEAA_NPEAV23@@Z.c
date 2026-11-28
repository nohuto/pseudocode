/*
 * XREFs of ?greedy@Inst@Prog@re2@@QEAA_NPEAV23@@Z @ 0x1802D1620
 * Callers:
 *     ?Step@NFA@re2@@AEAAHPEAV?$SparseArray@PEAUThread@NFA@re2@@@2@0HAEBVStringPiece@2@PEBD@Z @ 0x1802D1258 (-Step@NFA@re2@@AEAAHPEAV-$SparseArray@PEAUThread@NFA@re2@@@2@0HAEBVStringPiece@2@PEBD@Z.c)
 *     ?WorkqToCachedState@DFA@re2@@AEAAPEAUState@12@PEAVWorkq@12@0I@Z @ 0x1802D53D0 (-WorkqToCachedState@DFA@re2@@AEAAPEAUState@12@PEAVWorkq@12@0I@Z.c)
 *     ?TrySearch@BitState@re2@@AEAA_NHPEBD@Z @ 0x1802D6010 (-TrySearch@BitState@re2@@AEAA_NHPEBD@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall re2::Prog::Inst::greedy(re2::Prog::Inst *this, struct re2::Prog *a2)
{
  __int64 v2; // r8
  unsigned int v3; // ecx
  int v4; // eax

  v2 = *((_QWORD *)a2 + 13);
  v3 = *(_DWORD *)(v2 + 8 * ((unsigned __int64)*(unsigned int *)this >> 4));
  v4 = v3 & 7;
  return v4 == 2 || v4 == 6 && (*(_DWORD *)(v2 + 8 * ((unsigned __int64)v3 >> 4)) & 7) == 2;
}
