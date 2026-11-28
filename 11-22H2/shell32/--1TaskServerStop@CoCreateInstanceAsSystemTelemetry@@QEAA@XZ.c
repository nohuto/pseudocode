/*
 * XREFs of ??1TaskServerStop@CoCreateInstanceAsSystemTelemetry@@QEAA@XZ @ 0x180503B84
 * Callers:
 *     ?Stop@CreateObjectTaskServer@@UEAAJPEAJ@Z @ 0x180504B70 (-Stop@CreateObjectTaskServer@@UEAAJPEAJ@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180503FC0 (-Destroy@-$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_T.c)
 */

void __fastcall CoCreateInstanceAsSystemTelemetry::TaskServerStop::~TaskServerStop(
        CoCreateInstanceAsSystemTelemetry::TaskServerStop *this)
{
  *(_QWORD *)this = &CoCreateInstanceAsSystemTelemetry::TaskServerStop::`vftable';
  wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
