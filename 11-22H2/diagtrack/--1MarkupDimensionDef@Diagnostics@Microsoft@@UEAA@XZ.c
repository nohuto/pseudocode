/*
 * XREFs of ??1MarkupDimensionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18029105C
 * Callers:
 *     ??_EMarkupDimensionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802913A0 (--_EMarkupDimensionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18003AFC4 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::MarkupDimensionDef::~MarkupDimensionDef(
        Microsoft::Diagnostics::MarkupDimensionDef *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 9);
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(
      v2,
      *((_QWORD *)this + 10));
    std::_Deallocate<16,0>(
      *((char **)this + 9),
      (*((_QWORD *)this + 11) - *((_QWORD *)this + 9)) & 0xFFFFFFFFFFFFFFF0uLL);
    *((_QWORD *)this + 9) = 0LL;
    *((_QWORD *)this + 10) = 0LL;
    *((_QWORD *)this + 11) = 0LL;
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::MarkupDimensionDef *)((char *)this + 40));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::MarkupDimensionDef *)((char *)this + 8));
  *(_QWORD *)this = &Microsoft::Diagnostics::IDimensionDef::`vftable';
}
