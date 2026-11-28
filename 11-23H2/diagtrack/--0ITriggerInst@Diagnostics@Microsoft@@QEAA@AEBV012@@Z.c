/*
 * XREFs of ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800A4238
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x1800A3FB4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 *     ??$?0AEAVETWTriggerInst@Diagnostics@Microsoft@@@?$_Ref_count_obj2@VETWTriggerInst@Diagnostics@Microsoft@@@std@@QEAA@AEAVETWTriggerInst@Diagnostics@Microsoft@@@Z @ 0x18015BB08 (--$-0AEAVETWTriggerInst@Diagnostics@Microsoft@@@-$_Ref_count_obj2@VETWTriggerInst@Diagnostics@Mi.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180023B20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18008A91C (--0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??0?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18013F0B0 (--0-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x180140AA0 (--0-$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V-$allocator@UDifferentialPrivacyFi.c)
 */

// Hidden C++ exception states: #wind=8
Microsoft::Diagnostics::ITriggerInst *__fastcall Microsoft::Diagnostics::ITriggerInst::ITriggerInst(
        Microsoft::Diagnostics::ITriggerInst *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  __int64 v4; // rax

  Microsoft::Diagnostics::IAsimovEvent::IAsimovEvent(this, a2);
  *(_QWORD *)this = &Microsoft::Diagnostics::ITriggerInst::`vftable';
  std::wstring::wstring((_QWORD *)this + 88, (__int64)a2 + 704);
  std::wstring::wstring((_QWORD *)this + 92, (__int64)a2 + 736);
  *((_QWORD *)this + 96) = *((_QWORD *)a2 + 96);
  *((_QWORD *)this + 97) = *((_QWORD *)a2 + 97);
  std::vector<_GUID>::vector<_GUID>((char *)this + 784, (char *)a2 + 784);
  std::vector<_GUID>::vector<_GUID>((char *)this + 808, (char *)a2 + 808);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    (_QWORD *)this + 104,
    (_QWORD *)a2 + 104);
  *((_QWORD *)this + 106) = 0LL;
  *((_QWORD *)this + 107) = 0LL;
  v4 = *((_QWORD *)a2 + 107);
  if ( v4 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  *((_QWORD *)this + 106) = *((_QWORD *)a2 + 106);
  *((_QWORD *)this + 107) = *((_QWORD *)a2 + 107);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    (_QWORD *)this + 108,
    (_QWORD *)a2 + 108);
  *((_OWORD *)this + 55) = *((_OWORD *)a2 + 55);
  std::vector<Microsoft::Diagnostics::DifferentialPrivacyField>::vector<Microsoft::Diagnostics::DifferentialPrivacyField>(
    (char *)this + 896,
    (char *)a2 + 896);
  *((_QWORD *)this + 115) = *((_QWORD *)a2 + 115);
  return this;
}
