/*
 * XREFs of RssNotifyPrimaryAdapterChange @ 0x1C01C0F90
 * Callers:
 *     RssRemoveAllProcessorsFromAdapter @ 0x1C026CDF0 (RssRemoveAllProcessorsFromAdapter.c)
 *     RssResetInitialStateHelper @ 0x1C026CF04 (RssResetInitialStateHelper.c)
 *     RssResetInitialStateUnderLock @ 0x1C026D5C4 (RssResetInitialStateUnderLock.c)
 *     RssTransferProcessor @ 0x1C026DBB4 (RssTransferProcessor.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

void __fastcall RssNotifyPrimaryAdapterChange(__int64 a1, unsigned int a2)
{
  __int64 *v4; // rbx
  __int64 v5; // rax

  KeAcquireSpinLockAtDpcLevel(&RssActivityClientListLock);
  v4 = (__int64 *)RssActivityClientList;
  while ( v4 != &RssActivityClientList )
  {
    v5 = v4[2];
    v4 = (__int64 *)*v4;
    (*(void (__fastcall **)(__int64, _QWORD))(v5 + 8))(a1, a2);
  }
  KeReleaseSpinLockFromDpcLevel(&RssActivityClientListLock);
}
