/*
 * XREFs of ??1?$unique_ptr@$$BY0A@PEBDUDeleter@?$PODArray@PEBD@re2@@@std@@QEAA@XZ @ 0x1802C4AC8
 * Callers:
 *     ??1?$SparseArray@H@re2@@QEAA@XZ @ 0x1802C4A14 (--1-$SparseArray@H@re2@@QEAA@XZ.c)
 *     ??1?$PODArray@UInstCond@re2@@@re2@@QEAA@XZ @ 0x1802C7120 (--1-$PODArray@UInstCond@re2@@@re2@@QEAA@XZ.c)
 *     ?ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z @ 0x1802C775C (-ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z.c)
 *     ??1Compiler@re2@@UEAA@XZ @ 0x1802C9B04 (--1Compiler@re2@@UEAA@XZ.c)
 *     ?AllocInst@Compiler@re2@@QEAAHH@Z @ 0x1802CA298 (-AllocInst@Compiler@re2@@QEAAHH@Z.c)
 *     re2::IsAnchorEnd @ 0x1802CAE88 (re2--IsAnchorEnd.c)
 *     re2::IsAnchorStart @ 0x1802CB044 (re2--IsAnchorStart.c)
 *     ?DoCollapse@ParseState@Regexp@re2@@QEAAXW4RegexpOp@3@@Z @ 0x1802CCFE0 (-DoCollapse@ParseState@Regexp@re2@@QEAAXW4RegexpOp@3@@Z.c)
 *     ??1BitState@re2@@QEAA@XZ @ 0x1802D59E4 (--1BitState@re2@@QEAA@XZ.c)
 *     ?Search@BitState@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z @ 0x1802D5BD4 (-Search@BitState@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z.c)
 *     ?IsOnePass@Prog@re2@@QEAA_NXZ @ 0x1802D63A4 (-IsOnePass@Prog@re2@@QEAA_NXZ.c)
 *     ??1Prog@re2@@QEAA@XZ @ 0x1802D7F84 (--1Prog@re2@@QEAA@XZ.c)
 *     ?Flatten@Prog@re2@@QEAAXXZ @ 0x1802D89C0 (-Flatten@Prog@re2@@QEAAXXZ.c)
 *     ?SimplifyRepeat@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@HHW4ParseFlags@32@@Z @ 0x1802DAE40 (-SimplifyRepeat@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@HHW4ParseFlags@32@@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>::~unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>(
        int *a1)
{
  if ( *((_QWORD *)a1 + 1) )
    std::_Deallocate<16,0>(*((char **)a1 + 1), 8LL * *a1);
}
