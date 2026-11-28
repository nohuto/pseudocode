/*
 * XREFs of ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x18015D864
 * Callers:
 *     ?ReportCompleted@CAddAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z @ 0x18015E860 (-ReportCompleted@CAddAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?ReportCompleted@CReplaceAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z @ 0x18015E8E0 (-ReportCompleted@CReplaceAppointmentOperation@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@5@W4Placement@Popups@UI@5@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@75@@Z @ 0x18015FF20 (-_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@App.c)
 *     ?_CompleteAction@CReplaceAppointmentOperation@@AEAAJXZ @ 0x180160418 (-_CompleteAction@CReplaceAppointmentOperation@@AEAAJXZ.c)
 *     ?_CompleteAction@CRemoveAppointmentOperation@@AEAAJ_N@Z @ 0x180160484 (-_CompleteAction@CRemoveAppointmentOperation@@AEAAJ_N@Z.c)
 *     ?_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@@PEAPEAG@Z @ 0x180160804 (-_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@.c)
 *     ?_RemoveAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@URect@Foundation@Windows@@W4Placement@Popups@UI@5@PEAUDateTime@45@PEAPEAU?$IAsyncOperation@_N@45@@Z @ 0x1801608C0 (-_RemoveAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@URect@Foundatio.c)
 *     ?_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@6@W4Placement@Popups@UI@6@PEAUDateTime@86@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z @ 0x180160AB8 (-_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@PEAUIAppointme.c)
 *     ?_ValidateAppointmentOrganzierAndInvitees@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x180161138 (-_ValidateAppointmentOrganzierAndInvitees@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appo.c)
 *     ?_ValidateAppointmentPropertyValues@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x180161500 (-_ValidateAppointmentPropertyValues@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointmen.c)
 *     ?_ValidateAppointmentRecurrence@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x1801616C4 (-_ValidateAppointmentRecurrence@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@A.c)
 *     ?_CheckAlarmCapable@CAlarmApplicationManagerStatics@@AEAAJPEBG@Z @ 0x1802ACB44 (-_CheckAlarmCapable@CAlarmApplicationManagerStatics@@AEAAJPEBG@Z.c)
 *     ?GetCallerWindow@@YAJPEAPEAUHWND__@@@Z @ 0x1802AD2E4 (-GetCallerWindow@@YAJPEAPEAUHWND__@@@Z.c)
 *     ?_CheckLockScreenCapable@CLockScreenStatics@@AEAAJPEBG@Z @ 0x1802AF874 (-_CheckLockScreenCapable@CLockScreenStatics@@AEAAJPEBG@Z.c)
 *     ?_RemoveAccess@CLockScreenStatics@@AEAAJPEBG@Z @ 0x1802AFB28 (-_RemoveAccess@CLockScreenStatics@@AEAAJPEBG@Z.c)
 *     ?put_Title@CCachedFileUpdaterUI@@UEAAJPEAUHSTRING__@@@Z @ 0x180323020 (-put_Title@CCachedFileUpdaterUI@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?ReportError@CSharePlatformHost@@UEAAXW4ShareError@@J@Z @ 0x180378990 (-ReportError@CSharePlatformHost@@UEAAXW4ShareError@@J@Z.c)
 *     ?InitializeFromQuickLink@CQuickLinkInfoPriv@@QEAAJPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x18037EBC4 (-InitializeFromQuickLink@CQuickLinkInfoPriv@@QEAAJPEAUIQuickLink@ShareTarget@DataTransfer@Applic.c)
 *     ?_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x180392C34 (-_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z.c)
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
    v4 = (HINSTANCE)&_ImageBase;
  StringW = LoadStringW(v4, a3, (LPWSTR)&Buffer, 0);
  if ( StringW )
    RoOriginateErrorW(a1, StringW, Buffer);
}
