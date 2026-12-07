/*
 * XREFs of ??1?$CGuard@VCCriticalSection@@@@QEAA@XZ
 * Callers:
 *     ??1CCursorState@@UEAA@XZ
 *     ??1CEffectCompilationService@@UEAA@XZ
 *     ?Apply@CMmcssTask@@QEAAJ_N@Z
 *     ?BeginCompile@CEffectCompilationService@@QEAAJPEAVCCompiledEffectTemplate@@PEAUIEffectDescription@Composition@UI@Windows@@PEAPEAVCEffectCompilationTask@@@Z
 *     ?CalculateViewTransformForVisualTree@CStereoscopicContentManager@@QEAA?BVCMILMatrix@@PEBVCVisualTree@@IIHH@Z
 *     ?CalculateViewTransformsForSlate@CStereoscopicContentManager@@AEAAXW4StereoscopicContentMode@@MMAEBUStereoscopicSlateData@@PEAUStereoscopicViewData@@@Z
 *     ?CopyPixels@CBitmap@@UEAAJPEBUWICRect@@IIPEAE@Z
 *     ?CopyPixels@CFormatConverter@@UEAAJPEBUWICRect@@IIPEAE@Z
 *     ?DestroyHandle@CChannelTable@@QEAAXI@Z
 *     ?EnterHardwareProtectionTeardown@CDeviceManager@@QEAAXXZ
 *     ?GetDataPointer@CBitmapLock@@UEAAJPEAIPEAPEAE@Z
 *     ?GetDesktopTree@CComposition@@UEAAJU_LUID@@PEAPEAVCDesktopTree@@@Z
 *     ?GetDevice@CDeviceManager@@QEAAJU_LUID@@PEAPEAVCD3DDevice@@@Z
 *     ?GetExistingDevice@CDeviceManager@@QEBAJU_LUID@@PEAPEAVCD3DDevice@@@Z
 *     ?GetPixelFormat@CBitmapLock@@UEAAJPEAU_GUID@@@Z
 *     ?GetPixelFormatInfo@CBitmapLock@@UEBA?AUPixelFormatInfo@@XZ
 *     ?GetPixelFormatInfo@CFormatConverter@@UEBA?AUPixelFormatInfo@@XZ
 *     ?GetResolution@CBitmap@@UEAAJPEAN0@Z
 *     ?GetResolution@CFormatConverter@@UEAAJPEAN0@Z
 *     ?GetSize@CBitmap@@UEAAJPEAI0@Z
 *     ?GetSize@CBitmapLock@@UEAAJPEAI0@Z
 *     ?GetSize@CFormatConverter@@UEAAJPEAI0@Z
 *     ?GetSourceState@CFormatConverter@@UEAA?AW4BitmapSourceState@IBitmapSource@@XZ
 *     ?GetStride@CBitmapLock@@UEAAJPEAI@Z
 *     ?GetWarpDevice@CDeviceManager@@QEAAJPEAPEAVCD3DDevice@@@Z
 *     ?HandleCompletedTasks@CEffectCompilationService@@AEAAJXZ
 *     ?Initialize@CFormatConverter@@IEAAJPEAVIBitmapSource@@AEBUPixelFormatInfo@@N@Z
 *     ?Initialize@CVisualTree@@MEAAJXZ
 *     ?InternalGetDXGIFactory@CDisplayManager@@AEAAJPEAPEAUIDXGIFactory5@@@Z
 *     ?LeaveHardwareProtectionTeardown@CDeviceManager@@QEAAXXZ
 *     ?Lock@CBitmap@@UEAAJPEBUWICRect@@KPEAPEAUIWICBitmapLock@@@Z
 *     ?Lock@CSystemMemoryBitmap@@UEAAJPEBUWICRect@@W4WICBitmapLockFlags@@PEAPEAVIBitmapLock@@@Z
 *     ?Lock@CWICBitmapWrapper@@UEAAJPEBUWICRect@@W4WICBitmapLockFlags@@PEAPEAVIBitmapLock@@@Z
 *     ?MilCompositionEngine_CreateCursorController@@YAJ_KPEAPEAUIDwmCursorController@@@Z
 *     ?OnPresentComplete@MagnifierCaptureBitsResponse@@UEAAJXZ
 *     ?OnTaskCompleted_AnyThread@CEffectCompilationService@@AEAAXPEAVCEffectCompilationTask@@_N@Z
 *     ?ProcessKernelTokens@CGlobalSurfaceManager@@AEAAJXZ
 *     ?RegisterStereoscopicContentConsumer@CStereoscopicContentManager@@QEAAXPEAVCHolographicInteropTexture@@@Z
 *     ?RemoveInteropTexture@CHolographicManager@@QEAAXPEAVCHolographicInteropTexture@@@Z
 *     ?RemoveVisualTree@CComposition@@QEAAXPEBVCVisualTree@@@Z
 *     ?Resolve@CMILCOMWeakRef@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Revert@CMmcssTask@@QEAAXXZ
 *     ?Set@CMmcssTask@@QEAAJPEBUDWM_MMTASK@@_N@Z
 *     ?SetResolution@CBitmap@@UEAAJNN@Z
 *     ?TrimAllDevices@CDeviceManager@@QEAAXXZ
 *     ?TryClaimCursorState@CCursorManager@@QEAA_N_KPEAVCCursorVisual@@0PEAPEAVCCursorState@@@Z
 *     ?UnlockState@CBitmap@@UEAAJW4WICBitmapLockFlags@@@Z
 *     ?UpdateDXGIFactory@CDisplayManager@@AEAAJXZ
 * Callees:
 *     <none>
 */

void __fastcall CGuard<CCriticalSection>::~CGuard<CCriticalSection>(_RTL_CRITICAL_SECTION **a1)
{
  _RTL_CRITICAL_SECTION *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    LeaveCriticalSection(v2);
    *a1 = 0LL;
  }
}
