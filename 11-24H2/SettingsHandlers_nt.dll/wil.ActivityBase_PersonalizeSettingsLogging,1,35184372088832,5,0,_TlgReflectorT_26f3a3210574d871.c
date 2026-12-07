/*
 * XREFs of ?zInternalStart@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 * Callers:
 *     ?StartActivity@BackgroundChooseBackgroundGetPossibleValues@PersonalizeSettingsTelemetry@@QEAAXXZ
 *     ?StartActivity@BackgroundChooseBackgroundGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ
 *     ?StartActivity@BackgroundChooseBackgroundSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z
 *     ?StartActivity@BackgroundChooseBackgroundUpdateWallpaper@PersonalizeSettingsTelemetry@@QEAAXK@Z
 *     ?StartActivity@BackgroundChooseFitGetPossibleValues@PersonalizeSettingsTelemetry@@QEAAXXZ
 *     ?StartActivity@BackgroundChooseFitGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ
 *     ?StartActivity@BackgroundChooseFitSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z
 *     ?StartActivity@BackgroundColorGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ
 *     ?StartActivity@BackgroundColorSetValue@PersonalizeSettingsTelemetry@@QEAAXXZ
 *     ?StartActivity@BackgroundCycleSlideshowGetPossibleValues@PersonalizeSettingsTelemetry@@QEAAXXZ
 *     ?StartActivity@BackgroundCycleSlideshowGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ
 *     ?StartActivity@BackgroundCycleSlideshowSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z
 *     ?StartActivity@BackgroundHistoryGetNamedValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z
 *     ?StartActivity@ColorGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ
 *     ?StartActivity@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXXZ
 *     ?StartActivity@LockScreenChooseBackgroundTypeGetPossibleValues@PersonalizeSettingsTelemetry@@QEAAXXZ
 *     ?StartActivity@LockScreenChooseBackgroundTypeGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ
 *     ?StartActivity@LockScreenChooseBackgroundTypeSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z
 *     ?StartActivity@LockScreenOverlayEnabledGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ
 *     ?StartActivity@LockScreenOverlayEnabledSetValue@PersonalizeSettingsTelemetry@@QEAAXXZ
 *     ?StartActivity@SlideshowDuration_GetValue_PossibleValues@PersonalizeSettingsTelemetry@@QEAAXXZ
 *     ?StartActivity@SlideshowDuration_GetValue_Value@PersonalizeSettingsTelemetry@@QEAAXXZ
 *     ?StartActivity@SlideshowDurationGetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z
 *     ?StartActivity@SlideshowDurationSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z
 *     ?StartActivity@SlideshowSourceManagerGetNamedValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z
 *     ?StartActivity@SlideshowSourceManagerSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z
 * Callees:
 *     ??1Completer@?$static_lazy@VDelayAllocateTLSLogging@@@details@wil@@QEAA@XZ
 *     atexit
 */

void __fastcall wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        __int64 a1)
{
  RTL_SRWLOCK *v1; // rbx
  RTL_SRWLOCK *v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // rdx
  void (*v6)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _QWORD *Ptr; // rcx
  _RTL_RUN_ONCE *v8; // [rsp+20h] [rbp-10h] BYREF
  int v9; // [rsp+28h] [rbp-8h]
  __int64 fPending; // [rsp+50h] [rbp+20h] BYREF
  PSRWLOCK SRWLock; // [rsp+58h] [rbp+28h] BYREF

  v1 = *(RTL_SRWLOCK **)(a1 + 280);
  if ( v1 )
  {
    v3 = v1 + 33;
    AcquireSRWLockExclusive(v3);
    fPending = 0LL;
  }
  else
  {
    v3 = 0LL;
    SRWLock = 0LL;
  }
  v4 = *(_QWORD *)(a1 + 272);
  SRWLock = 0LL;
  LODWORD(fPending) = 0;
  if ( __std_init_once_begin_initialize(
         &`PersonalizeSettingsLogging::Instance'::`2'::wrapper,
         0,
         (PBOOL)&fPending,
         (LPVOID *)&SRWLock)
    && (_DWORD)fPending )
  {
    qword_180408E38 = 0LL;
    dword_180408E44 = 0;
    SRWLock = (PSRWLOCK)&qword_180408E30;
    qword_180408E30 = (__int64)&ImmersiveColorTelemetry::`vftable';
    v8 = &`PersonalizeSettingsLogging::Instance'::`2'::wrapper;
    byte_180408E40 = 0;
    qword_180408E48 = (__int64)&`PersonalizeSettingsLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_1bba30bfe9a362decf44f1c8a8169596_::_lambda_invoker_cdecl_);
    v9 = 0;
    wil::details::static_lazy<DelayAllocateTLSLogging>::Completer::~Completer(&v8, v5, v6);
  }
  Ptr = SRWLock[1].Ptr;
  if ( *(_DWORD *)Ptr > 5u && (Ptr[2] & 0x200000000000LL) != 0 && (Ptr[3] & 0x200000000000LL) == Ptr[3] )
  {
    EventActivityIdControl(3u, (LPGUID)(v4 + 8));
  }
  else
  {
    *(_OWORD *)(v4 + 8) = 0LL;
  }
  *(_DWORD *)v4 = 1;
  if ( v3 )
  {
    ReleaseSRWLockExclusive(v3);
  }
}
