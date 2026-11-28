/*
 * XREFs of ??1?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1803511C8
 * Callers:
 *     ??1RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@QEAA@XZ @ 0x180351300 (--1RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@QEAA@XZ.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18003FF6C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1?$ActivityData@VQuietHoursServiceTraceProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180351204 (--1-$ActivityData@VQuietHoursServiceTraceProvider@@U_TlgReflectorTag_Param0IsProvid_ea_180351204.c)
 *     ?reset@?$shared_object@V?$ActivityData@VQuietHoursServiceTraceProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180352988 (-reset@-$shared_object@V-$ActivityData@VQuietHoursServiceTraceProvider@@U_TlgReflec_ea_180352988.c)
 */

void __fastcall wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::shared_object<wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<QuietHoursServiceTraceProvider,_TlgReflectorTag_Param0IsProviderType>>::reset(a1 + 312);
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<QuietHoursServiceTraceProvider,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<QuietHoursServiceTraceProvider,_TlgReflectorTag_Param0IsProviderType>(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
