/*
 * XREFs of ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z
 * Callers:
 *     ?_ComputeApplicationId@CApplicationManager@@AEAAJPEAUHSHELL_DATA@1@@Z
 *     ?BeginFrameRecovery@CApplicationFrameService@@UEAAJXZ
 *     ?DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YA_NW4LaunchRequirement@12@PEBGPEAUHWND__@@@Z
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ?GetAppIdFromWindow@TouchKeyboardExperienceManager@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUHWND__@@@Z
 *     ?GetApplicationId@CImmersiveApplicationWindow@@UEAAJPEAPEAG@Z
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z
 *     ?TryGetTileIdForWindow@JointResize@@AEAA?AUTileId@StartScreen@UI@WindowsUdk@winrt@@PEAUHWND__@@@Z
 *     ?UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AEAAJXZ
 * Callees:
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z
 *     ?GetWeakWindowAppId@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CallerIdentity::GetImmersiveAppIdFromWindow(
        CallerIdentity *this,
        unsigned int **a2,
        unsigned __int16 **a3)
{
  const char *v5; // r9
  wil::details *v6; // rcx
  char *v7; // rbx
  unsigned __int16 **v8; // r8
  const char *v9; // r9
  int ProcessAppId; // edi
  int WeakWindowAppId; // eax
  int LastError; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  DWORD dwProcessId; // [rsp+38h] [rbp+10h] BYREF
  _PROCESS_UICONTEXT_INFORMATION UIContext; // [rsp+40h] [rbp+18h] BYREF

  *a2 = 0LL;
  if ( !GetWindowThreadProcessId((HWND)this, &dwProcessId) )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x6B,
             (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity_window.cpp",
             v5);
  }
  v7 = (char *)OpenProcess(0x1000u, 0, dwProcessId);
  if ( ((unsigned __int64)(v7 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    UIContext = 0LL;
    if ( GetProcessUIContextInformation(v7, &UIContext) )
    {
      if ( UIContext.ProcessUIContext == PROCESS_UICONTEXT_IMMERSIVE_BROKER
        && (WeakWindowAppId = CallerIdentity::GetWeakWindowAppId(this, a2, v8),
            ProcessAppId = WeakWindowAppId,
            WeakWindowAppId < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          120LL,
          (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity_window.cpp",
          (const char *)(unsigned int)WeakWindowAppId);
      }
      else if ( *a2 || (ProcessAppId = CallerIdentity::GetProcessAppId(v7, a2, v8), ProcessAppId >= 0) )
      {
        ProcessAppId = 0;
      }
      goto LABEL_7;
    }
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x71,
                  (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity_window.cpp",
                  v9);
  }
  else
  {
    LastError = wil::details::GetLastErrorFailHr(v6);
  }
  ProcessAppId = LastError;
LABEL_7:
  if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v7);
  }
  return (unsigned int)ProcessAppId;
}
