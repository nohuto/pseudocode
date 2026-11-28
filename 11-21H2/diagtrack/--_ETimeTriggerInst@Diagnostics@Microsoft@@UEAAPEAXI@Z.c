/*
 * XREFs of ??_ETimeTriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180165A60
 * Callers:
 *     <none>
 * Callees:
 *     ??1TimeTriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x180165AA0 (--1TimeTriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::TimeTriggerInst *__fastcall Microsoft::Diagnostics::TimeTriggerInst::`vector deleting destructor'(
        Microsoft::Diagnostics::TimeTriggerInst *this,
        char a2)
{
  Microsoft::Diagnostics::TimeTriggerInst::~TimeTriggerInst(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x408uLL);
  return this;
}
