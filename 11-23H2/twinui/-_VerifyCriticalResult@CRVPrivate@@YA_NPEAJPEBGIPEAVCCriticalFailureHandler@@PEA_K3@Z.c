/*
 * XREFs of ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x180077F8C
 * Callers:
 *     ?RuntimeClassInitialize@CShellExperienceDispatcher@@QEAAJXZ @ 0x180018210 (-RuntimeClassInitialize@CShellExperienceDispatcher@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@TouchpadGestureComponent@@QEAAJXZ @ 0x180019C24 (-RuntimeClassInitialize@TouchpadGestureComponent@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@CApplicationPreLaunchNotifications@@QEAAJXZ @ 0x18001B04C (-RuntimeClassInitialize@CApplicationPreLaunchNotifications@@QEAAJXZ.c)
 *     ?SubscribeToServices@CApplicationPreLaunchNotifications@@UEAAJPEAUIServiceProvider@@@Z @ 0x18001E7B0 (-SubscribeToServices@CApplicationPreLaunchNotifications@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CProjectionManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18001E8E0 (-SubscribeToServices@CProjectionManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CNotificationManager@@QEAAJXZ @ 0x18004AB1C (-RuntimeClassInitialize@CNotificationManager@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@TouchpadActionsComponent@@QEAAJXZ @ 0x18006EEFC (-RuntimeClassInitialize@TouchpadActionsComponent@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@CBamThrottleSettings@@QEAAJXZ @ 0x180077A24 (-RuntimeClassInitialize@CBamThrottleSettings@@QEAAJXZ.c)
 *     ?SubscribeToServices@CBamThrottleSettings@@UEAAJPEAUIServiceProvider@@@Z @ 0x180077B20 (-SubscribeToServices@CBamThrottleSettings@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CProjectionManager@@QEAAJXZ @ 0x180079254 (-RuntimeClassInitialize@CProjectionManager@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@CShellExperienceManagerFactory@@QEAAJXZ @ 0x18007EF5C (-RuntimeClassInitialize@CShellExperienceManagerFactory@@QEAAJXZ.c)
 *     ?PerformDelayedInitialization@CImmersiveProxyMonitor@@EEAAJXZ @ 0x180081B90 (-PerformDelayedInitialization@CImmersiveProxyMonitor@@EEAAJXZ.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18003B5C4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z @ 0x1803F2930 (-HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z.c)
 */

bool __fastcall CRVPrivate::_VerifyCriticalResult(
        CRVPrivate *this,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        __int64 a4,
        struct CCriticalFailureHandler *a5)
{
  unsigned int v5; // edi
  unsigned __int64 *v9; // [rsp+28h] [rbp-10h]
  __int64 v10; // [rsp+58h] [rbp+20h] BYREF

  v10 = a4;
  v5 = (unsigned int)a3;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, (const WCHAR *)L"FakeFailure", (unsigned int *)&v10) >= 0 )
    {
      switch ( (_DWORD)v10 )
      {
        case 2:
          *(_DWORD *)this = -2023406815;
          break;
        case 3:
          *(_DWORD *)this = -2023406814;
          break;
        case 4:
          *(_DWORD *)this = -2147418094;
          break;
        case 5:
          *(_DWORD *)this = -2147022986;
          break;
      }
    }
    CRVPrivate::cfhImmersiveShellStartup = 1;
  }
  if ( *(int *)this < 0 && *(_DWORD *)this != -2147024882 && *(_DWORD *)this != -2144862209 )
    CCriticalFailureHandler::HandleFailure(this, (int *)this, a2, v5, (unsigned __int64 *)a5, v9);
  return *(_DWORD *)this >= 0;
}
