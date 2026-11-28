/*
 * XREFs of ??0TimeTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x18027F708
 * Callers:
 *     ?CreateTriggerInst@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@VTriggerType@23@@Z @ 0x180280120 (-CreateTriggerInst@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITriggerInst@Diagnosti.c)
 * Callees:
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030804 (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0TimeTriggerDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18011C658 (--0TimeTriggerDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
LARGE_INTEGER *__fastcall Microsoft::Diagnostics::TimeTriggerInst::TimeTriggerInst(LARGE_INTEGER *this)
{
  Microsoft::Diagnostics::ITriggerInst::ITriggerInst(this);
  this->QuadPart = (LONGLONG)&Microsoft::Diagnostics::TimeTriggerInst::`vftable';
  Microsoft::Diagnostics::TimeTriggerDef::TimeTriggerDef((Microsoft::Diagnostics::TimeTriggerDef *)&this[116]);
  *(GUID *)&this[128].LowPart = GUID_NULL;
  this[130].QuadPart = 0LL;
  this[131].QuadPart = 0LL;
  this[132].QuadPart = 0LL;
  this[133].QuadPart = 0LL;
  this[134].QuadPart = 0LL;
  this[135].QuadPart = 0LL;
  return this;
}
