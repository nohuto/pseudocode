/*
 * XREFs of ?DrvReleaseChangeDisplaySettingLocks@@YAXXZ
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXHHPEAU_MDEV@@PEAPEAU4@KHHHU_CDS_INTERNAL_FLAGS@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 *     EtwTraceGreLockReleaseSemaphore
 *     IsGetghsemEnableEUDCSupported
 */

void __fastcall DrvReleaseChangeDisplaySettingLocks(__int64 a1)
{
  __int64 *v1; // rbx
  _ERESOURCE *v2; // rcx
  _ERESOURCE *v3; // rcx
  _ERESOURCE *v4; // rcx
  __int64 v5; // rcx
  __int64 (__fastcall *v6)(_QWORD); // rax
  __int64 v7; // rcx
  _ERESOURCE *v8; // rax

  v1 = *(__int64 **)(SGDGetSessionState(a1) + 24);
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDCVisRgn", v1[11]);
  v2 = (_ERESOURCE *)v1[11];
  if ( v2 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v2);
    PsLeavePriorityRegion();
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemGreLock", v1[15]);
  v3 = (_ERESOURCE *)v1[15];
  if ( v3 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v3);
    PsLeavePriorityRegion();
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDynamicModeChange", v1[10]);
  v4 = (_ERESOURCE *)v1[10];
  if ( v4 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(v4);
    PsLeavePriorityRegion();
  }
  if ( (int)IsGetghsemEnableEUDCSupported() >= 0 )
  {
    v6 = qword_1C028C808;
    if ( qword_1C028C808 )
    {
      v6 = (__int64 (__fastcall *)(_QWORD))qword_1C028C808(v5);
    }
    EtwTraceGreLockReleaseSemaphore((__int64)L"GetghsemEnableEUDC()", (__int64)v6);
    if ( qword_1C028C808 )
    {
      v8 = (_ERESOURCE *)qword_1C028C808(v7);
      if ( v8 )
      {
        ExReleaseResourceAndLeaveCriticalRegion(v8);
        PsLeavePriorityRegion();
      }
    }
  }
}
