/*
 * XREFs of ?mark@Workq@DFA@re2@@QEAAXXZ @ 0x1802D46DC
 * Callers:
 *     ?AddToQueue@DFA@re2@@AEAAXPEAVWorkq@12@HI@Z @ 0x1802D2FF0 (-AddToQueue@DFA@re2@@AEAAXPEAVWorkq@12@HI@Z.c)
 *     ?RunWorkqOnByte@DFA@re2@@AEAAXPEAVWorkq@12@0HIPEA_N@Z @ 0x1802D3AA0 (-RunWorkqOnByte@DFA@re2@@AEAAXPEAVWorkq@12@0HIPEA_N@Z.c)
 *     ?StateToWorkq@DFA@re2@@AEAAXPEAUState@12@PEAVWorkq@12@@Z @ 0x1802D409C (-StateToWorkq@DFA@re2@@AEAAXPEAUState@12@PEAVWorkq@12@@Z.c)
 * Callees:
 *     ?InsertInternal@?$SparseSetT@X@re2@@AEAAPEAH_NH@Z @ 0x1802CF998 (-InsertInternal@-$SparseSetT@X@re2@@AEAAPEAH_NH@Z.c)
 */

void __fastcall re2::DFA::Workq::mark(re2::DFA::Workq *this)
{
  unsigned int v1; // r8d

  if ( !*((_BYTE *)this + 52) )
  {
    v1 = *((_DWORD *)this + 12);
    *((_BYTE *)this + 52) = 0;
    *((_DWORD *)this + 12) = v1 + 1;
    re2::SparseSetT<void>::InsertInternal((__int64)this, 0, v1);
  }
}
