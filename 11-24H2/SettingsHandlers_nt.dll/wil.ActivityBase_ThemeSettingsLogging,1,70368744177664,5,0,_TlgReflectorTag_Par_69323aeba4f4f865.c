/*
 * XREFs of ??1?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 * Callers:
 *     ??1DeleteThemeActivity@ThemeSettingsTelemetry@@QEAA@XZ
 *     ??1RevertToCustomThemeActivity@ThemeSettingsTelemetry@@QEAA@XZ
 *     ??1SetCurrentThemeActivity@ThemeSettingsTelemetry@@QEAA@XZ
 *     ??1ShareThemeActivity@ThemeSettingsTelemetry@@QEAA@XZ
 *     ??1SlideshowShuffleChanged@ThemeSettingsTelemetry@@QEAA@XZ
 *     ??1ThemeDownloadedFromStoreAndAppliedActivity@ThemeSettingsTelemetry@@QEAA@XZ
 *     ??1ThemeSaveActivity@ThemeSettingsTelemetry@@QEAA@XZ
 *     ??1ThemeUninstalledFromSettingsActivity@ThemeSettingsTelemetry@@QEAA@XZ
 * Callees:
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VThemeSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAPEAXI@Z
 *     ?Provider@ThemeSettingsLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 */

void __fastcall wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::ThreadFailureCallbackHolder *v2; // rcx
  volatile signed __int32 *v3; // rcx
  _QWORD *v4; // rcx
  volatile signed __int32 *v5; // rcx
  void *v6; // rbx
  HANDLE ProcessHeap; // rax
  void *v8; // rbx
  HANDLE v9; // rax
  const struct _tlgProvider_t *v10; // rax
  __int64 v11; // r8

  v2 = (wil::details::ThreadFailureCallbackHolder *)(a1 + 288);
  if ( *((_DWORD *)v2 + 6) )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching(v2);
  }
  v3 = *(volatile signed __int32 **)(a1 + 280);
  if ( v3 )
  {
    if ( !_InterlockedDecrement(v3) )
    {
      v4 = *(_QWORD **)(a1 + 280);
      if ( v4 )
      {
        wil::details::shared_object<wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ThemeSettingsLogging,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(v4);
      }
    }
    *(_QWORD *)(a1 + 280) = 0LL;
  }
  v5 = *(volatile signed __int32 **)(a1 + 240);
  if ( v5 )
  {
    if ( !_InterlockedDecrement(v5) )
    {
      v6 = *(void **)(a1 + 240);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v6);
    }
    *(_QWORD *)(a1 + 240) = 0LL;
    *(_QWORD *)(a1 + 248) = 0LL;
  }
  if ( *(_BYTE *)(a1 + 72) )
  {
    v8 = *(void **)(a1 + 64);
    v9 = GetProcessHeap();
    HeapFree(v9, 0, v8);
    *(_BYTE *)(a1 + 72) = 0;
  }
  *(_QWORD *)(a1 + 64) = 0LL;
  if ( *(_DWORD *)(a1 + 8) == 1 )
  {
    *(_DWORD *)(a1 + 8) = 2;
    v10 = ThemeSettingsLogging::Provider();
    _tlgWriteActivityAutoStop<70368744177664,5>(v10, a1 + 16, v11);
  }
  *(_DWORD *)(a1 + 8) = 3;
}
