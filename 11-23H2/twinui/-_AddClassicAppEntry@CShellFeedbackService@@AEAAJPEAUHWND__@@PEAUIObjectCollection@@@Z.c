/*
 * XREFs of ?_AddClassicAppEntry@CShellFeedbackService@@AEAAJPEAUHWND__@@PEAUIObjectCollection@@@Z @ 0x18025CE30
 * Callers:
 *     ?GetRunningApps@CShellFeedbackService@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x18010A840 (-GetRunningApps@CShellFeedbackService@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?_AddLauncherEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveLauncher@@PEAUIObjectCollection@@@Z @ 0x18025D0F8 (-_AddLauncherEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveLauncher@@PEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     memset_0 @ 0x18009C819 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHExePathFromPid@@YAJKPEAGI@Z @ 0x18025CB20 (-SHExePathFromPid@@YAJKPEAGI@Z.c)
 *     ?_GetFeedbackContextFromExePath@CShellFeedbackService@@AEAAJPEBGPEAPEAUIFeedbackHubApp@@@Z @ 0x18025D1A0 (-_GetFeedbackContextFromExePath@CShellFeedbackService@@AEAAJPEBGPEAPEAUIFeedbackHubApp@@@Z.c)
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
      FeedbackContextFromExePath = (unsigned __int16)LastError | 0x80070000;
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
      FeedbackContextFromExePath = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD))a3->lpVtbl->AddObject)(
                                     a3,
                                     *(_QWORD *)dwProcessId);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)dwProcessId);
  }
  return (unsigned int)FeedbackContextFromExePath;
}
