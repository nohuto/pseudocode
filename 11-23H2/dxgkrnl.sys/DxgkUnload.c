/*
 * XREFs of DxgkUnload
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?DestroyGlobal@DXGGLOBAL@@SAXXZ
 *     ?DxgkCleanupTelemetry@@YAXXZ
 *     ?DxgkDiagShutdown@@YAJXZ
 *     _guard_dispatch_icall_nop
 *     DpiCleanUpGlobalState
 *     DxgkCleanupPower
 *     DxgkEtwShutdown
 *     DxgkLogInternalTriageEvent
 *     MonitorCleanupGlobal
 *     wil_UninitializeFeatureStaging
 */

NTSTATUS DxgkUnload()
{
  __int64 v0; // rcx

  PsSetCreateProcessNotifyRoutineEx((PCREATE_PROCESS_NOTIFY_ROUTINE_EX)DxgkProcessNotify, 1u);
  WdLogSingleEntry1(2LL, 1588LL);
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Dxgkrnl unloaded!", 1588LL, 0LL, 0LL, 0LL, 0LL);
  SMgrUnregisterSessionChangeCallout((__int64)DxgkNotifySessionStateChange);
  MonitorCleanupGlobal(v0);
  if ( CCD_BTL::m_pGlobalBtl )
  {
    (*(void (__fastcall **)(struct CCD_BTL *, __int64))(*(_QWORD *)CCD_BTL::m_pGlobalBtl + 8LL))(
      CCD_BTL::m_pGlobalBtl,
      1LL);
    CCD_BTL::m_pGlobalBtl = 0LL;
  }
  DxgkCleanupPower();
  DpiCleanUpGlobalState();
  if ( byte_1C0140B31 )
  {
    KeDeregisterBugCheckReasonCallback(&CallbackRecord);
  }
  if ( byte_1C0140B30 )
  {
    KeDeregisterBugCheckReasonCallback(P);
    ExFreePoolWithTag(P, 'KgxD');
    P = 0LL;
    KtriageDumpDataArray = 0LL;
  }
  DxgkEtwShutdown();
  if ( gScreenStudyEventSubscription )
  {
    ExUnsubscribeWnfStateChange();
    gScreenStudyEventSubscription = 0LL;
  }
  DxgkCleanupTelemetry();
  DxgkDiagShutdown();
  if ( g_pDeviceObject )
  {
    IoUnregisterShutdownNotification((PDEVICE_OBJECT)g_pDeviceObject);
    IoDeleteDevice((PDEVICE_OBJECT)g_pDeviceObject);
    g_pDeviceObject = 0LL;
  }
  DXGGLOBAL::DestroyGlobal();
  PsTlsFree(g_DxgkThreadTlsId);
  g_DxgkThreadTlsId = -1;
  ExDeleteLookasideListEx(&g_DxgkThreadLookasideList);
  operator delete(g_RegistryPath.Buffer);
  g_RegistryPath = 0LL;
  return wil_UninitializeFeatureStaging();
}
