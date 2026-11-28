/*
 * XREFs of ??1?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18005AC58
 * Callers:
 *     ??1SetStartImageFromPicker@ThemeSettingsTelemetry@@QEAA@XZ @ 0x18020F290 (--1SetStartImageFromPicker@ThemeSettingsTelemetry@@QEAA@XZ.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180045DA8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1?$ActivityData@VThemeSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800539B0 (--1-$ActivityData@VThemeSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ThemeSettingsLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::ThreadFailureCallbackHolder *v2; // rcx
  volatile signed __int32 *v3; // rcx
  void *v4; // rdi

  v2 = (wil::details::ThreadFailureCallbackHolder *)(a1 + 288);
  if ( *((_DWORD *)v2 + 6) )
    wil::details::ThreadFailureCallbackHolder::StopWatching(v2);
  v3 = *(volatile signed __int32 **)(a1 + 280);
  if ( v3 )
  {
    if ( _InterlockedExchangeAdd(v3, 0xFFFFFFFF) == 1 )
    {
      v4 = *(void **)(a1 + 280);
      if ( v4 )
      {
        wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ThemeSettingsLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ThemeSettingsLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v4 + 8);
        operator delete(v4);
      }
    }
    *(_QWORD *)(a1 + 280) = 0LL;
  }
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ThemeSettingsLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ThemeSettingsLogging,_TlgReflectorTag_Param0IsProviderType>(a1 + 8);
}
