/*
 * XREFs of _std::_Uninit_def_fill_n_bond::StructDef___unsigned___int64_std::allocator_bond::StructDef__bond::StructDef__::_1_::catch$4 @ 0x1800DA828
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800AADB3 (_CxxThrowException_0.c)
 *     ??1StructDef@bond@@QEAA@XZ @ 0x180423B30 (--1StructDef@bond@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::_Uninit_def_fill_n_bond::StructDef___unsigned___int64_std::allocator_bond::StructDef__bond::StructDef__::_1_::catch_4(
        __int64 a1,
        __int64 a2)
{
  bond::StructDef *i; // rbx

  for ( i = *(bond::StructDef **)(a2 + 72); i != *(bond::StructDef **)(a2 + 48); i = (bond::StructDef *)((char *)i + 224) )
    bond::StructDef::~StructDef(i);
  throw;
}
