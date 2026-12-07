/*
 * XREFs of ??$hdevEnumerate@$00@@YAPEAUHDEV__@@PEAU0@@Z
 * Callers:
 *     ?DrvUpdatePDevForWDDMVidPnSource@@YAXPEAU_LUID@@I@Z
 *     ?DxLddmCleanupAtProcessDestroy@@YAXK@Z
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 *     DrvEnumDisplaySettings
 *     DrvNotifyModeChangeStartStop
 *     DxgkEngAcquireWin32kAndPDEVLocks
 *     DxgkEngAssertGdiOutput
 *     DxgkEngFindViewDesktopPosition
 *     DxgkEngReleaseWin32kAndPDEVLocks
 *     GreSuspendDirectDraw
 *     hdevEnumerateDisplayOnly
 * Callees:
 *     ?DecrementClientReferenceCount@PDEV@@QEAAKXZ
 *     ?DecrementClientReferenceCountFastOpt@PDEV@@QEAAKAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?IncrementClientReferenceCount@PDEV@@QEAAXXZ
 *     ?IsGlobalsOptimizationFeatureEnabled@@YA_NXZ
 *     ?vUnreferencePdev@PDEVOBJ@@QEAAXXZ
 *     EngAcquireSemaphore
 *     EtwTraceGreLockAcquireSemaphoreExclusive
 *     EtwTraceGreLockReleaseSemaphore
 *     GreReleaseSemaphoreInternal
 */

struct PDEV *__fastcall hdevEnumerate<1>(struct PDEV **this)
{
  __int64 v2; // rdi
  __int64 v3; // rcx
  struct PDEV *v4; // rbx
  PDEV *v5; // rsi
  struct PDEV *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(SGDGetSessionState(this) + 24);
  EngAcquireSemaphore(*(HSEMAPHORE *)(v2 + 8));
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDriverMgmt", *(_QWORD *)(v2 + 8), 16);
  if ( this )
  {
    v4 = *this;
    v5 = (PDEV *)this;
    v7 = (struct PDEV *)this;
  }
  else
  {
    v4 = *(struct PDEV **)(*(_QWORD *)(SGDGetSessionState(v3) + 24) + 6080LL);
    v7 = v4;
    v5 = v4;
  }
  while ( v4 )
  {
    if ( (*((_DWORD *)v4 + 10) & 1) != 0 )
    {
      PDEV::IncrementClientReferenceCount(v4);
      break;
    }
    v4 = *(struct PDEV **)v4;
  }
  if ( this )
  {
    if ( *((_DWORD *)v5 + 2) <= 1u )
    {
      EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDriverMgmt", *(_QWORD *)(v2 + 8));
      GreReleaseSemaphoreInternal(*(_ERESOURCE **)(v2 + 8));
      PDEVOBJ::vUnreferencePdev(&v7);
      return v4;
    }
    if ( IsGlobalsOptimizationFeatureEnabled() )
    {
      PDEV::DecrementClientReferenceCountFastOpt(
        (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)v5,
        (struct Gre::Base::SESSION_GLOBALS *)v2);
    }
    else
    {
      PDEV::DecrementClientReferenceCount((struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)v5);
    }
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDriverMgmt", *(_QWORD *)(v2 + 8));
  GreReleaseSemaphoreInternal(*(_ERESOURCE **)(v2 + 8));
  return v4;
}
