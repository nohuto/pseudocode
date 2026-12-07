/*
 * XREFs of ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z
 * Callers:
 *     ??$MakeAndInitialize@VCAddAppointmentOperation@@UIAddAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@PEAUIAppointment@456@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJPEAPEAUIAddAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@$$QEAPEAUIAppointment@567@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z
 *     ??$MakeAndInitialize@VCFileRemovedEventArgs@@UIFileRemovedEventArgs@Provider@Pickers@Storage@Windows@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIFileRemovedEventArgs@Provider@Pickers@Storage@Windows@@AEAPEBG@Z
 *     ?_CreateAsyncOperation@CAlarmApplicationManagerStatics@@AEAAJPEAUHWND__@@PEBGPEAPEAU?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z
 *     ?_CreateAsyncOperation@CLockScreenStatics@@AEAAJPEAUHWND__@@PEBGPEAPEAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z
 *     ?_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ
 *     ?GetAppName@CAppInstanceView@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?GetSettingsIdentifier@CAppInstanceView@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?InitializeProcessInformation@CDeviceSettingsProvider@@AEAAJK@Z
 *     ?InitializeProcessInformation@CSyncSettingsProvider@@AEAAJK@Z
 *     ?OnSaveFileNameChanged@CAppInstanceView@@UEAAJPEBG@Z
 *     ?put_Title@CCachedFileUpdaterUI@@UEAAJPEAUHSTRING__@@@Z
 *     ?RuntimeClassInitialize@?$CItemRemovedEventArgsBase@UIFileRemovedEventArgs@Provider@Pickers@Storage@Windows@@@@UEAAJPEBG@Z
 *     ?RuntimeClassInitialize@CDeviceActivatedEventArgs@@QEAAJPEBG0@Z
 *     ?RuntimeClassInitialize@CRemoveAppointmentOperation@@QEAAJPEBG0PEAVCAppointmentHostedWindowActivationInfo@@@Z
 *     ?RuntimeClassInitialize@CRemoveAppointmentOperation@@QEAAJPEBGUDateTime@Foundation@Windows@@0PEAVCAppointmentHostedWindowActivationInfo@@@Z
 *     ?RuntimeClassInitialize@CReplaceAppointmentOperation@@QEAAJPEBGPEAUIAppointment@Appointments@ApplicationModel@Windows@@0PEAVCAppointmentHostedWindowActivationInfo@@@Z
 *     ?RuntimeClassInitialize@CReplaceAppointmentOperation@@QEAAJPEBGPEAUIAppointment@Appointments@ApplicationModel@Windows@@UDateTime@Foundation@5@0PEAVCAppointmentHostedWindowActivationInfo@@@Z
 *     ?s_InitializePickerParams@CStorageLibraryUI@@CAJPEAUIShellItem@@PEAVCPickerParameters@@@Z
 *     ?SetAddOperationResult@CAppointmentHostedWindowActivationInfo@@QEAAJPEBG@Z
 *     ?SetAppLaunchModeAndStartLocationPath@CAppInstanceView@@UEAAJW4HOSTED_APP_LAUNCH_MODE@@PEBG@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::String::_InitializeHelper(HSTRING *this, const unsigned __int16 *a2)
{
  unsigned __int64 v2; // rax
  HRESULT v4; // ebx
  HSTRING v5; // rcx
  HSTRING string; // [rsp+40h] [rbp+18h] BYREF

  string = 0LL;
  v2 = -1LL;
  do
  {
    ++v2;
  }
  while ( a2[v2] );
  if ( v2 > 0xFFFFFFFF )
  {
    return (unsigned int)-2147024362;
  }
  else
  {
    v4 = WindowsCreateString(a2, v2, &string);
    if ( v4 >= 0 )
    {
      v5 = *this;
      *this = string;
      WindowsDeleteString(v5);
    }
  }
  return (unsigned int)v4;
}
