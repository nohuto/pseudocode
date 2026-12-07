/*
 * XREFs of W32GetThreadWin32Thread
 * Callers:
 *     ??0?$SmartObjStackRef@UtagPOPUPMENU@@@@QEAA@XZ
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??1SURFMEM@@QEAA@XZ
 *     ?AllocateSharedSection@@YAJKKPEAPEAX00@Z
 *     ?bIncludeSprites@SURFACE@@SAHXZ
 *     ?ForEachActivatableQueue@CActivationObjectManager@@QEBAXA6AXPEAUtagQ@@PEAX@Z1@Z
 *     ?GetCallbackCount@@YACXZ
 *     ?InitializeSensor@CBaseInput@@QEAAJXZ
 *     ?LkdForAtomAdditionFailure@@YAXPEAXJ@Z
 *     ?Map@SURFACE@@QEAA?AW4SurfaceMapStatus@1@PEAXPEAVDC@@@Z
 *     ?PerformPnpNotification@CBaseInput@@AEAAXPEBU_DevicePnpNotification@@@Z
 *     ?RIMCallBack@CBaseInput@@AEAAXPEAURIMDevChangeStruct@@@Z
 *     ?SetForeground@CActivationObjectManager@@AEAAJPEAVCActivationObject@@W4ACTIVATIONOBJECTSTATECHANGE_REASON@@W4ACTIVATION_OBJECT_CONFIG_BEHAVIOR@@PEAVForegroundChangeTracker@1@@Z
 *     ?vClearIncludeSprites@SURFACE@@SAXXZ
 *     ?vDestructor@DEVLOCKOBJ@@QEAAXXZ
 *     ?vSetIncludeSprites@SURFACE@@SAXXZ
 *     ?WaitForMessagesOrCustomInputEventsAndDispatch@LegacyInputDispatcher@@QEAAJXZ
 *     ?ZapForeground@CActivationObjectManager@@AEAAXPEAVForegroundChangeTracker@1@@Z
 *     EnterRenderBlock
 *     GdiThreadCallout
 *     GdiThreadCalloutCleanup
 *     GreCreateSemaphoreInternal
 *     HmgAllocateObjectAttr
 *     HmgFreeObjectAttr
 *     HMValidateCatHandleNoRip
 *     HMValidateHandleNoSecure
 *     LeaveRenderBlock
 *     LockIntoSharedUserCritDeferredUnlockList
 *     UserGlobalAtomTableCallout
 *     UserIsCurrentThreadGdiScaled
 *     UserThreadCallout
 *     W32GetCurrentThread
 * Callees:
 *     <none>
 */

__int64 __fastcall W32GetThreadWin32Thread(__int64 a1)
{
  __int64 result; // rax

  result = PsGetThreadWin32Thread(a1);
  if ( result )
  {
    return *(_QWORD *)result;
  }
  return result;
}
