/*
 * XREFs of ??$_Allocate_at_least_helper@V?$allocator@E@std@@@std@@YAPEAEAEAV?$allocator@E@0@AEA_K@Z @ 0x1801D7578
 * Callers:
 *     ??$_Insert_counted_range@PEBW4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@PEBW4byte@gsl@@_K@Z @ 0x18004C1E0 (--$_Insert_counted_range@PEBW4byte@gsl@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@st.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18010038C (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@EV?$allocator@E@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1801174F0 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@EV-$allocator@E@std@@@std@@AEAAX_KAEBU_Val.c)
 *     ??$_Insert_counted_range@PEAW4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@PEAW4byte@gsl@@_K@Z @ 0x18011FEE8 (--$_Insert_counted_range@PEAW4byte@gsl@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@st.c)
 *     ??$_Emplace_reallocate@W4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAPEAW4byte@gsl@@QEAW423@$$QEAW423@@Z @ 0x1801200D4 (--$_Emplace_reallocate@W4byte@gsl@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AE.c)
 *     ??$_Emplace_reallocate@AEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAPEAEQEAEAEBE@Z @ 0x180125C08 (--$_Emplace_reallocate@AEBE@-$vector@EV-$allocator@E@std@@@std@@AEAAPEAEQEAEAEBE@Z.c)
 *     ?_Buy_nonzero@?$vector@EV?$allocator@E@std@@@std@@AEAAX_K@Z @ 0x180127C80 (-_Buy_nonzero@-$vector@EV-$allocator@E@std@@@std@@AEAAX_K@Z.c)
 *     ?_Buy_raw@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAX_K@Z @ 0x180133540 (-_Buy_raw@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAX_K@Z.c)
 *     ?_Buy_nonzero@?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x1801F8C60 (-_Buy_nonzero@-$vector@VStorageBufferType@Diagnostics@Microsoft@@V-$allocator@VStorageBufferType.c)
 *     ??$_Insert_counted_range@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEBE_K@Z @ 0x18025E054 (--$_Insert_counted_range@PEBE@-$vector@EV-$allocator@E@std@@@std@@AEAAXV-$_Vector_const_iterator.c)
 *     ??$_Emplace_reallocate@W4_enumerated@StorageBufferType@Diagnostics@Microsoft@@@?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAVStorageBufferType@Diagnostics@Microsoft@@QEAV234@$$QEAW4_enumerated@234@@Z @ 0x1802E63AC (--$_Emplace_reallocate@W4_enumerated@StorageBufferType@Diagnostics@Microsoft@@@-$vector@VStorage.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Allocate_at_least_helper<std::allocator<unsigned char>>(__int64 a1, size_t *a2)
{
  return std::_Allocate<16,std::_Default_allocate_traits,0>(*a2);
}
