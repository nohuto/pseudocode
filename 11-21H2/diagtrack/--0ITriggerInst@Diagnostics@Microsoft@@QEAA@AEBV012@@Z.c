/*
 * XREFs of ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18012B670
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x18012B200 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18012B5CC (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18008C4A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0AggregateEventMetadata@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x18012B8B8 (--0AggregateEventMetadata@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 *     ??0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18012B924 (--0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??0?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18012BCE0 (--0-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=5
Microsoft::Diagnostics::ITriggerInst *__fastcall Microsoft::Diagnostics::ITriggerInst::ITriggerInst(
        Microsoft::Diagnostics::ITriggerInst *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  Microsoft::Diagnostics::IAsimovEvent::IAsimovEvent(this, a2);
  *((_QWORD *)this + 81) = &Microsoft::Diagnostics::IHashable::`vftable';
  *((_QWORD *)this + 82) = *((_QWORD *)a2 + 82);
  *(_QWORD *)this = &Microsoft::Diagnostics::ITriggerInst::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
  *((_QWORD *)this + 81) = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
  std::wstring::wstring((_QWORD *)this + 83, (__int64)a2 + 664);
  std::wstring::wstring((_QWORD *)this + 87, (__int64)a2 + 696);
  *((_QWORD *)this + 91) = *((_QWORD *)a2 + 91);
  *((_QWORD *)this + 92) = *((_QWORD *)a2 + 92);
  std::vector<_GUID>::vector<_GUID>((char *)this + 744, (char *)a2 + 744);
  std::vector<_GUID>::vector<_GUID>((char *)this + 768, (char *)a2 + 768);
  Microsoft::Diagnostics::AggregateEventMetadata::AggregateEventMetadata(
    (Microsoft::Diagnostics::ITriggerInst *)((char *)this + 792),
    (const struct Microsoft::Diagnostics::ITriggerInst *)((char *)a2 + 792));
  *((_DWORD *)this + 222) = *((_DWORD *)a2 + 222);
  *((_QWORD *)this + 112) = *((_QWORD *)a2 + 112);
  *((_QWORD *)this + 113) = *((_QWORD *)a2 + 113);
  return this;
}
