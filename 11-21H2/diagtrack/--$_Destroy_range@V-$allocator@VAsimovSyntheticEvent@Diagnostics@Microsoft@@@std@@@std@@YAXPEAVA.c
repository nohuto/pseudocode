/*
 * XREFs of ??$_Destroy_range@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@YAXPEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAV123@AEAV?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@0@@Z @ 0x18012C04C
 * Callers:
 *     ?_Change_array@?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@_K1@Z @ 0x18012B440 (-_Change_array@-$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VAsimovSynthet.c)
 *     ??$_Uninitialized_move@PEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@YAPEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAV123@0PEAV123@AEAV?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@0@@Z @ 0x18012B4D4 (--$_Uninitialized_move@PEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VAsimovSynth.c)
 *     ?_Tidy@?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18012BFEC (-_Tidy@-$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VAsimovSyntheticEvent@.c)
 *     ??1?$_Uninitialized_backout_al@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180178818 (--1-$_Uninitialized_backout_al@V-$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@.c)
 *     _std::vector_Microsoft::Diagnostics::AsimovSyntheticEvent_std::allocator_Microsoft::Diagnostics::AsimovSyntheticEvent___::_Emplace_reallocate_Microsoft::Diagnostics::AsimovSyntheticEvent__::_1_::catch$0 @ 0x180316F70 (_std--vector_Microsoft--Diagnostics--AsimovSyntheticEvent_std--allocator_Microsoft--Diagnostics-.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::AsimovSyntheticEvent>>(
        __int64 (__fastcall ***a1)(_QWORD, _QWORD),
        __int64 (__fastcall ***a2)(_QWORD, _QWORD))
{
  __int64 (__fastcall ***v3)(_QWORD, _QWORD); // rbx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      result = (**v3)(v3, 0LL);
      v3 += 139;
    }
    while ( v3 != a2 );
  }
  return result;
}
