/*
 * XREFs of ??$_Construct_in_place@VETWForwarder@Diagnostics@Microsoft@@AEAV123@@std@@YAXAEAVETWForwarder@Diagnostics@Microsoft@@0@Z @ 0x18018B350
 * Callers:
 *     ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAV123@@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEAVETWForwarder@Diagnostics@Microsoft@@@Z @ 0x18018B2CC (--$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAV123@@std@@YA-AV-$shared_ptr@VETWForwarde.c)
 *     ?NotifyRemoteForwarderUpdate@ScenarioManager@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x18027329C (-NotifyRemoteForwarderUpdate@ScenarioManager@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@VIForward.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
Microsoft::Diagnostics::ETWForwarder *__fastcall std::_Construct_in_place<Microsoft::Diagnostics::ETWForwarder,Microsoft::Diagnostics::ETWForwarder &>(
        Microsoft::Diagnostics::ETWForwarder *this,
        const struct Microsoft::Diagnostics::ETWForwarder *a2)
{
  return Microsoft::Diagnostics::ETWForwarder::ETWForwarder(this, a2);
}
