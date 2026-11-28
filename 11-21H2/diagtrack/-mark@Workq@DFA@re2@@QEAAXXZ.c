/*
 * XREFs of ?mark@Workq@DFA@re2@@QEAAXXZ @ 0x180299070
 * Callers:
 *     ?AddToQueue@DFA@re2@@AEAAXPEAVWorkq@12@HI@Z @ 0x180297884 (-AddToQueue@DFA@re2@@AEAAXPEAVWorkq@12@HI@Z.c)
 *     ?RunWorkqOnByte@DFA@re2@@AEAAXPEAVWorkq@12@0HIPEA_N@Z @ 0x18029837C (-RunWorkqOnByte@DFA@re2@@AEAAXPEAVWorkq@12@0HIPEA_N@Z.c)
 *     ?StateToWorkq@DFA@re2@@AEAAXPEAUState@12@PEAVWorkq@12@@Z @ 0x18029897C (-StateToWorkq@DFA@re2@@AEAAXPEAUState@12@PEAVWorkq@12@@Z.c)
 * Callees:
 *     ?InsertInternal@?$SparseSetT@X@re2@@AEAAPEAH_NH@Z @ 0x180293E28 (-InsertInternal@-$SparseSetT@X@re2@@AEAAPEAH_NH@Z.c)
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
