/*
 * XREFs of ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B9AB4
 * Callers:
 *     ?IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z @ 0x1800B982C (-IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z.c)
 *     ??$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@0@XZ @ 0x1800B9A40 (--$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VETWTriggerInst.c)
 *     ?GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@SAKXZ @ 0x18011EC98 (-GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@SAKXZ.c)
 *     ?IsSampledInImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEBU_GUID@@0PEB_WPEBK12PEB_KPEAH@Z @ 0x1801F902C (-IsSampledInImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEBU_GUID@@0PEB_WPEBK12PEB_KPEAH@Z.c)
 * Callees:
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800603B0 (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800605AC (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
LARGE_INTEGER *__fastcall Microsoft::Diagnostics::ETWTriggerInst::ETWTriggerInst(LARGE_INTEGER *this)
{
  Microsoft::Diagnostics::ITriggerInst::ITriggerInst(this);
  this->QuadPart = (LONGLONG)&Microsoft::Diagnostics::ETWTriggerInst::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
  this[81].QuadPart = (LONGLONG)&Microsoft::Diagnostics::ETWTriggerInst::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
  Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef((Microsoft::Diagnostics::ETWTriggerDef *)&this[114]);
  LOBYTE(this[131].LowPart) &= 0xFCu;
  this[132].QuadPart = 0LL;
  LOBYTE(this[133].LowPart) = 0;
  return this;
}
