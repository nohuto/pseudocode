/*
 * XREFs of ??0IContractRegistrationInfo@@QEAA@XZ @ 0x18009BF3C
 * Callers:
 *     ??0ContractRegisterInfo@@QEAA@XZ @ 0x180016E74 (--0ContractRegisterInfo@@QEAA@XZ.c)
 * Callees:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800412F4 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotific.c)
 */

IContractRegistrationInfo *__fastcall IContractRegistrationInfo::IContractRegistrationInfo(
        IContractRegistrationInfo *this)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>((__int64)this);
  *(_QWORD *)this = &IContractRegistrationInfo::`vftable';
  return this;
}
