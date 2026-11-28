/*
 * XREFs of ??0IContractRegistrationInfo@@QEAA@XZ @ 0x180092D48
 * Callers:
 *     ??0ContractRegisterInfo@@QEAA@XZ @ 0x18000E14C (--0ContractRegisterInfo@@QEAA@XZ.c)
 * Callees:
 *     ??0IImmersiveRawInputTouchNotification@@QEAA@XZ @ 0x18005D4F4 (--0IImmersiveRawInputTouchNotification@@QEAA@XZ.c)
 */

IContractRegistrationInfo *__fastcall IContractRegistrationInfo::IContractRegistrationInfo(
        IContractRegistrationInfo *this)
{
  IImmersiveRawInputTouchNotification::IImmersiveRawInputTouchNotification(this);
  *(_QWORD *)this = &IContractRegistrationInfo::`vftable';
  return this;
}
