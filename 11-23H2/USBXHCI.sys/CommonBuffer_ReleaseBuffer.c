/*
 * XREFs of CommonBuffer_ReleaseBuffer
 * Callers:
 *     Crashdump_UcxEvtFreeDumpData
 *     Crashdump_UcxEvtGetDumpData
 *     Endpoint_EvaluateContextCompletion
 *     Endpoint_OnResetEndpointConfigureCompletion
 *     Endpoint_OnResetEndpointConfigureCompletion_EpDropped
 *     Endpoint_UcxEvtDefaultEndpointUpdate
 *     TR_AcquireSecureSegments
 *     TR_CreateSecureObject
 *     TR_WdfEvtCleanupCallback
 *     XilCommonBuffer_ReleaseBuffer
 *     XilCoreCommand_FreeResources
 *     XilCoreDeviceSlot_FreeResources
 *     XilCoreUsbDevice_FreeResources
 *     XilEndpoint_AllocateStreamContextArray
 *     XilEndpoint_FreeStreamContextArray
 *     XilEndpoint_ReleaseBuffer
 * Callees:
 *     SecureDmaEnabler_FreeCommonBufferPage
 *     XilCoreCommonBuffer_ReleaseBufferInternal
 */

void __fastcall CommonBuffer_ReleaseBuffer(__int64 a1, __int64 a2)
{
  int v2; // eax
  __int64 v4; // rbx

  v2 = *(_DWORD *)(a2 + 80);
  switch ( v2 )
  {
    case 1:
      v4 = a1 + 88;
      *(_BYTE *)(a1 + 113) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 104));
      XilCoreCommonBuffer_ReleaseBufferInternal(v4, (_QWORD *)a2);
      KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 16), *(_BYTE *)(v4 + 25));
      return;
    case 2:
LABEL_7:
      ExFreePoolWithTag((PVOID)a2, 'ICHX');
      return;
    case 3:
      SecureDmaEnabler_FreeCommonBufferPage(*(_QWORD *)(*(_QWORD *)a1 + 104LL), *(_QWORD *)(a2 + 88));
      goto LABEL_7;
  }
}
