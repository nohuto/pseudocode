/*
 * XREFs of DpiAcquireCoreSyncAccessSafe
 * Callers:
 *     ??0CInterfaceCallContext@@QEAA@PEAXPEAU_IRP@@EE@Z
 *     ?CreateProtectedOutputIndirectDisplay@@YAJPEAU_FDO_CONTEXT@@0W4_DXGKMDT_OPM_VIDEO_OUTPUT_SEMANTICS@@IPEAPEAX2@Z
 *     ?DpiBrightness3Get@@YAJPEAXKPEAU_DXGK_BRIGHTNESS_GET_OUT@@@Z
 *     ?DpiBrightness3GetCaps@@YAJPEAXKPEAU_DXGK_BRIGHTNESS_CAPS@@@Z
 *     ?DpiBrightness3GetNitRanges@@YAJPEAXKPEAU_DXGK_BRIGHTNESS_GET_NIT_RANGES_OUT@@@Z
 *     ?DpiBrightness3Set@@YAJPEAXKPEAU_DXGK_BRIGHTNESS_SET_IN@@@Z
 *     ?DpiBrightness3SetBacklightOptimization@@YAJPEAXKW4DXGK_BACKLIGHT_OPTIMIZATION_LEVEL@@@Z
 *     ?DpiBrightnessIfGet@@YAJPEAXPEAE@Z
 *     ?DpiBrightnessIfGetBacklightReduction@@YAJPEAXPEAU_DXGK_BACKLIGHT_INFO@@@Z
 *     ?DpiBrightnessIfGetCaps@@YAJPEAXPEAU_DXGK_BRIGHTNESS_CAPS@@@Z
 *     ?DpiBrightnessIfGetPossible@@YAJPEAXKPEAE1@Z
 *     ?DpiBrightnessIfSet@@YAJPEAXE@Z
 *     ?DpiBrightnessIfSetBacklightOptimization@@YAJPEAXW4DXGK_BACKLIGHT_OPTIMIZATION_LEVEL@@@Z
 *     ?DpiBrightnessIfSetState@@YAJPEAXPEAU_DXGK_BRIGHTNESS_STATE@@@Z
 *     ?DpiBrightnessSetUncalibratedBrightness3Fallback@@YAJPEAU_DEVICE_OBJECT@@K@Z
 *     ?DpiBrightnessStopDevice@@YAJPEAU_DEVICE_OBJECT@@@Z
 *     ?DpiPdoHandleOpmIoctlsInternal@@YAJPEAU_FDO_CONTEXT@@PEAU_PDO_CONTEXT@@KPEAXK2KPEA_K@Z
 *     DpiFdoDestroyRelatedObjects
 *     DpiFdoHandleDisplayDetectControl
 *     DpiFdoInitializeGpuVirtualization
 *     DpiFdoQueryAdapterInfoIntegratedDisplay
 *     DpiFdoQueryAdapterInfoIntegratedDisplay2
 *     DpiFdoStartAdapter
 *     DpiFdoThermalActiveCooling
 *     DpiFdoThermalPassiveCooling
 *     DpiGdoDispatchInternalIoctl
 *     DpiPdoDispatchInternalIoctl
 *     DpiPdoDispatchIoctl
 *     DpiPdoDispatchPnp
 *     DpiPdoRemovePdoObjects
 *     DpiPdoSetDevicePower
 *     DxgkHandleMiracastEscape
 *     DxgkPowerOnOffMonitor
 *     DxgkQueryConnectionChanges
 * Callees:
 *     ?AcquireCoreSync@DXGADAPTER@@QEAAXW4DXGADAPTERCORESYNC_LEVEL@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     DpiCheckForOutstandingD3Requests
 *     DpiEnableD3Requests
 *     DpiIsPowerRuntimeDStateTransition
 *     DxgkAcquireAdapterCoreSync
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DpiAcquireCoreSyncAccessSafe(struct _DEVICE_OBJECT *a1, char a2)
{
  _QWORD *DeviceExtension; // rsi
  unsigned int v4; // edi
  __int64 v5; // rax
  __int64 v6; // rbx
  unsigned int v7; // r9d
  int v8; // edx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // rdx
  int v19; // [rsp+50h] [rbp-20h] BYREF
  __int64 v20; // [rsp+58h] [rbp-18h]
  char v21; // [rsp+60h] [rbp-10h]

  DeviceExtension = a1->DeviceExtension;
  v4 = 0;
  v5 = DeviceExtension[4];
  v6 = *(_QWORD *)(v5 + 64);
  if ( *(_BYTE *)(v6 + 482) )
  {
    DpiCheckForOutstandingD3Requests(*(_QWORD *)(v5 + 64));
  }
  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite((PERESOURCE)(v6 + 3808), 1u);
  v7 = 3;
  if ( *(_DWORD *)(v6 + 236) == 6 || *(_DWORD *)(v6 + 240) == 6 || *(_DWORD *)(v6 + 4000) == 3 )
  {
    v16 = -1073741810LL;
    goto LABEL_33;
  }
  if ( *((_DWORD *)DeviceExtension + 4) != 1953656900
    || *((_DWORD *)DeviceExtension + 5) != 5
    && *((_DWORD *)DeviceExtension + 5) != 2
    && *((_DWORD *)DeviceExtension + 5) != 6 )
  {
    v4 = -1073741637;
    v18 = DeviceExtension[3];
    v16 = -1073741637LL;
    v17 = 2LL;
LABEL_35:
    WdLogSingleEntry2(v17, v18, v16);
    if ( *(_BYTE *)(v6 + 482) )
    {
      DpiEnableD3Requests(*(_QWORD *)(v6 + 24));
    }
    ExReleaseResourceLite((PERESOURCE)(v6 + 3808));
    KeLeaveCriticalRegion();
    return v4;
  }
  if ( !DpiIsPowerRuntimeDStateTransition(v6) && (v8 == 1 || *(_DWORD *)(v6 + 284) != 1) || !*(_QWORD *)(v6 + 3912) )
  {
    v16 = -1073741661LL;
LABEL_33:
    v17 = v7;
    goto LABEL_34;
  }
  if ( DpiIsPowerRuntimeDStateTransition(v9) && *((_BYTE *)DXGGLOBAL::GetGlobal() + 304400) )
  {
    v16 = -1073741661LL;
    v17 = 3LL;
LABEL_34:
    v4 = v16;
    v18 = *(_QWORD *)(v6 + 24);
    goto LABEL_35;
  }
  v12 = *(_QWORD *)(v6 + 3912);
  if ( a2 == 1 )
  {
    DxgkAcquireAdapterCoreSync(v12, 2, v11);
  }
  else
  {
    v19 = -1;
    v20 = 0LL;
    if ( (qword_1C013F870 & 2) != 0 )
    {
      v21 = 1;
      v19 = 1009;
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v10, &EventProfilerEnter, v11, 1009);
      }
    }
    else
    {
      v21 = 0;
    }
    DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v19, 1009);
    if ( v12 )
    {
      DXGADAPTER::AcquireCoreSync(v12, 1);
    }
    else
    {
      WdLogSingleEntry1(2LL, -1073741811LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"No pAdapter specified, returning 0x%I64x",
        -1073741811LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v19);
    if ( v21 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v19);
    }
  }
  return v4;
}
