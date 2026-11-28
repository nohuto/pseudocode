/*
 * XREFs of ??1FilterTransition@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800C1104
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VFilterTransition@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18011EA40 (-_Destroy@-$_Ref_count_obj2@VFilterTransition@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?_Tidy@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18002636C (-_Tidy@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagnostics@Micros.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18003AFC4 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::FilterTransition::~FilterTransition(
        Microsoft::Diagnostics::FilterTransition *this)
{
  __int64 v2; // rcx

  std::vector<Microsoft::Diagnostics::PropertyKey>::_Tidy((Microsoft::Diagnostics::ScenarioDef::EscalationProperties **)this + 11);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::FilterTransition *)((char *)this + 48));
  v2 = *((_QWORD *)this + 2);
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(
      v2,
      *((_QWORD *)this + 3));
    std::_Deallocate<16,0>(
      *((char **)this + 2),
      (*((_QWORD *)this + 4) - *((_QWORD *)this + 2)) & 0xFFFFFFFFFFFFFFF0uLL);
    *((_QWORD *)this + 2) = 0LL;
    *((_QWORD *)this + 3) = 0LL;
    *((_QWORD *)this + 4) = 0LL;
  }
}
