/*
 * XREFs of NtfsWaitForCreateEvent
 * Callers:
 *     NtfsFsdCreate
 * Callees:
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsWaitForCreateEvent(PIRP Irp, __int64 a2)
{
  _KEVENT *v2; // rbx
  NTSTATUS v4; // eax

  v2 = (_KEVENT *)(a2 + 8);
  v4 = FsRtlCancellableWaitForSingleObject((PVOID)(a2 + 8), 0LL, Irp);
  if ( v4 == STATUS_THREAD_IS_TERMINATING || v4 == STATUS_CANCELLED )
  {
    if ( NtfsStatusDebugFlags && (unsigned int)(v4 - 298) > 1 && (unsigned int)(v4 + 2147483643) > 1 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v4, 0xA0362u);
    }
    IoCancelIrp(Irp);
    KeSetEvent(&NtfsEncryptionPendingEvent, 0, 0);
    KeWaitForSingleObject(v2, Executive, 0, 0, 0LL);
  }
  KeClearEvent(v2);
}
