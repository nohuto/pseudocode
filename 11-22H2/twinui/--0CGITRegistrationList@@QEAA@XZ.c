/*
 * XREFs of ??0CGITRegistrationList@@QEAA@XZ @ 0x180045F8C
 * Callers:
 *     ??0CAppCrusher@@QEAA@XZ @ 0x180044AC4 (--0CAppCrusher@@QEAA@XZ.c)
 *     ??0CBamThrottleSettings@@QEAA@XZ @ 0x180044B90 (--0CBamThrottleSettings@@QEAA@XZ.c)
 *     ??0CCompatibilityPolicyManager@@QEAA@XZ @ 0x180044CD0 (--0CCompatibilityPolicyManager@@QEAA@XZ.c)
 *     ??0CInputHostLayout@@QEAA@XZ @ 0x180044D98 (--0CInputHostLayout@@QEAA@XZ.c)
 *     ??0CImmersiveMonitorManager@@QEAA@XZ @ 0x180044EA8 (--0CImmersiveMonitorManager@@QEAA@XZ.c)
 *     ??0CImmersiveMonitor@@QEAA@PEBUImmersiveMonitorInfo@@KPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z @ 0x180045018 (--0CImmersiveMonitor@@QEAA@PEBUImmersiveMonitorInfo@@KPEAV-$CCoSimpleArray@UPENDING_DISPLAY_CHAN.c)
 *     ??0CImmersiveProxyMonitor@@QEAA@PEAUProxyMonitorInfo@@KPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z @ 0x180045100 (--0CImmersiveProxyMonitor@@QEAA@PEAUProxyMonitorInfo@@KPEAV-$CCoSimpleArray@UPENDING_DISPLAY_CHA.c)
 *     ??0CImmersiveMonitorNotificationServiceProxy@@QEAA@XZ @ 0x1800451E8 (--0CImmersiveMonitorNotificationServiceProxy@@QEAA@XZ.c)
 *     ??0CSyncIAMEventHandler@@QEAA@XZ @ 0x1800452AC (--0CSyncIAMEventHandler@@QEAA@XZ.c)
 *     ??0CRudeWindowManager@@QEAA@XZ @ 0x180045318 (--0CRudeWindowManager@@QEAA@XZ.c)
 *     ??0GlobalRudeWindowNotifications@@QEAA@XZ @ 0x1800453C4 (--0GlobalRudeWindowNotifications@@QEAA@XZ.c)
 *     ??0EDPNotificationHost@@QEAA@XZ @ 0x180045460 (--0EDPNotificationHost@@QEAA@XZ.c)
 *     ??0CImmersiveSettingsCache@@QEAA@XZ @ 0x18004552C (--0CImmersiveSettingsCache@@QEAA@XZ.c)
 *     ??0ShellTargetingTracker@@QEAA@XZ @ 0x180045BFC (--0ShellTargetingTracker@@QEAA@XZ.c)
 *     ??0TabletModeController@@QEAA@XZ @ 0x180045D8C (--0TabletModeController@@QEAA@XZ.c)
 * Callees:
 *     InitializeSRWLock_0 @ 0x18009CB0F (InitializeSRWLock_0.c)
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
