/*
 * XREFs of ??1?$_Tidy_guard@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x1801762E8
 * Callers:
 *     ??0?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1802167A8 (--0-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSample@Diagnostics@Microsoft@@@s.c)
 *     _std::deque_Microsoft::Diagnostics::IdleSample_std::allocator_Microsoft::Diagnostics::IdleSample___::deque_Microsoft::Diagnostics::IdleSample_std::allocator_Microsoft::Diagnostics::IdleSample____::_1_::dtor$1 @ 0x180322A76 (_std--deque_Microsoft--Diagnostics--IdleSample_std--allocator_Microsoft--Diagnostic_ea_180322A76.c)
 * Callees:
 *     ?_Tidy@?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180176308 (-_Tidy@-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSample@Diagnostics@Microsoft.c)
 */

__int64 __fastcall std::_Tidy_guard<std::deque<Microsoft::Diagnostics::IdleSample>>::~_Tidy_guard<std::deque<Microsoft::Diagnostics::IdleSample>>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::deque<Microsoft::Diagnostics::IdleSample>::_Tidy();
  return result;
}
