/*
 * XREFs of ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z
 * Callers:
 *     ?PerformDelayedInitialization@CImmersiveProxyMonitor@@EEAAJXZ
 *     ?RuntimeClassInitialize@CApplicationPreLaunchNotifications@@QEAAJXZ
 *     ?RuntimeClassInitialize@CBamThrottleSettings@@QEAAJXZ
 *     ?RuntimeClassInitialize@CNotificationManager@@QEAAJXZ
 *     ?RuntimeClassInitialize@CProjectionManager@@QEAAJXZ
 *     ?RuntimeClassInitialize@CShellExperienceDispatcher@@QEAAJXZ
 *     ?RuntimeClassInitialize@CShellExperienceManagerFactory@@QEAAJXZ
 *     ?RuntimeClassInitialize@TouchpadActionsComponent@@QEAAJXZ
 *     ?RuntimeClassInitialize@TouchpadGestureComponent@@QEAAJXZ
 *     ?SubscribeToServices@CApplicationPreLaunchNotifications@@UEAAJPEAUIServiceProvider@@@Z
 *     ?SubscribeToServices@CBamThrottleSettings@@UEAAJPEAUIServiceProvider@@@Z
 *     ?SubscribeToServices@CProjectionManager@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 */

bool __fastcall CRVPrivate::_VerifyCriticalResult(
        CRVPrivate *this,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        __int64 a4,
        struct CCriticalFailureHandler *a5)
{
  int v5; // edi
  __int64 v9; // [rsp+58h] [rbp+20h] BYREF

  v9 = a4;
  v5 = (int)a3;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    if ( SHRegGetDWORD(HKEY_LOCAL_MACHINE, lpSubKey, L"FakeFailure", (unsigned int *)&v9) >= 0 )
    {
      switch ( (_DWORD)v9 )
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
  {
    CCriticalFailureHandler::HandleFailure(this, (int *)this, a2, v5, (unsigned __int64 *)a5);
  }
  return *(_DWORD *)this >= 0;
}
