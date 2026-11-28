/*
 * XREFs of ??1?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800088E8
 * Callers:
 *     ??1HandleClosingProjectionAppActivity@ProjectionManagerTelemetry@@QEAA@XZ @ 0x1800088BC (--1HandleClosingProjectionAppActivity@ProjectionManagerTelemetry@@QEAA@XZ.c)
 *     ??1DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAA@XZ @ 0x180350CB8 (--1DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAA@XZ.c)
 *     ??1_DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAA@XZ @ 0x180350CE4 (--1_DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAA@XZ.c)
 *     ??1_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAA@XZ @ 0x180350D10 (--1_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAA@XZ.c)
 *     ??1_DoStopProjectingActivity@ProjectionManagerTelemetry@@QEAA@XZ @ 0x180350D3C (--1_DoStopProjectingActivity@ProjectionManagerTelemetry@@QEAA@XZ.c)
 *     ??1_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@QEAA@XZ @ 0x180350D68 (--1_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@QEAA@XZ.c)
 *     ??1_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QEAA@XZ @ 0x180350D94 (--1_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QEAA@XZ.c)
 * Callees:
 *     ??1?$ActivityData@VProjectionManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180008928 (--1-$ActivityData@VProjectionManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activity.c)
 *     ?reset@?$shared_object@V?$ActivityData@VProjectionManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180015BC8 (-reset@-$shared_object@V-$ActivityData@VProjectionManagerLogging@@U_TlgReflectorTag_Param0IsProv.c)
 */

void __fastcall wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::shared_object<wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ProjectionManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(a1 + 312);
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ProjectionManagerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ProjectionManagerLogging,_TlgReflectorTag_Param0IsProviderType>(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
