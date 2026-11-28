/*
 * XREFs of ??0?$PODArray@H@re2@@QEAA@H@Z @ 0x180287CAC
 * Callers:
 *     ??0?$SparseArray@H@re2@@QEAA@H@Z @ 0x180287D24 (--0-$SparseArray@H@re2@@QEAA@H@Z.c)
 *     ??0?$SparseSetT@X@re2@@QEAA@H@Z @ 0x180293644 (--0-$SparseSetT@X@re2@@QEAA@H@Z.c)
 *     ?resize@?$SparseArray@PEAUThread@NFA@re2@@@re2@@QEAAXH@Z @ 0x18029491C (-resize@-$SparseArray@PEAUThread@NFA@re2@@@re2@@QEAAXH@Z.c)
 *     ??0DFA@re2@@QEAA@PEAVProg@1@W4MatchKind@21@_J@Z @ 0x180297470 (--0DFA@re2@@QEAA@PEAVProg@1@W4MatchKind@21@_J@Z.c)
 *     ?WorkqToCachedState@DFA@re2@@AEAAPEAUState@12@PEAVWorkq@12@0I@Z @ 0x180298A10 (-WorkqToCachedState@DFA@re2@@AEAAPEAUState@12@PEAVWorkq@12@0I@Z.c)
 *     ?IsOnePass@Prog@re2@@QEAA_NXZ @ 0x180299AE8 (-IsOnePass@Prog@re2@@QEAA_NXZ.c)
 *     ??0?$SparseArray@H@re2@@QEAA@AEBV01@@Z @ 0x18029B574 (--0-$SparseArray@H@re2@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     ??$_Get_size_of_n@$03@std@@YA_K_K@Z @ 0x180036C44 (--$_Get_size_of_n@$03@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

__int64 __fastcall re2::PODArray<int>::PODArray<int>(__int64 a1, int a2)
{
  size_t size_of; // rax
  __int64 result; // rax

  size_of = std::_Get_size_of_n<4>(a2);
  *(_QWORD *)(a1 + 8) = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  result = a1;
  *(_DWORD *)a1 = a2;
  return result;
}
