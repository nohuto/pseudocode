/*
 * XREFs of ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z
 * Callers:
 *     ?_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@5@W4Placement@Popups@UI@5@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@75@@Z
 *     ?_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z
 *     ?_CheckAlarmCapable@CAlarmApplicationManagerStatics@@AEAAJPEBG@Z
 *     ?_CheckLockScreenCapable@CLockScreenStatics@@AEAAJPEBG@Z
 *     ?_CompleteAction@CRemoveAppointmentOperation@@AEAAJ_N@Z
 *     ?_CompleteAction@CReplaceAppointmentOperation@@AEAAJXZ
 *     ?_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@@PEAPEAG@Z
 *     ?_RemoveAccess@CLockScreenStatics@@AEAAJPEBG@Z
 *     ?_RemoveAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@URect@Foundation@Windows@@W4Placement@Popups@UI@5@PEAUDateTime@45@PEAPEAU?$IAsyncOperation@_N@45@@Z
 *     ?_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@6@W4Placement@Popups@UI@6@PEAUDateTime@86@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z
 *     ?_ValidateAppointmentOrganzierAndInvitees@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z
 *     ?_ValidateAppointmentPropertyValues@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z
 *     ?_ValidateAppointmentRecurrence@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z
 *     ?GetCallerWindow@@YAJPEAPEAUHWND__@@@Z
 *     ?InitializeFromQuickLink@CQuickLinkInfoPriv@@QEAAJPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z
 *     ?put_Title@CCachedFileUpdaterUI@@UEAAJPEAUHSTRING__@@@Z
 *     ?ReportCompleted@CAddAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z
 *     ?ReportCompleted@CReplaceAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z
 *     ?ReportError@CSharePlatformHost@@UEAAXW4ShareError@@J@Z
 * Callees:
 *     <none>
 */

void __fastcall OriginateErrorWithResourceString(unsigned int a1, HINSTANCE a2, UINT a3)
{
  HINSTANCE v4; // r10
  unsigned int StringW; // eax
  __int64 Buffer; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  if ( !a2 )
  {
    v4 = (HINSTANCE)&_ImageBase;
  }
  StringW = LoadStringW(v4, a3, (LPWSTR)&Buffer, 0);
  if ( StringW )
  {
    RoOriginateErrorW(a1, StringW, Buffer);
  }
}
