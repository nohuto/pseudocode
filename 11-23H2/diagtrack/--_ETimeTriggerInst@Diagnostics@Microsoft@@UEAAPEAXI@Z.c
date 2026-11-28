/*
 * XREFs of ??_ETimeTriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18011B0C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1TimeTriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x180164E88 (--1TimeTriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::TimeTriggerInst *__fastcall Microsoft::Diagnostics::TimeTriggerInst::`vector deleting destructor'(
        Microsoft::Diagnostics::TimeTriggerInst *this,
        char a2)
{
  Microsoft::Diagnostics::TimeTriggerInst::~TimeTriggerInst(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x440uLL);
  return this;
}
