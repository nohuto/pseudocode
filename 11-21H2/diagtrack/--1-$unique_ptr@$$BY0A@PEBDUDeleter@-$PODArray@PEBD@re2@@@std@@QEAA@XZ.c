/*
 * XREFs of ??1?$unique_ptr@$$BY0A@PEBDUDeleter@?$PODArray@PEBD@re2@@@std@@QEAA@XZ @ 0x180287FCC
 * Callers:
 *     ??1?$SparseArray@H@re2@@QEAA@XZ @ 0x180287F18 (--1-$SparseArray@H@re2@@QEAA@XZ.c)
 *     ??1?$PODArray@UInstCond@re2@@@re2@@QEAA@XZ @ 0x18028A17C (--1-$PODArray@UInstCond@re2@@@re2@@QEAA@XZ.c)
 *     ?ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z @ 0x18028A7C4 (-ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z.c)
 *     ??1Compiler@re2@@UEAA@XZ @ 0x18028CAF4 (--1Compiler@re2@@UEAA@XZ.c)
 *     ?AllocInst@Compiler@re2@@QEAAHH@Z @ 0x18028D25C (-AllocInst@Compiler@re2@@QEAAHH@Z.c)
 *     re2::IsAnchorEnd @ 0x18028DE5C (re2--IsAnchorEnd.c)
 *     re2::IsAnchorStart @ 0x18028E018 (re2--IsAnchorStart.c)
 *     ?DoCollapse@ParseState@Regexp@re2@@QEAAXW4RegexpOp@3@@Z @ 0x18029014C (-DoCollapse@ParseState@Regexp@re2@@QEAAXW4RegexpOp@3@@Z.c)
 *     ??1BitState@re2@@QEAA@XZ @ 0x1802990F4 (--1BitState@re2@@QEAA@XZ.c)
 *     ?Search@BitState@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z @ 0x1802992E4 (-Search@BitState@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z.c)
 *     ?IsOnePass@Prog@re2@@QEAA_NXZ @ 0x180299AE8 (-IsOnePass@Prog@re2@@QEAA_NXZ.c)
 *     ??1Prog@re2@@QEAA@XZ @ 0x18029B71C (--1Prog@re2@@QEAA@XZ.c)
 *     ?Flatten@Prog@re2@@QEAAXXZ @ 0x18029C128 (-Flatten@Prog@re2@@QEAAXXZ.c)
 *     ?SimplifyRepeat@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@HHW4ParseFlags@32@@Z @ 0x18029E4B0 (-SimplifyRepeat@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@HHW4ParseFlags@32@@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>::~unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>(
        int *a1)
{
  if ( *((_QWORD *)a1 + 1) )
    std::_Deallocate<16,0>(*((char **)a1 + 1), 8LL * *a1);
}
