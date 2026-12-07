/*
 * XREFs of ?_AddClassicAppEntry@CShellFeedbackService@@AEAAJPEAUHWND__@@PEAUIObjectCollection@@@Z
 * Callers:
 *     ?_AddLauncherEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveLauncher@@PEAUIObjectCollection@@@Z
 *     ?GetRunningApps@CShellFeedbackService@@UEAAJPEAPEAUIObjectArray@@@Z
 * Callees:
 *     ?_GetFeedbackContextFromExePath@CShellFeedbackService@@AEAAJPEBGPEAPEAUIFeedbackHubApp@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?SHExePathFromPid@@YAJKPEAGI@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellFeedbackService::_AddClassicAppEntry(
        CShellFeedbackService *this,
        HWND a2,
        struct IObjectCollection *a3)
{
  int FeedbackContextFromExePath; // ebx
  signed int LastError; // eax
  CShellFeedbackService *v7; // rcx
  DWORD dwProcessId[2]; // [rsp+20h] [rbp-238h] BYREF
  unsigned __int16 v10; // [rsp+30h] [rbp-228h] BYREF
  _BYTE v11[526]; // [rsp+32h] [rbp-226h] BYREF

  memset_0(v11, 0, 0x206uLL);
  v10 = 0;
  if ( GetWindowThreadProcessId(a2, dwProcessId) )
  {
    FeedbackContextFromExePath = SHExePathFromPid(dwProcessId[0], (char *)&v10);
  }
  else
  {
    LastError = GetLastError();
    FeedbackContextFromExePath = LastError;
    if ( LastError > 0 )
    {
      FeedbackContextFromExePath = (unsigned __int16)LastError | 0x80070000;
    }
  }
  if ( FeedbackContextFromExePath >= 0 )
  {
    *(_QWORD *)dwProcessId = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)dwProcessId);
    FeedbackContextFromExePath = CShellFeedbackService::_GetFeedbackContextFromExePath(
                                   v7,
                                   &v10,
                                   (struct IFeedbackHubApp **)dwProcessId);
    if ( FeedbackContextFromExePath >= 0 )
    {
      FeedbackContextFromExePath = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD))a3->lpVtbl->AddObject)(
                                     a3,
                                     *(_QWORD *)dwProcessId);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)dwProcessId);
  }
  return (unsigned int)FeedbackContextFromExePath;
}
