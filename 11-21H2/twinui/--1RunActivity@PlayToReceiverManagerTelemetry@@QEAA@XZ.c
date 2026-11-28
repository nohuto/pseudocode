/*
 * XREFs of ??1RunActivity@PlayToReceiverManagerTelemetry@@QEAA@XZ @ 0x180048850
 * Callers:
 *     ?_Run@CPlayToReceiverManager@@AEAAJXZ @ 0x1800480B8 (-_Run@CPlayToReceiverManager@@AEAAJXZ.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180048C20 (-Destroy@-$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTa.c)
 */

void __fastcall PlayToReceiverManagerTelemetry::RunActivity::~RunActivity(
        PlayToReceiverManagerTelemetry::RunActivity *this)
{
  *(_QWORD *)this = &PlayToReceiverManagerTelemetry::RunActivity::`vftable';
  wil::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
