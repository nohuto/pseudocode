/*
 * XREFs of ??$_Destroy_range@V?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAXPEAV?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@0@QEAV10@AEAV?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x1802163EC
 * Callers:
 *     ??$_Emplace_reallocate@$$V@?$vector@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAPEAV?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@1@QEAV21@@Z @ 0x180216424 (--$_Emplace_reallocate@$$V@-$vector@V-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UId.c)
 *     ??$_Uninitialized_move@PEAV?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@YAPEAV?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x18021662C (--$_Uninitialized_move@PEAV-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSample@D.c)
 *     ??1?$_Uninitialized_backout_al@V?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@QEAA@XZ @ 0x180216874 (--1-$_Uninitialized_backout_al@V-$allocator@V-$deque@UIdleSample@Diagnostics@Microsoft@@V-$alloc.c)
 *     ??1IIdleResource@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802168B4 (--1IIdleResource@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_GIIdleResource@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180216930 (--_GIIdleResource@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??1IdleCPUResource@Diagnostics@Microsoft@@UEAA@XZ @ 0x180216F34 (--1IdleCPUResource@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1IdleDiskResource@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802172E8 (--1IdleDiskResource@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _std::vector_std::deque_Microsoft::Diagnostics::IdleSample_std::allocator_Microsoft::Diagnostics::IdleSample____std::allocator_std::deque_Microsoft::Diagnostics::IdleSample_std::allocator_Microsoft::Diagnostics::IdleSample_______::_Emplace_reallocate___::_1_::catch$1 @ 0x180322A1F (_std--vector_std--deque_Microsoft--Diagnostics--IdleSample_std--allocator_Microsoft_ea_180322A1F.c)
 * Callees:
 *     ??1?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180216888 (--1-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSample@Diagnostics@Microsoft@@@s.c)
 */

__int64 __fastcall std::_Destroy_range<std::allocator<std::deque<Microsoft::Diagnostics::IdleSample>>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      result = std::deque<Microsoft::Diagnostics::IdleSample>::~deque<Microsoft::Diagnostics::IdleSample>(v3);
      v3 += 40LL;
    }
    while ( v3 != a2 );
  }
  return result;
}
