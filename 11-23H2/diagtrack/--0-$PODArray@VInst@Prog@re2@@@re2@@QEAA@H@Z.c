/*
 * XREFs of ??0?$PODArray@VInst@Prog@re2@@@re2@@QEAA@H@Z @ 0x1802C34F8
 * Callers:
 *     ??0?$SparseArray@H@re2@@QEAA@H@Z @ 0x1802C3534 (--0-$SparseArray@H@re2@@QEAA@H@Z.c)
 *     ?ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z @ 0x1802C64BC (-ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z.c)
 *     ?AllocInst@Compiler@re2@@QEAAHH@Z @ 0x1802C8FF8 (-AllocInst@Compiler@re2@@QEAAHH@Z.c)
 *     re2::IsAnchorEnd @ 0x1802C9BE8 (re2--IsAnchorEnd.c)
 *     re2::IsAnchorStart @ 0x1802C9DA4 (re2--IsAnchorStart.c)
 *     ?DoCollapse@ParseState@Regexp@re2@@QEAAXW4RegexpOp@3@@Z @ 0x1802CBD40 (-DoCollapse@ParseState@Regexp@re2@@QEAAXW4RegexpOp@3@@Z.c)
 *     ??0?$SparseArray@H@re2@@QEAA@AEBV01@@Z @ 0x1802D6B3C (--0-$SparseArray@H@re2@@QEAA@AEBV01@@Z.c)
 *     ?Flatten@Prog@re2@@QEAAXXZ @ 0x1802D7720 (-Flatten@Prog@re2@@QEAAXXZ.c)
 *     ?SimplifyRepeat@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@HHW4ParseFlags@32@@Z @ 0x1802D9BA0 (-SimplifyRepeat@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@HHW4ParseFlags@32@@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z @ 0x1800D2498 (--$_Get_size_of_n@$07@std@@YA_K_K@Z.c)
 */

__int64 __fastcall re2::PODArray<re2::Prog::Inst>::PODArray<re2::Prog::Inst>(__int64 a1, int a2)
{
  size_t size_of; // rax
  __int64 result; // rax

  size_of = std::_Get_size_of_n<8>(a2);
  *(_QWORD *)(a1 + 8) = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  result = a1;
  *(_DWORD *)a1 = a2;
  return result;
}
