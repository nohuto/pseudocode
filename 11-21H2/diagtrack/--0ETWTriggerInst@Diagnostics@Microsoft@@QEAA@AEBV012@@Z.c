/*
 * XREFs of ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18012B5CC
 * Callers:
 *     ??$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@AEAV123@@std@@YA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@0@AEAVETWTriggerInst@Diagnostics@Microsoft@@@Z @ 0x18012B548 (--$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@AEAV123@@std@@YA-AV-$shared_ptr@VETWTrigge.c)
 * Callees:
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18012B670 (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18012B77C (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::ETWTriggerInst *__fastcall Microsoft::Diagnostics::ETWTriggerInst::ETWTriggerInst(
        Microsoft::Diagnostics::ETWTriggerInst *this,
        const struct Microsoft::Diagnostics::ETWTriggerInst *a2)
{
  Microsoft::Diagnostics::ITriggerInst::ITriggerInst(this, a2);
  *(_QWORD *)this = &Microsoft::Diagnostics::ETWTriggerInst::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
  *((_QWORD *)this + 81) = &Microsoft::Diagnostics::ETWTriggerInst::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
  Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
    (Microsoft::Diagnostics::ETWTriggerInst *)((char *)this + 912),
    (const struct Microsoft::Diagnostics::ETWTriggerInst *)((char *)a2 + 912));
  *((_BYTE *)this + 1048) ^= (*((_BYTE *)a2 + 1048) ^ *((_BYTE *)this + 1048)) & 1;
  *((_BYTE *)this + 1048) ^= (*((_BYTE *)this + 1048) ^ *((_BYTE *)a2 + 1048)) & 2;
  *((_QWORD *)this + 132) = *((_QWORD *)a2 + 132);
  *((_BYTE *)this + 1064) = *((_BYTE *)a2 + 1064);
  return this;
}
