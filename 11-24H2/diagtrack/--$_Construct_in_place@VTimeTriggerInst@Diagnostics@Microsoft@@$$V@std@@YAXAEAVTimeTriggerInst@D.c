/*
 * XREFs of ??$_Construct_in_place@VTimeTriggerInst@Diagnostics@Microsoft@@$$V@std@@YAXAEAVTimeTriggerInst@Diagnostics@Microsoft@@@Z @ 0x1802B9EC0
 * Callers:
 *     ??$make_shared@VTimeTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@0@XZ @ 0x1802BA90C (--$make_shared@VTimeTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VTimeTriggerIn.c)
 * Callees:
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B292C (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0TimeTriggerDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180188D4C (--0TimeTriggerDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     memset_0 @ 0x18019B4DC (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Construct_in_place<Microsoft::Diagnostics::TimeTriggerInst,>(LARGE_INTEGER *this)
{
  __int64 result; // rax

  memset_0(this, 0, 0x440uLL);
  Microsoft::Diagnostics::ITriggerInst::ITriggerInst(this);
  this->QuadPart = (LONGLONG)&Microsoft::Diagnostics::TimeTriggerInst::`vftable';
  Microsoft::Diagnostics::TimeTriggerDef::TimeTriggerDef((Microsoft::Diagnostics::TimeTriggerDef *)&this[116]);
  *(GUID *)&this[128].LowPart = GUID_NULL;
  result = 0LL;
  this[130].QuadPart = 0LL;
  this[131].QuadPart = 0LL;
  this[132].QuadPart = 0LL;
  this[133].QuadPart = 0LL;
  this[134].QuadPart = 0LL;
  this[135].QuadPart = 0LL;
  return result;
}
