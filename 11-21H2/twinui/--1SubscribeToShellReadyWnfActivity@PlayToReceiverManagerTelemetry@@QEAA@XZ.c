/*
 * XREFs of ??1SubscribeToShellReadyWnfActivity@PlayToReceiverManagerTelemetry@@QEAA@XZ @ 0x18008C3BC
 * Callers:
 *     ??0CPlayToReceiverManager@@QEAA@XZ @ 0x18008C158 (--0CPlayToReceiverManager@@QEAA@XZ.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180048C20 (-Destroy@-$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTa.c)
 */

void __fastcall PlayToReceiverManagerTelemetry::SubscribeToShellReadyWnfActivity::~SubscribeToShellReadyWnfActivity(
        PlayToReceiverManagerTelemetry::SubscribeToShellReadyWnfActivity *this)
{
  *(_QWORD *)this = &PlayToReceiverManagerTelemetry::SubscribeToShellReadyWnfActivity::`vftable';
  wil::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((__int64)this);
  wil::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
