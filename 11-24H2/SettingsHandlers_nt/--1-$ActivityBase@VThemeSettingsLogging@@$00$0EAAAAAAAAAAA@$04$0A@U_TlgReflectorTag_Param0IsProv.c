/*
 * XREFs of ??1?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800586AC
 * Callers:
 *     ??1ThemeDownloadedFromStoreAndAppliedActivity@ThemeSettingsTelemetry@@QEAA@XZ @ 0x180153430 (--1ThemeDownloadedFromStoreAndAppliedActivity@ThemeSettingsTelemetry@@QEAA@XZ.c)
 *     ??1ThemeUninstalledFromSettingsActivity@ThemeSettingsTelemetry@@QEAA@XZ @ 0x180153560 (--1ThemeUninstalledFromSettingsActivity@ThemeSettingsTelemetry@@QEAA@XZ.c)
 *     ??1SlideshowShuffleChanged@ThemeSettingsTelemetry@@QEAA@XZ @ 0x18015DA4C (--1SlideshowShuffleChanged@ThemeSettingsTelemetry@@QEAA@XZ.c)
 *     ??1RevertToCustomThemeActivity@ThemeSettingsTelemetry@@QEAA@XZ @ 0x1801D68CC (--1RevertToCustomThemeActivity@ThemeSettingsTelemetry@@QEAA@XZ.c)
 *     ??1ThemeSaveActivity@ThemeSettingsTelemetry@@QEAA@XZ @ 0x1801D6ADC (--1ThemeSaveActivity@ThemeSettingsTelemetry@@QEAA@XZ.c)
 *     ??1DeleteThemeActivity@ThemeSettingsTelemetry@@QEAA@XZ @ 0x1801D9928 (--1DeleteThemeActivity@ThemeSettingsTelemetry@@QEAA@XZ.c)
 *     ??1SetCurrentThemeActivity@ThemeSettingsTelemetry@@QEAA@XZ @ 0x1801D9954 (--1SetCurrentThemeActivity@ThemeSettingsTelemetry@@QEAA@XZ.c)
 *     ??1ShareThemeActivity@ThemeSettingsTelemetry@@QEAA@XZ @ 0x1801D9980 (--1ShareThemeActivity@ThemeSettingsTelemetry@@QEAA@XZ.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180045DA8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x180053B10 (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?Provider@ThemeSettingsLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180057E3C (-Provider@ThemeSettingsLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VThemeSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAPEAXI@Z @ 0x1800598A0 (--_GRefAndObject@-$shared_object@V-$ActivityData@VThemeSettingsLogging@@U_TlgReflectorTag_Param0.c)
 */

void __fastcall wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::ThreadFailureCallbackHolder *v2; // rcx
  volatile signed __int32 *v3; // rcx
  void *v4; // rcx
  volatile signed __int32 *v5; // rcx
  void *v6; // rbx
  HANDLE ProcessHeap; // rax
  void *v8; // rbx
  HANDLE v9; // rax
  const struct _tlgProvider_t *v10; // rax

  v2 = (wil::details::ThreadFailureCallbackHolder *)(a1 + 288);
  if ( *((_DWORD *)v2 + 6) )
    wil::details::ThreadFailureCallbackHolder::StopWatching(v2);
  v3 = *(volatile signed __int32 **)(a1 + 280);
  if ( v3 )
  {
    if ( !_InterlockedDecrement(v3) )
    {
      v4 = *(void **)(a1 + 280);
      if ( v4 )
        wil::details::shared_object<wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ThemeSettingsLogging,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(v4);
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
    _tlgWriteActivityAutoStop<70368744177664,5>(v10);
  }
  *(_DWORD *)(a1 + 8) = 3;
}
