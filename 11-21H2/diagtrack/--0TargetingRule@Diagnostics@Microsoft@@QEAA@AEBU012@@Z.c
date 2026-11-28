/*
 * XREFs of ??0TargetingRule@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x180228E50
 * Callers:
 *     ??$_Range_construct_or_tidy@PEBUTargetingRule@Diagnostics@Microsoft@@@?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEBUTargetingRule@Diagnostics@Microsoft@@0Uforward_iterator_tag@1@@Z @ 0x1802288F8 (--$_Range_construct_or_tidy@PEBUTargetingRule@Diagnostics@Microsoft@@@-$vector@UTargetingRule@Di.c)
 *     ??0?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x180228D58 (--0-$vector@UTargetingRule@Diagnostics@Microsoft@@V-$allocator@UTargetingRule@Diagnostics@Micros.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18008C4A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 */

Microsoft::Diagnostics::TargetingRule *__fastcall Microsoft::Diagnostics::TargetingRule::TargetingRule(
        Microsoft::Diagnostics::TargetingRule *this,
        const struct Microsoft::Diagnostics::TargetingRule *a2)
{
  *(_BYTE *)this = *(_BYTE *)a2;
  std::wstring::wstring((_QWORD *)this + 1, (__int64)a2 + 8);
  return this;
}
