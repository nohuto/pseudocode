/*
 * XREFs of ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800C531C
 * Callers:
 *     ?IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z @ 0x1800C5084 (-IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z.c)
 *     ??$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@0@XZ @ 0x1800C52A8 (--$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VETWTriggerInst.c)
 *     ?GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@SAKXZ @ 0x1800EBD1C (-GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@SAKXZ.c)
 *     ?IsSampledInImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEBU_GUID@@0PEB_WPEBK12PEB_KPEAH@Z @ 0x180203A58 (-IsSampledInImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEBU_GUID@@0PEB_WPEBK12PEB_KPEAH@Z.c)
 * Callees:
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030604 (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030804 (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
LARGE_INTEGER *__fastcall Microsoft::Diagnostics::ETWTriggerInst::ETWTriggerInst(LARGE_INTEGER *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8

  Microsoft::Diagnostics::ITriggerInst::ITriggerInst(this);
  this->QuadPart = (LONGLONG)&Microsoft::Diagnostics::ETWTriggerInst::`vftable';
  Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef((Microsoft::Diagnostics::ETWTriggerDef *)&this[116], v2, v3);
  LOBYTE(this[133].LowPart) &= 0xFCu;
  this[134].QuadPart = 0LL;
  LOBYTE(this[135].LowPart) = 0;
  return this;
}
