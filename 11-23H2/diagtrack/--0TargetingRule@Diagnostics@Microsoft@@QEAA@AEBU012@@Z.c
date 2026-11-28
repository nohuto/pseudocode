/*
 * XREFs of ??0TargetingRule@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x180234520
 * Callers:
 *     ??$_Construct_n@AEBQEAUTargetingRule@Diagnostics@Microsoft@@AEBQEAU123@@?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBQEAUTargetingRule@Diagnostics@Microsoft@@1@Z @ 0x1802339E8 (--$_Construct_n@AEBQEAUTargetingRule@Diagnostics@Microsoft@@AEBQEAU123@@-$vector@UTargetingRule@.c)
 *     ??$_Construct_n@PEBUTargetingRule@Diagnostics@Microsoft@@PEBU123@@?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K$$QEAPEBUTargetingRule@Diagnostics@Microsoft@@1@Z @ 0x180233A8C (--$_Construct_n@PEBUTargetingRule@Diagnostics@Microsoft@@PEBU123@@-$vector@UTargetingRule@Diagno.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 */

Microsoft::Diagnostics::TargetingRule *__fastcall Microsoft::Diagnostics::TargetingRule::TargetingRule(
        Microsoft::Diagnostics::TargetingRule *this,
        const struct Microsoft::Diagnostics::TargetingRule *a2)
{
  *(_BYTE *)this = *(_BYTE *)a2;
  std::wstring::wstring((_QWORD *)this + 1, (__int64)a2 + 8);
  return this;
}
