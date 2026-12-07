/*
 * XREFs of ??0hstring@winrt@@QEAA@PEBG@Z
 * Callers:
 *     ??$?0AEBQEBGAEBQEBG$0A@@?$pair@$$CBUhstring@winrt@@U12@@std@@QEAA@AEBQEBG0@Z
 *     ??$make@UWidgetInteractionAnalyticsInfo@LockScreenWidgetSetting@Personalization@SystemSettings@@AEBQEBGV?$map@Uhstring@winrt@@U12@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@U12@@std@@@4@@std@@@winrt@@YA?A_PAEBQEBG$$QEAV?$map@Uhstring@winrt@@U12@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@U12@@std@@@4@@std@@@Z
 *     ??0LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@QEAA@XZ
 *     ??4hstring@winrt@@QEAAAEAU01@QEBG@Z
 *     ?AddShellExperienceCapability@LockScreenHelper@Personalization@SystemSettings@@SAJXZ
 *     ?AddWidgetAndPositionToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z
 *     ?AreStickersOnCurrentWallpaper@@YA_NXZ
 *     ?AreStickersPresentOnWallpaper@@YA_NUhstring@winrt@@@Z
 *     ?HandleNotification@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z
 *     ?HandleNotification@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAXAEAUCopilotHWKeyNotificationItem@DataModel@3@@Z
 *     ?Invoke@TextInput_CopilotHWKeyAppPicker@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z
 *     ?IsEdgePackageInstalled@LockScreenWidgetPackageHelperBase@@IEAA_NXZ
 *     ?RemoveStickersFromCurrentWallpaper@@YAXXZ
 *     ?ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z
 *     ?SetAppsList@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAA?AV?$vector@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@XZ
 *     ?SetProperty@LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 *     ?SetProperty@TextInput_CopilotHWKeyAppPicker@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 *     ?SetValue@LockScreenWidgetsRecommendationsEnabled@Personalization@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 *     ?TriggerCancel@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@QEAAXXZ
 *     ?TryInstallAsync@LockScreenWidgetPackageHelperBase@@QEAA?AUIAsyncAction@Foundation@Windows@winrt@@V?$function@$$A6AXAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@Z@std@@0@Z
 *     ?UpdateInstallationState@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAAXW4AppInstallState@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@Z
 *     SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1
 *     SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_0
 *     SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1
 * Callees:
 *     _CxxThrowException_0
 *     _o___std_exception_copy_0
 *     memcpy_s_0
 *     WINRT_IMPL_GetProcessHeap
 *     WINRT_IMPL_HeapAlloc
 */

winrt::hstring *__fastcall winrt::hstring::hstring(winrt::hstring *this, const unsigned __int16 *a2)
{
  __int64 v2; // rbx
  char *v4; // rdi
  HANDLE ProcessHeap; // rax
  char *v7; // rax
  char *v8; // r14
  const char *v10; // [rsp+20h] [rbp-40h] BYREF
  char v11; // [rsp+28h] [rbp-38h]
  int v12; // [rsp+29h] [rbp-37h]
  __int16 v13; // [rsp+2Dh] [rbp-33h]
  char v14; // [rsp+2Fh] [rbp-31h]
  void **pExceptionObject; // [rsp+30h] [rbp-30h] BYREF
  __int128 v16; // [rsp+38h] [rbp-28h] BYREF
  _QWORD v17[3]; // [rsp+48h] [rbp-18h] BYREF

  v2 = -1LL;
  v4 = 0LL;
  do
  {
    ++v2;
  }
  while ( a2[v2] );
  if ( (_DWORD)v2 )
  {
    if ( 2 * (unsigned __int64)(unsigned int)v2 + 32 > 0xFFFFFFFF )
    {
      pExceptionObject = &std::exception::`vftable';
      v10 = "length";
      v11 = 1;
      v12 = 0;
      v13 = 0;
      v14 = 0;
      v16 = 0LL;
      o___std_exception_copy_0((__int64)&v10, (__int64)&v16);
      pExceptionObject = &std::logic_error::`vftable';
      throw (std::invalid_argument *)&pExceptionObject;
    }
    ProcessHeap = WINRT_IMPL_GetProcessHeap();
    v7 = (char *)WINRT_IMPL_HeapAlloc(ProcessHeap, 0, 2LL * (unsigned int)v2 + 32);
    v8 = v7;
    if ( !v7 )
    {
      v17[2] = 0LL;
      v17[1] = "bad allocation";
      v17[0] = &std::bad_alloc::`vftable';
      throw (std::bad_alloc *)v17;
    }
    *(_DWORD *)v7 = 0;
    *((_QWORD *)v7 + 2) = v7 + 28;
    *((_DWORD *)v7 + 1) = v2;
    _InterlockedExchange((volatile __int32 *)v7 + 6, 1);
    *(_WORD *)&v7[2 * (unsigned int)v2 + 28] = 0;
    memcpy_s_0(v7 + 28, 2LL * (unsigned int)v2, a2, 2LL * (unsigned int)v2);
    v4 = v8;
  }
  *(_QWORD *)this = v4;
  return this;
}
