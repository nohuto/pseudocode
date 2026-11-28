/*
 * XREFs of ??1?$unique_ptr@$$BY0A@HUDeleter@?$PODArray@H@re2@@@std@@QEAA@XZ @ 0x1802C3800
 * Callers:
 *     ??1?$PODArray@H@re2@@QEAA@XZ @ 0x1802C3768 (--1-$PODArray@H@re2@@QEAA@XZ.c)
 *     ??1?$SparseArray@H@re2@@QEAA@XZ @ 0x1802C3774 (--1-$SparseArray@H@re2@@QEAA@XZ.c)
 *     ??1?$SparseArray@PEAUThread@NFA@re2@@@re2@@QEAA@XZ @ 0x1802CF3E0 (--1-$SparseArray@PEAUThread@NFA@re2@@@re2@@QEAA@XZ.c)
 *     ??1?$SparseSetT@X@re2@@QEAA@XZ @ 0x1802CF408 (--1-$SparseSetT@X@re2@@QEAA@XZ.c)
 *     ?resize@?$SparseArray@PEAUThread@NFA@re2@@@re2@@QEAAXH@Z @ 0x1802D0464 (-resize@-$SparseArray@PEAUThread@NFA@re2@@@re2@@QEAAXH@Z.c)
 *     ??0DFA@re2@@QEAA@PEAVProg@1@W4MatchKind@21@_J@Z @ 0x1802D2C20 (--0DFA@re2@@QEAA@PEAVProg@1@W4MatchKind@21@_J@Z.c)
 *     ??1DFA@re2@@QEAA@XZ @ 0x1802D2F0C (--1DFA@re2@@QEAA@XZ.c)
 *     ?WorkqToCachedState@DFA@re2@@AEAAPEAUState@12@PEAVWorkq@12@0I@Z @ 0x1802D4130 (-WorkqToCachedState@DFA@re2@@AEAAPEAUState@12@PEAVWorkq@12@0I@Z.c)
 *     ?IsOnePass@Prog@re2@@QEAA_NXZ @ 0x1802D5104 (-IsOnePass@Prog@re2@@QEAA_NXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::unique_ptr<int [0],re2::PODArray<int>::Deleter>::~unique_ptr<int [0],re2::PODArray<int>::Deleter>(
        int *a1)
{
  if ( *((_QWORD *)a1 + 1) )
    std::_Deallocate<16,0>(*((char **)a1 + 1), 4LL * *a1);
}
