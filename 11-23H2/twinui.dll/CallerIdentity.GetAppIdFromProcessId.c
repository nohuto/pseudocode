/*
 * XREFs of ?GetAppIdFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z
 * Callers:
 *     ?_GetAppIdAndVisibility@CPrivacyUIController@@CAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEAUIImmersiveApplicationArrayService@@PEAPEAGPEAW4_AppUsingCameraVisibility@1@@Z
 *     ?_GetAppIdAndVisibility@PrivacyFlyoutHelper@@CAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEAUIImmersiveApplicationArrayService@@PEAPEAGPEAW4_AppUsingCameraVisibility@1@@Z
 *     ?GetAppIdFromProcessId@UserAwareCallerIdentity@@YAJKPEAPEAG@Z
 * Callees:
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z
 */

__int64 __fastcall CallerIdentity::GetAppIdFromProcessId(DWORD dwProcessId, _QWORD *a2, unsigned __int16 **a3)
{
  HANDLE v4; // rbx
  unsigned __int16 **v5; // r8
  signed int LastError; // eax
  int ProcessAppId; // edi

  *a2 = 0LL;
  v4 = OpenProcess(0x1000u, 0, dwProcessId);
  if ( v4 )
  {
    goto LABEL_5;
  }
  LastError = GetLastError();
  ProcessAppId = LastError;
  if ( LastError > 0 )
  {
    ProcessAppId = (unsigned __int16)LastError | 0x80070000;
  }
  if ( ProcessAppId >= 0 )
  {
LABEL_5:
    ProcessAppId = CallerIdentity::GetProcessAppId(v4, a2, v5);
    if ( v4 && v4 != (HANDLE)-1LL )
    {
      CloseHandle(v4);
    }
  }
  return (unsigned int)ProcessAppId;
}
