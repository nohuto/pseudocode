/*
 * XREFs of NtfsWaitForOplockCompletionEvent
 * Callers:
 *     NtfsFsdCleanup
 *     NtfsFsdCreate
 *     NtfsFsdSetInformation
 *     NtfsFsdWrite
 *     NtfsFspDispatch
 * Callees:
 *     <none>
 */

void __fastcall NtfsWaitForOplockCompletionEvent(__int64 a1, _IRP *a2, __int64 a3, _KEVENT *a4, __int64 a5, char a6)
{
  NTSTATUS v8; // eax

  v8 = FsRtlCancellableWaitForSingleObject(a4, 0LL, a2);
  if ( v8 == STATUS_THREAD_IS_TERMINATING || v8 == STATUS_CANCELLED )
  {
    IoCancelIrp(a2);
    if ( (a6 & 1) != 0 )
    {
      KeSetEvent(&NtfsEncryptionPendingEvent, 0, 0);
    }
    KeWaitForSingleObject(a4, Executive, 0, 0, 0LL);
  }
  KeClearEvent(a4);
}
