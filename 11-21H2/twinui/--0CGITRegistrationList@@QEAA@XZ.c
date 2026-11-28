/*
 * XREFs of ??0CGITRegistrationList@@QEAA@XZ @ 0x180041C98
 * Callers:
 *     ??0CAppCrusher@@QEAA@XZ @ 0x18001CE14 (--0CAppCrusher@@QEAA@XZ.c)
 *     ??0BroadcastDVRComponent@@QEAA@XZ @ 0x18002775C (--0BroadcastDVRComponent@@QEAA@XZ.c)
 *     ??0CImmersiveSettingsCache@@QEAA@XZ @ 0x18003C214 (--0CImmersiveSettingsCache@@QEAA@XZ.c)
 *     ??0CInputHostLayout@@QEAA@XZ @ 0x18003D308 (--0CInputHostLayout@@QEAA@XZ.c)
 *     ??0ShellTargetingTracker@@QEAA@XZ @ 0x1800418A0 (--0ShellTargetingTracker@@QEAA@XZ.c)
 *     ??0GlobalRudeWindowNotifications@@QEAA@XZ @ 0x180041A28 (--0GlobalRudeWindowNotifications@@QEAA@XZ.c)
 *     ??0TabletModeController@@QEAA@XZ @ 0x180041AC4 (--0TabletModeController@@QEAA@XZ.c)
 *     ??0EDPNotificationHost@@QEAA@XZ @ 0x180041CD0 (--0EDPNotificationHost@@QEAA@XZ.c)
 *     ??0CRudeWindowManager@@QEAA@XZ @ 0x180041F38 (--0CRudeWindowManager@@QEAA@XZ.c)
 *     ??0CSyncIAMEventHandler@@QEAA@XZ @ 0x1800422A4 (--0CSyncIAMEventHandler@@QEAA@XZ.c)
 *     ??0CImmersiveMonitorNotificationServiceProxy@@QEAA@XZ @ 0x1800423E0 (--0CImmersiveMonitorNotificationServiceProxy@@QEAA@XZ.c)
 *     ??0CImmersiveMonitorManager@@QEAA@XZ @ 0x180042590 (--0CImmersiveMonitorManager@@QEAA@XZ.c)
 *     ??0CBamThrottleSettings@@QEAA@XZ @ 0x180082744 (--0CBamThrottleSettings@@QEAA@XZ.c)
 *     ??0CImmersiveMonitor@@QEAA@PEBUImmersiveMonitorInfo@@KPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z @ 0x180088074 (--0CImmersiveMonitor@@QEAA@PEBUImmersiveMonitorInfo@@KPEAV-$CCoSimpleArray@UPENDING_DISPLAY_CHAN.c)
 *     ??0CImmersiveProxyMonitor@@QEAA@PEAUProxyMonitorInfo@@KPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z @ 0x18008815C (--0CImmersiveProxyMonitor@@QEAA@PEAUProxyMonitorInfo@@KPEAV-$CCoSimpleArray@UPENDING_DISPLAY_CHA.c)
 *     ??0CCompatibilityPolicyManager@@QEAA@XZ @ 0x18008CD68 (--0CCompatibilityPolicyManager@@QEAA@XZ.c)
 *     ??0CApplicationTargetingTracker@@QEAA@XZ @ 0x18008FDF0 (--0CApplicationTargetingTracker@@QEAA@XZ.c)
 * Callees:
 *     InitializeSRWLock_0 @ 0x1800AB00F (InitializeSRWLock_0.c)
 */

CGITRegistrationList *__fastcall CGITRegistrationList::CGITRegistrationList(CGITRegistrationList *this)
{
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  InitializeSRWLock_0((PSRWLOCK)this + 1);
  return this;
}
