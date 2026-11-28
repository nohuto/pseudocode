/*
 * XREFs of ??1?$unique_ptr@$$BY0A@VIndexValue@?$SparseArray@PEAUThread@NFA@re2@@@re2@@UDeleter@?$PODArray@VIndexValue@?$SparseArray@PEAUThread@NFA@re2@@@re2@@@3@@std@@QEAA@XZ @ 0x1802D06D0
 * Callers:
 *     ??0NFA@re2@@QEAA@PEAVProg@1@@Z @ 0x1802D0534 (--0NFA@re2@@QEAA@PEAVProg@1@@Z.c)
 *     ??1?$PODArray@UAddState@NFA@re2@@@re2@@QEAA@XZ @ 0x1802D0674 (--1-$PODArray@UAddState@NFA@re2@@@re2@@QEAA@XZ.c)
 *     ??1?$SparseArray@PEAUThread@NFA@re2@@@re2@@QEAA@XZ @ 0x1802D0680 (--1-$SparseArray@PEAUThread@NFA@re2@@@re2@@QEAA@XZ.c)
 *     ??1NFA@re2@@QEAA@XZ @ 0x1802D06F8 (--1NFA@re2@@QEAA@XZ.c)
 *     ?resize@?$SparseArray@PEAUThread@NFA@re2@@@re2@@QEAAXH@Z @ 0x1802D1704 (-resize@-$SparseArray@PEAUThread@NFA@re2@@@re2@@QEAAXH@Z.c)
 *     ??1BitState@re2@@QEAA@XZ @ 0x1802D59E4 (--1BitState@re2@@QEAA@XZ.c)
 *     ?GrowStack@BitState@re2@@AEAAXXZ @ 0x1802D5A14 (-GrowStack@BitState@re2@@AEAAXXZ.c)
 *     ?Search@BitState@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z @ 0x1802D5BD4 (-Search@BitState@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::unique_ptr<re2::SparseArray<re2::NFA::Thread *>::IndexValue [0],re2::PODArray<re2::SparseArray<re2::NFA::Thread *>::IndexValue>::Deleter>::~unique_ptr<re2::SparseArray<re2::NFA::Thread *>::IndexValue [0],re2::PODArray<re2::SparseArray<re2::NFA::Thread *>::IndexValue>::Deleter>(
        int *a1)
{
  if ( *((_QWORD *)a1 + 1) )
    std::_Deallocate<16,0>(*((char **)a1 + 1), 16LL * *a1);
}
