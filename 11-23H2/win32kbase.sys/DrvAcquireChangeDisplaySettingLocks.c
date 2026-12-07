/*
 * XREFs of ?DrvAcquireChangeDisplaySettingLocks@@YAXXZ
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXHHPEAU_MDEV@@PEAPEAU4@KHHHU_CDS_INTERNAL_FLAGS@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 *     EngAcquireSemaphore
 *     EtwTraceGreLockAcquireSemaphoreExclusive
 *     IsGetghsemEnableEUDCSupported
 */

void DrvAcquireChangeDisplaySettingLocks(void)
{
  int v0; // eax
  HSEMAPHORE v1; // rcx
  HSEMAPHORE *v2; // rbx

  v0 = IsGetghsemEnableEUDCSupported();
  v1 = 0LL;
  if ( v0 >= 0 )
  {
    if ( qword_1C028C808 )
    {
      v1 = (HSEMAPHORE)qword_1C028C808(0LL);
    }
    EngAcquireSemaphore(v1);
  }
  v2 = *(HSEMAPHORE **)(SGDGetSessionState(v1) + 24);
  EngAcquireSemaphore(v2[10]);
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDynamicModeChange", (__int64)v2[10], 1);
  EngAcquireSemaphore(v2[15]);
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemGreLock", (__int64)v2[15], 2);
  EngAcquireSemaphore(v2[11]);
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDCVisRgn", (__int64)v2[11], 3);
}
