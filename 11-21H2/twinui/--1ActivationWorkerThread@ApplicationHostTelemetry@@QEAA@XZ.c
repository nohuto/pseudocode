/*
 * XREFs of ??1ActivationWorkerThread@ApplicationHostTelemetry@@QEAA@XZ @ 0x18014A820
 * Callers:
 *     _lambda_240525c2f2cbe8f6c4df673d4123fc1e_::operator() @ 0x18014AC9C (_lambda_240525c2f2cbe8f6c4df673d4123fc1e_--operator().c)
 *     __lambda_240525c2f2cbe8f6c4df673d4123fc1e_::operator()_::_1_::dtor$0 @ 0x18014BA1B (__lambda_240525c2f2cbe8f6c4df673d4123fc1e_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18014D2BC (-Destroy@-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 */

void __fastcall ApplicationHostTelemetry::ActivationWorkerThread::~ActivationWorkerThread(
        ApplicationHostTelemetry::ActivationWorkerThread *this)
{
  *(_QWORD *)this = &ApplicationHostTelemetry::ActivationWorkerThread::`vftable';
  wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
