/*
 * XREFs of ?Matches@Inst@Prog@re2@@QEAA_NH@Z @ 0x1802CFA04
 * Callers:
 *     ?AddToThreadq@NFA@re2@@AEAAXPEAV?$SparseArray@PEAUThread@NFA@re2@@@2@HHAEBVStringPiece@2@PEBDPEAUThread@12@@Z @ 0x1802CF4F8 (-AddToThreadq@NFA@re2@@AEAAXPEAV-$SparseArray@PEAUThread@NFA@re2@@@2@HHAEBVStringPiece@2@PEBDPEA.c)
 *     ?RunWorkqOnByte@DFA@re2@@AEAAXPEAVWorkq@12@0HIPEA_N@Z @ 0x1802D3AA0 (-RunWorkqOnByte@DFA@re2@@AEAAXPEAVWorkq@12@0HIPEA_N@Z.c)
 *     ?TrySearch@BitState@re2@@AEAA_NHPEBD@Z @ 0x1802D4D70 (-TrySearch@BitState@re2@@AEAA_NHPEBD@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall re2::Prog::Inst::Matches(re2::Prog::Inst *this, int a2)
{
  char v2; // r8

  v2 = 1;
  if ( (*((_BYTE *)this + 6) & 1) != 0 && (unsigned int)(a2 - 65) <= 0x19 )
    a2 += 32;
  if ( *((unsigned __int8 *)this + 4) > a2 || a2 > *((unsigned __int8 *)this + 5) )
    return 0;
  return v2;
}
