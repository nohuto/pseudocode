/*
 * XREFs of ??1?$ActivityBase@VCorpDeviceManagementSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180196AB0
 * Callers:
 *     ??1WebAuth@CorpDeviceManagementSettingsTelemetry@@QEAA@XZ @ 0x180196ED8 (--1WebAuth@CorpDeviceManagementSettingsTelemetry@@QEAA@XZ.c)
 * Callees:
 *     ??1?$ActivityData@VCorpDeviceManagementSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCorpDeviceManagementSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180196AE4 (--1-$ActivityData@VCorpDeviceManagementSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ?reset@?$shared_object@V?$ActivityData@VCorpDeviceManagementSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCorpDeviceManagementSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18019B958 (-reset@-$shared_object@V-$ActivityData@VCorpDeviceManagementSettingsLogging@@U_TlgReflectorTag_P.c)
 */

void __fastcall wil::ActivityBase<CorpDeviceManagementSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CorpDeviceManagementSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::shared_object<wil::ActivityBase<CorpDeviceManagementSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CorpDeviceManagementSettingsLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(a1 + 312);
  wil::ActivityBase<CorpDeviceManagementSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CorpDeviceManagementSettingsLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<CorpDeviceManagementSettingsLogging,_TlgReflectorTag_Param0IsProviderType>(a1 + 56);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
