/*
 * XREFs of ??$_Get_size_of_n@$03@std@@YA_K_K@Z @ 0x1800A9C88
 * Callers:
 *     ?DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAXJ@Z @ 0x1800A806C (-DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAXJ@Z.c)
 *     ?_Buy_raw@?$vector@HV?$allocator@H@std@@@std@@AEAAX_K@Z @ 0x1800AAE34 (-_Buy_raw@-$vector@HV-$allocator@H@std@@@std@@AEAAX_K@Z.c)
 *     ??$_Construct_n@PEBJPEBJ@?$vector@JV?$allocator@J@std@@@std@@AEAAX_K$$QEAPEBJ1@Z @ 0x180151CB0 (--$_Construct_n@PEBJPEBJ@-$vector@JV-$allocator@J@std@@@std@@AEAAX_K$$QEAPEBJ1@Z.c)
 *     ??$_Emplace_reallocate@AEBJ@?$vector@JV?$allocator@J@std@@@std@@QEAAPEAJQEAJAEBJ@Z @ 0x1802485B4 (--$_Emplace_reallocate@AEBJ@-$vector@JV-$allocator@J@std@@@std@@QEAAPEAJQEAJAEBJ@Z.c)
 *     ??$_Emplace_reallocate@J@?$vector@JV?$allocator@J@std@@@std@@QEAAPEAJQEAJ$$QEAJ@Z @ 0x1802486A0 (--$_Emplace_reallocate@J@-$vector@JV-$allocator@J@std@@@std@@QEAAPEAJQEAJ$$QEAJ@Z.c)
 *     ?_Reallocate_exactly@?$vector@JV?$allocator@J@std@@@std@@AEAAX_K@Z @ 0x18024EF74 (-_Reallocate_exactly@-$vector@JV-$allocator@J@std@@@std@@AEAAX_K@Z.c)
 *     ?_Buy_nonzero@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEAAX_K@Z @ 0x1802AD6F4 (-_Buy_nonzero@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEAAX_K@Z.c)
 *     ??0?$PODArray@H@re2@@QEAA@H@Z @ 0x1802C34BC (--0-$PODArray@H@re2@@QEAA@H@Z.c)
 *     ??$_Emplace_reallocate@AEAH@?$vector@HV?$allocator@H@std@@@std@@QEAAPEAHQEAHAEAH@Z @ 0x1802D5F5C (--$_Emplace_reallocate@AEAH@-$vector@HV-$allocator@H@std@@@std@@QEAAPEAHQEAHAEAH@Z.c)
 *     ??$_Emplace_reallocate@AEBH@?$vector@HV?$allocator@H@std@@@std@@QEAAPEAHQEAHAEBH@Z @ 0x1802D619C (--$_Emplace_reallocate@AEBH@-$vector@HV-$allocator@H@std@@@std@@QEAAPEAHQEAHAEBH@Z.c)
 *     ??$_Emplace_reallocate@H@?$vector@HV?$allocator@H@std@@@std@@QEAAPEAHQEAH$$QEAH@Z @ 0x1802D6288 (--$_Emplace_reallocate@H@-$vector@HV-$allocator@H@std@@@std@@QEAAPEAHQEAH$$QEAH@Z.c)
 *     ?_Reallocate_exactly@?$vector@HV?$allocator@H@std@@@std@@AEAAX_K@Z @ 0x1802D8854 (-_Reallocate_exactly@-$vector@HV-$allocator@H@std@@@std@@AEAAX_K@Z.c)
 *     ??$_Emplace_reallocate@AEBW4_TDH_IN_TYPE@@@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAAPEAW4_TDH_IN_TYPE@@QEAW42@AEBW42@@Z @ 0x180319F68 (--$_Emplace_reallocate@AEBW4_TDH_IN_TYPE@@@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@.c)
 *     ??$_Emplace_reallocate@W4_TDH_IN_TYPE@@@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAAPEAW4_TDH_IN_TYPE@@QEAW42@$$QEAW42@@Z @ 0x18031A054 (--$_Emplace_reallocate@W4_TDH_IN_TYPE@@@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@s.c)
 *     ?_Reallocate_exactly@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEAAX_K@Z @ 0x18031CAE8 (-_Reallocate_exactly@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEAAX_K@Z.c)
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801646E0 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 */

__int64 __fastcall std::_Get_size_of_n<4>(unsigned __int64 a1)
{
  if ( a1 > 0x3FFFFFFFFFFFFFFFLL )
    std::_Throw_bad_array_new_length();
  return 4 * a1;
}
