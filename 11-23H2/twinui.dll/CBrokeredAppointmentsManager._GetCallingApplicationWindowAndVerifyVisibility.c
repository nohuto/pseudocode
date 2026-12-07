/*
 * XREFs of ?_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@@PEAPEAG@Z
 * Callers:
 *     ?_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@5@W4Placement@Popups@UI@5@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@75@@Z
 *     ?_RemoveAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@URect@Foundation@Windows@@W4Placement@Popups@UI@5@PEAUDateTime@45@PEAPEAU?$IAsyncOperation@_N@45@@Z
 *     ?_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@6@W4Placement@Popups@UI@6@PEAUDateTime@86@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z
 *     ?ShowTimeFrameAsync@CBrokeredAppointmentsManager@@UEAAJUDateTime@Foundation@Windows@@UTimeSpan@34@PEAPEAUIAsyncAction@34@@Z
 * Callees:
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z
 *     ?GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z
 *     ?ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity@@YAJPEBG@Z
 */

__int64 __fastcall CBrokeredAppointmentsManager::_GetCallingApplicationWindowAndVerifyVisibility(
        HWND *this,
        unsigned __int16 **a2)
{
  unsigned __int16 **v4; // rdx
  int CallingProcessAppId; // eax
  const unsigned __int16 *v6; // rdx
  unsigned __int16 *v7; // rbx
  int CoreWindowHandleForCallingThread; // edi
  signed int ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground; // eax
  HWND *v10; // rdx
  unsigned __int16 *v11; // rax
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF

  *this = 0LL;
  if ( a2 )
  {
    *a2 = 0LL;
  }
  pv = 0LL;
  CoTaskMemFree(0LL);
  CallingProcessAppId = CallerIdentity::GetCallingProcessAppId((CallerIdentity *)&pv, v4);
  v7 = (unsigned __int16 *)pv;
  CoreWindowHandleForCallingThread = CallingProcessAppId;
  if ( CallingProcessAppId >= 0 )
  {
    ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = CallerIdentity::ApiPolicyChecker::ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(
                                                                        (struct IUnknown *)pv,
                                                                        v6);
    CoreWindowHandleForCallingThread = ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground;
    if ( ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground >= 0 )
    {
      CoreWindowHandleForCallingThread = CallerIdentity::GetCoreWindowHandleForCallingThread(
                                           (CallerIdentity *)this,
                                           v10);
      if ( CoreWindowHandleForCallingThread >= 0 && a2 )
      {
        v11 = v7;
        v7 = 0LL;
        *a2 = v11;
      }
    }
    else
    {
      OriginateErrorWithResourceString(ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground, 0LL, 0x2BC2u);
    }
  }
  CoTaskMemFree(v7);
  return (unsigned int)CoreWindowHandleForCallingThread;
}
