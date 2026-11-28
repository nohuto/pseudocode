/*
 * XREFs of ??0CGITRegistrationList@@QEAA@XZ @ 0x180045F6C
 * Callers:
 *     ??0CAppCrusher@@QEAA@XZ @ 0x180044AA4 (--0CAppCrusher@@QEAA@XZ.c)
 *     ??0CBamThrottleSettings@@QEAA@XZ @ 0x180044B70 (--0CBamThrottleSettings@@QEAA@XZ.c)
 *     ??0CCompatibilityPolicyManager@@QEAA@XZ @ 0x180044CB0 (--0CCompatibilityPolicyManager@@QEAA@XZ.c)
 *     ??0CInputHostLayout@@QEAA@XZ @ 0x180044D78 (--0CInputHostLayout@@QEAA@XZ.c)
 *     ??0CImmersiveMonitorManager@@QEAA@XZ @ 0x180044E88 (--0CImmersiveMonitorManager@@QEAA@XZ.c)
 *     ??0CImmersiveMonitor@@QEAA@PEBUImmersiveMonitorInfo@@KPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z @ 0x180044FF8 (--0CImmersiveMonitor@@QEAA@PEBUImmersiveMonitorInfo@@KPEAV-$CCoSimpleArray@UPENDING_DISPLAY_CHAN.c)
 *     ??0CImmersiveProxyMonitor@@QEAA@PEAUProxyMonitorInfo@@KPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z @ 0x1800450E0 (--0CImmersiveProxyMonitor@@QEAA@PEAUProxyMonitorInfo@@KPEAV-$CCoSimpleArray@UPENDING_DISPLAY_CHA.c)
 *     ??0CImmersiveMonitorNotificationServiceProxy@@QEAA@XZ @ 0x1800451C8 (--0CImmersiveMonitorNotificationServiceProxy@@QEAA@XZ.c)
 *     ??0CSyncIAMEventHandler@@QEAA@XZ @ 0x18004528C (--0CSyncIAMEventHandler@@QEAA@XZ.c)
 *     ??0CRudeWindowManager@@QEAA@XZ @ 0x1800452F8 (--0CRudeWindowManager@@QEAA@XZ.c)
 *     ??0GlobalRudeWindowNotifications@@QEAA@XZ @ 0x1800453A4 (--0GlobalRudeWindowNotifications@@QEAA@XZ.c)
 *     ??0EDPNotificationHost@@QEAA@XZ @ 0x180045440 (--0EDPNotificationHost@@QEAA@XZ.c)
 *     ??0CImmersiveSettingsCache@@QEAA@XZ @ 0x18004550C (--0CImmersiveSettingsCache@@QEAA@XZ.c)
 *     ??0ShellTargetingTracker@@QEAA@XZ @ 0x180045BDC (--0ShellTargetingTracker@@QEAA@XZ.c)
 *     ??0TabletModeController@@QEAA@XZ @ 0x180045D6C (--0TabletModeController@@QEAA@XZ.c)
 * Callees:
 *     InitializeSRWLock_0 @ 0x18009C9BF (InitializeSRWLock_0.c)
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
