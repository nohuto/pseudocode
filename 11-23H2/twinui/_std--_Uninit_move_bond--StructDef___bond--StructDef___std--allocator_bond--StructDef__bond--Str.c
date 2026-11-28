/*
 * XREFs of _std::_Uninit_move_bond::StructDef___bond::StructDef___std::allocator_bond::StructDef__bond::StructDef__::_1_::catch$7 @ 0x1800F8D3E
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18009C763 (_CxxThrowException_0.c)
 *     ??1StructDef@bond@@QEAA@XZ @ 0x180428998 (--1StructDef@bond@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::_Uninit_move_bond::StructDef___bond::StructDef___std::allocator_bond::StructDef__bond::StructDef__::_1_::catch_7(
        __int64 a1,
        __int64 a2)
{
  bond::StructDef *i; // rbx

  for ( i = *(bond::StructDef **)(a2 + 72); i != *(bond::StructDef **)(a2 + 64); i = (bond::StructDef *)((char *)i + 224) )
    bond::StructDef::~StructDef(i);
  throw;
}
