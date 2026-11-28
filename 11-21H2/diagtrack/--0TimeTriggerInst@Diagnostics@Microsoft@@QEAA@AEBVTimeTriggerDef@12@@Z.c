/*
 * XREFs of ??0TimeTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVTimeTriggerDef@12@@Z @ 0x180276640
 * Callers:
 *     ??$make_shared@VTimeTriggerInst@Diagnostics@Microsoft@@AEBVTimeTriggerDef@23@@std@@YA?AV?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@0@AEBVTimeTriggerDef@Diagnostics@Microsoft@@@Z @ 0x180222ECC (--$make_shared@VTimeTriggerInst@Diagnostics@Microsoft@@AEBVTimeTriggerDef@23@@std@@YA-AV-$shared.c)
 * Callees:
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800605AC (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ITriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18012B7F8 (--0ITriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 */

// Hidden C++ exception states: #wind=1
LARGE_INTEGER *__fastcall Microsoft::Diagnostics::TimeTriggerInst::TimeTriggerInst(
        LARGE_INTEGER *this,
        const struct Microsoft::Diagnostics::TimeTriggerDef *a2)
{
  Microsoft::Diagnostics::ITriggerInst::ITriggerInst(this);
  this->QuadPart = (LONGLONG)&Microsoft::Diagnostics::TimeTriggerInst::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
  this[81].QuadPart = (LONGLONG)&Microsoft::Diagnostics::SyntheticOnFailure::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
  Microsoft::Diagnostics::ITriggerDef::ITriggerDef((Microsoft::Diagnostics::ITriggerDef *)&this[114], a2);
  this[114].QuadPart = (LONGLONG)&Microsoft::Diagnostics::TimeTriggerDef::`vftable';
  LOBYTE(this[121].LowPart) = *((_BYTE *)a2 + 56);
  BYTE1(this[121].LowPart) = *((_BYTE *)a2 + 57);
  this[122] = *(LARGE_INTEGER *)((char *)a2 + 64);
  this[123] = *(LARGE_INTEGER *)((char *)a2 + 72);
  *(_OWORD *)&this[124].LowPart = *((_OWORD *)a2 + 5);
  *(GUID *)&this[126].LowPart = GUID_NULL;
  this[128].QuadPart = 0LL;
  BYTE1(this[80].LowPart) |= 0x40u;
  WORD2(this[33].QuadPart) = 1;
  HIWORD(this[33].QuadPart) = 1;
  return this;
}
