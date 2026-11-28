/*
 * XREFs of ??1?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180031318
 * Callers:
 *     ??1DataModelLoad@BannerTelemetry@@QEAA@XZ @ 0x18002F608 (--1DataModelLoad@BannerTelemetry@@QEAA@XZ.c)
 *     ??1Initialization@BannerTelemetry@@QEAA@XZ @ 0x1800E17D0 (--1Initialization@BannerTelemetry@@QEAA@XZ.c)
 * Callees:
 *     ??1?$ActivityData@VBannerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180031358 (--1-$ActivityData@VBannerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VBanne.c)
 *     ?reset@?$shared_object@V?$ActivityData@VBannerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18006D180 (-reset@-$shared_object@V-$ActivityData@VBannerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 */

void __fastcall wil::ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::shared_object<wil::ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<BannerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(a1 + 312);
  wil::ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<BannerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<BannerLogging,_TlgReflectorTag_Param0IsProviderType>(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
