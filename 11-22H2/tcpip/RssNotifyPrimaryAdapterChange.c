/*
 * XREFs of RssNotifyPrimaryAdapterChange @ 0x1C01C93C0
 * Callers:
 *     RssRemoveAllProcessorsFromAdapter @ 0x1C0276C38 (RssRemoveAllProcessorsFromAdapter.c)
 *     RssResetInitialStateHelper @ 0x1C0276D14 (RssResetInitialStateHelper.c)
 *     RssResetInitialStateUnderLock @ 0x1C0277318 (RssResetInitialStateUnderLock.c)
 *     RssTransferProcessor @ 0x1C0277938 (RssTransferProcessor.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

void __fastcall RssNotifyPrimaryAdapterChange(unsigned int a1, unsigned int a2)
{
  __int64 *v4; // rbx
  __int64 v5; // rax

  KeAcquireSpinLockAtDpcLevel(&RssActivityClientListLock);
  v4 = (__int64 *)RssActivityClientList;
  while ( v4 != &RssActivityClientList )
  {
    v5 = v4[2];
    v4 = (__int64 *)*v4;
    (*(void (__fastcall **)(_QWORD, _QWORD))(v5 + 8))(a1, a2);
  }
  KeReleaseSpinLockFromDpcLevel(&RssActivityClientListLock);
}
