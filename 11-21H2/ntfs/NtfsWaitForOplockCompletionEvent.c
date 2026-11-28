/*
 * XREFs of NtfsWaitForOplockCompletionEvent @ 0x1C00CB688
 * Callers:
 *     NtfsFsdWrite @ 0x1C001FB60 (NtfsFsdWrite.c)
 *     NtfsFspDispatch @ 0x1C0025D70 (NtfsFspDispatch.c)
 *     NtfsFsdCleanup @ 0x1C00F4790 (NtfsFsdCleanup.c)
 *     NtfsFsdCreate @ 0x1C00F5C60 (NtfsFsdCreate.c)
 *     NtfsFsdSetInformation @ 0x1C0136720 (NtfsFsdSetInformation.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsWaitForOplockCompletionEvent(
        __int64 a1,
        _IRP *a2,
        __int64 a3,
        struct _KEVENT *a4,
        __int64 a5,
        char a6)
{
  NTSTATUS v8; // eax

  v8 = FsRtlCancellableWaitForSingleObject(a4, 0LL, a2);
  if ( v8 == -1073741749 || v8 == -1073741536 )
  {
    IoCancelIrp(a2);
    if ( (a6 & 1) != 0 )
      KeSetEvent(&NtfsEncryptionPendingEvent, 0, 0);
    KeWaitForSingleObject(a4, Executive, 0, 0, 0LL);
  }
  KeClearEvent(a4);
}
