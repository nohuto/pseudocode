/*
 * XREFs of ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 * Callers:
 *     ??$BackgroundTypeChoiceEvent@AEAPEBG@BackgroundChooseBackgroundGetPossibleValues@PersonalizeSettingsTelemetry@@QEAAXAEAPEBG@Z
 *     ??$BackgroundTypeEvent@AEAPEBG@BackgroundChooseBackgroundGetValue@PersonalizeSettingsTelemetry@@QEAAXAEAPEBG@Z
 *     ??$EnrollmentBlocked@AEAY0BL@$$CBG@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0BL@$$CBG@Z
 *     ??$EnrollmentBlocked@AEAY0BN@$$CBG@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0BN@$$CBG@Z
 *     ??$FitChoiceEvent@AEAPEBG@BackgroundChooseFitGetPossibleValues@PersonalizeSettingsTelemetry@@QEAAXAEAPEBG@Z
 *     ??$FitTypeEvent@AEAPEBG@BackgroundChooseFitGetValue@PersonalizeSettingsTelemetry@@QEAAXAEAPEBG@Z
 *     ??$LockScreenBackgroundTypeChoiceEvent@AEAPEBG@LockScreenChooseBackgroundTypeGetPossibleValues@PersonalizeSettingsTelemetry@@QEAAXAEAPEBG@Z
 *     ??$LockScreenBackgroundTypeEvent@AEAPEBG@LockScreenChooseBackgroundTypeGetValue@PersonalizeSettingsTelemetry@@QEAAXAEAPEBG@Z
 *     ??$SettingsAppAdded@PEAG@InputDialTelemetry@InputDial@@SAX$$QEAPEAG@Z
 *     ??$SettingsAppCustomized@PEAG@InputDialTelemetry@InputDial@@SAX$$QEAPEAG@Z
 *     ??$SettingsAppRemoved@PEAG@InputDialTelemetry@InputDial@@SAX$$QEAPEAG@Z
 *     ??$SettingsToolCustomizeBase@AEAY04$$CBG@InputDialTelemetry@InputDial@@SAXAEAY04$$CBG@Z
 *     ??$SettingsToolCustomizeBase@AEAY05$$CBG@InputDialTelemetry@InputDial@@SAXAEAY05$$CBG@Z
 *     ??$SettingsToolCustomizeModifier@AEAY04$$CBG@InputDialTelemetry@InputDial@@SAXAEAY04$$CBG@Z
 *     ??$SettingsToolCustomizeModifier@AEAY05$$CBG@InputDialTelemetry@InputDial@@SAXAEAY05$$CBG@Z
 *     ??$SlideshowDurationChoiceEvent@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@SlideshowDuration_GetValue_PossibleValues@PersonalizeSettingsTelemetry@@QEAAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z
 *     ??$SlideshowDurationChoiceEvent@AEBQEBG@SlideshowDuration_GetValue_Value@PersonalizeSettingsTelemetry@@QEAAXAEBQEBG@Z
 *     ??$TimeChoiceEvent@AEAPEBG@BackgroundCycleSlideshowGetPossibleValues@PersonalizeSettingsTelemetry@@QEAAXAEAPEBG@Z
 *     ??$TimeTypeEvent@AEAPEBG@BackgroundCycleSlideshowGetValue@PersonalizeSettingsTelemetry@@QEAAXAEAPEBG@Z
 *     ??$UnenrollmentBlocked@AEAY0BP@$$CBG@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0BP@$$CBG@Z
 *     ?ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAXPEBDPEAD@Z
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        __int64 a4,
        const WCHAR **a5)
{
  const WCHAR *v7; // rcx
  __int64 v8; // rax
  int v9; // edx
  _EVENT_DATA_DESCRIPTOR v11; // [rsp+30h] [rbp-48h] BYREF
  const WCHAR *v12; // [rsp+50h] [rbp-28h]
  int v13; // [rsp+58h] [rbp-20h]
  int v14; // [rsp+5Ch] [rbp-1Ch]

  v7 = *a5;
  if ( *a5 )
  {
    v8 = -1LL;
    do
    {
      ++v8;
    }
    while ( v7[v8] );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v7 = &pszDefault;
    v9 = 2;
  }
  v12 = v7;
  v13 = v9;
  v14 = 0;
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, a3, 0LL, 3u, &v11);
}
