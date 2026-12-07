/*
 * XREFs of ?RmpStartAllModules@@YAJPEAU_RM_SERVICE_GLOBALS@@@Z
 * Callers:
 *     PsmInitializeServiceExtension4
 * Callees:
 *     ?HampManagerStart@@YAJPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     ?RmpRpExtStart@@YAJPEAU_RM_RESOURCE_POLICY_CONTEXT@@@Z
 *     ?RmpSystemNotificationContextStart@@YAJPEAU_RM_SERVICE_GLOBALS@@@Z
 *     ?RmpTelemetrySetTimer@@YAXPEAU_RM_SERVICE_GLOBALS@@KK@Z
 */

__int64 __fastcall RmpStartAllModules(char *CallbackContext)
{
  PWNF_USER_SUBSCRIPTION *v2; // rbx
  NTSTATUS v3; // ebx
  int v4; // ebx
  DWORD TickCount; // eax

  v2 = (PWNF_USER_SUBSCRIPTION *)(CallbackContext + 680);
  RmpAcquireGlobalLock();
  v3 = RtlSubscribeWnfStateChangeNotification(
         v2 + 173,
         WNF_AUDC_CPUSET_ID_SYSTEM,
         0,
         (PWNF_USER_CALLBACK)RmpCpuSetManagerAudioCpuWnfCallback,
         v2,
         0LL,
         0,
         0);
  RmpReleaseGlobalLock();
  if ( v3 >= 0 )
  {
    v3 = RmpSystemNotificationContextStart((HPOWERNOTIFY *)CallbackContext);
    if ( v3 >= 0 )
    {
      RmpAcquireGlobalLock();
      v4 = *((_DWORD *)CallbackContext + 164);
      *((_DWORD *)CallbackContext + 142) = GetTickCount();
      TickCount = GetTickCount();
      RmpTelemetrySetTimer((struct _RM_SERVICE_GLOBALS *)CallbackContext, (v4 & 1) != 0 ? 3600000 : 900000, TickCount);
      RmpReleaseGlobalLock();
      v3 = RmpRpExtStart((struct _RM_RESOURCE_POLICY_CONTEXT *)(CallbackContext + 664));
      if ( v3 >= 0 )
      {
        v3 = HampManagerStart((struct _HOST_ACTIVITY_MANAGER *)(CallbackContext + 2248));
        if ( v3 >= 0 )
        {
          return 0;
        }
      }
    }
  }
  return (unsigned int)v3;
}
