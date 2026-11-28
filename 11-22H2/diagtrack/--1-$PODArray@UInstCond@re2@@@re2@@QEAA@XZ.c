/*
 * XREFs of ??1?$PODArray@UInstCond@re2@@@re2@@QEAA@XZ @ 0x1802C7120
 * Callers:
 *     _re2::Regexp::ConcatOrAlternate_::_1_::dtor$2 @ 0x1803694DB (_re2--Regexp--ConcatOrAlternate_--_1_--dtor$2.c)
 *     _re2::Compiler::Compiler_::_1_::dtor$1 @ 0x180369587 (_re2--Compiler--Compiler_--_1_--dtor$1.c)
 *     _re2::IsAnchorStart_::_1_::dtor$0 @ 0x1803695ED (_re2--IsAnchorStart_--_1_--dtor$0.c)
 *     _re2::Regexp::ParseState::DoCollapse_::_1_::dtor$0 @ 0x1803696E2 (_re2--Regexp--ParseState--DoCollapse_--_1_--dtor$0.c)
 *     _re2::Prog::IsOnePass_::_1_::dtor$0 @ 0x1803699F0 (_re2--Prog--IsOnePass_--_1_--dtor$0.c)
 *     _re2::SimplifyWalker::SimplifyRepeat_::_1_::dtor$2 @ 0x180369BB4 (_re2--SimplifyWalker--SimplifyRepeat_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall re2::PODArray<re2::InstCond>::~PODArray<re2::InstCond>(int *a1)
{
  std::unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>::~unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>(a1);
}
