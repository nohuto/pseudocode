/*
 * XREFs of EtwTraceGreLockAcquireSemaphoreShared
 * Callers:
 *     ??0DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??0NEEDDYNAMICMODECHANGESHARELOCK@@QEAA@_N@Z
 *     ??0SEMOBJSHARED@@QEAA@PEAUHSEMAPHORE__@@@Z
 *     ?bLock@DEVLOCKOBJ@@QEAAHAEAVXDCOBJ@@H@Z
 *     ?GrepLockVisRgnFast@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?hbmSelectBitmapInternal@@YAPEAUHBITMAP__@@AEAVXDCOBJ@@PEAU1@HHH@Z
 *     ?vLockNoDrawing@DEVLOCKOBJ@@QEAAXAEAVXDCOBJ@@@Z
 *     _GetDCEx
 *     DrvDisplayConfigGetScaleFactorOverrides
 *     DrvNotifyModeChangeStartStop
 *     DxEngLockShareSem
 *     DxgkEngVisRgnUniq
 *     EngAcquireSemaphoreShared
 *     GreGetDeviceCaps
 *     GreLockVisRgn
 *     GreLockVisRgnShared
 *     GreLockVisRgnSharedOrExclusive
 *     GreSfmGetNotificationTokens
 *     GreSfmOpenTokenEvent
 *     NtGdiDeleteObjectApp
 *     ReleaseCacheDC
 * Callees:
 *     ?IsGlobalsOptimizationFeatureEnabled@@YA_NXZ
 *     McTemplateK0pz_EtwWriteTransfer
 */

int __fastcall EtwTraceGreLockAcquireSemaphoreShared(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rax
  bool v7; // zf

  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    LODWORD(v6) = (_DWORD)gpxsGlobals;
    if ( !gpxsGlobals )
    {
      return v6;
    }
    v7 = *((_DWORD *)gpxsGlobals + 9) == 0;
  }
  else
  {
    v6 = SGDGetSessionState();
    v4 = *(_QWORD *)(v6 + 24);
    v7 = *(_DWORD *)(v4 + 180) == 0;
  }
  if ( !v7 && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
  {
    LODWORD(v6) = McTemplateK0pz_EtwWriteTransfer(v4, &LockAcquireShared, v5, a2, a1);
  }
  return v6;
}
