/*
 * XREFs of ?deallocate@?$allocator@PEAUHMONITOR__@@@std@@QEAAXQEAPEAUHMONITOR__@@_K@Z @ 0x18015ED28
 * Callers:
 *     _std::vector_HMONITOR_____std::allocator_HMONITOR_______::_Emplace_reallocate_HMONITOR_____const_&__::_1_::catch$21 @ 0x18015F579 (_std--vector_HMONITOR_____std--allocator_HMONITOR_______--_Emplace_reallocate_HMONITOR_____const.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<HMONITOR__ *>::deallocate(__int64 a1, void *a2, __int64 a3)
{
  std::_Deallocate<16,0>(a2, 8 * a3);
}
