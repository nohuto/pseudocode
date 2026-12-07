/*
 * XREFs of EtwGetKernelTraceTimestamp
 * Callers:
 *     CmCreateKey
 *     CmKtmNotification
 *     CmOpenKey
 *     CmpCloseKeyObject
 *     CmpReplicateKeyToVirtual
 *     CmpSecurityMethod
 *     HvcallInitiateHypercall
 *     IopTimerDispatch
 *     KeDisableTimer2
 *     KeFlushIoBuffers
 *     KiFinalizeTimer2Disablement
 *     KiHvInterruptSubDispatch
 *     KiInterruptSubDispatch
 *     KiInterruptSubDispatchNoLock
 *     KiInvokeInterruptServiceRoutine
 *     KiScanInterruptObjectList
 *     KiVmbusInterruptSubDispatch
 *     NtDeleteKey
 *     NtDeleteValueKey
 *     NtEnumerateKey
 *     NtEnumerateValueKey
 *     NtFlushKey
 *     NtQueryKey
 *     NtQueryMultipleValueKey
 *     NtQueryValueKey
 *     NtSetInformationKey
 *     NtSetValueKey
 * Callees:
 *     EtwGetKernelTraceTimestampSilo
 */

ULONGLONG __fastcall EtwGetKernelTraceTimestamp(LARGE_INTEGER *a1, unsigned int a2)
{
  return EtwGetKernelTraceTimestampSilo(a1, a2, 0LL);
}
