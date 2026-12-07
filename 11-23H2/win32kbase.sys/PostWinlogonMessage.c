/*
 * XREFs of PostWinlogonMessage
 * Callers:
 *     ?HighContrastHotKey@@YAHPEAUtagKE@@KH@Z
 *     ?Win32kPnpNotify@@YAJPEAU_VIDEO_WIN32K_CALLBACKS_PARAMS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?xxxAccessTimeOutTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     DestroyProcessInfo
 *     PowerOffMonitor
 *     VideoPortCalloutThread
 *     xxxDwmControl
 * Callees:
 *     ??0CAcquireReleaseRundownProtection@@QEAA@PEAU_EX_RUNDOWN_REF@@@Z
 *     ??1CAcquireReleaseRundownProtection@@QEAA@XZ
 *     ?TraceLoggingLockMessagePosted@@YAXXZ
 *     ?UpdateGlobalTickCount@CInputGlobals@@QEAA_NW4INPUT_GLOBALS_TICK_COUNT@@@Z
 *     IsSetTimerCoalescingToleranceSupported
 *     SetTimerCoalescingTolerance
 *     WmsgpPostMessage
 */

__int64 __fastcall PostWinlogonMessage(int a1, struct _EX_RUNDOWN_REF *a2)
{
  int v2; // edi
  __int64 v5; // rcx
  int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  _EX_RUNDOWN_REF *v10; // [rsp+40h] [rbp+18h] BYREF

  v2 = (int)a2;
  if ( !gWinLogonRpcHandle )
  {
    return 0LL;
  }
  CAcquireReleaseRundownProtection::CAcquireReleaseRundownProtection((CAcquireReleaseRundownProtection *)&v10, a2);
  if ( !v10 )
  {
    CAcquireReleaseRundownProtection::~CAcquireReleaseRundownProtection(&v10);
    return 0LL;
  }
  v6 = WmsgpPostMessage(v5, a1, v2);
  CAcquireReleaseRundownProtection::~CAcquireReleaseRundownProtection(&v10);
  if ( v6 >= 0 && a1 == 1027 )
  {
    TraceLoggingLockMessagePosted(v8, v7, v9);
    CInputGlobals::UpdateGlobalTickCount(gpInputGlobals, 1);
    if ( (int)IsSetTimerCoalescingToleranceSupported() >= 0 )
    {
      SetTimerCoalescingTolerance(3LL);
    }
  }
  return (unsigned int)v6;
}
