/*
 * XREFs of ??0IProjectionContext@@QEAA@XZ @ 0x180350BEC
 * Callers:
 *     ??0CProjectionContext@@QEAA@XZ @ 0x180350B38 (--0CProjectionContext@@QEAA@XZ.c)
 * Callees:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800412F4 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotific.c)
 */

IProjectionContext *__fastcall IProjectionContext::IProjectionContext(IProjectionContext *this)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>((__int64)this);
  *(_QWORD *)this = &IDataTransferBrokerCallbacks::`vftable';
  return this;
}
