/*
 * XREFs of ??0TimeTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVTimeTriggerDef@12@@Z @ 0x1802B1ECC
 * Callers:
 *     ??$make_shared@VTimeTriggerInst@Diagnostics@Microsoft@@AEBVTimeTriggerDef@23@@std@@YA?AV?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@0@AEBVTimeTriggerDef@Diagnostics@Microsoft@@@Z @ 0x18022E6E0 (--$make_shared@VTimeTriggerInst@Diagnostics@Microsoft@@AEBVTimeTriggerDef@23@@std@@YA-AV-$shared.c)
 * Callees:
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030804 (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ITriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800A79B0 (--0ITriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 */

// Hidden C++ exception states: #wind=1
LARGE_INTEGER *__fastcall Microsoft::Diagnostics::TimeTriggerInst::TimeTriggerInst(
        LARGE_INTEGER *this,
        const struct Microsoft::Diagnostics::TimeTriggerDef *a2)
{
  Microsoft::Diagnostics::ITriggerInst::ITriggerInst(this);
  this->QuadPart = (LONGLONG)&Microsoft::Diagnostics::TimeTriggerInst::`vftable';
  Microsoft::Diagnostics::ITriggerDef::ITriggerDef((Microsoft::Diagnostics::ITriggerDef *)&this[116], a2);
  this[116].QuadPart = (LONGLONG)&Microsoft::Diagnostics::TimeTriggerDef::`vftable';
  LOBYTE(this[123].LowPart) = *((_BYTE *)a2 + 56);
  BYTE1(this[123].LowPart) = *((_BYTE *)a2 + 57);
  this[124] = *(LARGE_INTEGER *)((char *)a2 + 64);
  this[125] = *(LARGE_INTEGER *)((char *)a2 + 72);
  *(_OWORD *)&this[126].LowPart = *((_OWORD *)a2 + 5);
  *(GUID *)&this[128].LowPart = GUID_NULL;
  this[130].QuadPart = 0LL;
  this[131].QuadPart = 0LL;
  this[132].QuadPart = 0LL;
  this[133].QuadPart = 0LL;
  this[134].QuadPart = 0LL;
  this[135].QuadPart = 0LL;
  BYTE1(this[87].LowPart) |= 0x40u;
  WORD2(this[35].QuadPart) = 1;
  HIWORD(this[35].QuadPart) = 1;
  return this;
}
