/*
 * XREFs of EQoSDeReferenceQoSpContext @ 0x1C00B83B4
 * Callers:
 *     EQoSDereferenceQoSFlow @ 0x1C00B82EC (EQoSDereferenceQoSFlow.c)
 *     EQoSReferenceQoSFlow @ 0x1C00B8350 (EQoSReferenceQoSFlow.c)
 *     EQoSCreateQoSFlow @ 0x1C017AC04 (EQoSCreateQoSFlow.c)
 *     EQoSCreateQoSFlow2 @ 0x1C017ACB4 (EQoSCreateQoSFlow2.c)
 *     EQoSDeleteQoSFlow @ 0x1C017AD28 (EQoSDeleteQoSFlow.c)
 *     EQoSQueryQoSFlowQuotaHistory @ 0x1C017AE14 (EQoSQueryQoSFlowQuotaHistory.c)
 *     EQoSQueryQoSFlowStatistics @ 0x1C017AEBC (EQoSQueryQoSFlowStatistics.c)
 *     EQoSUpdateAppMarkingSetting @ 0x1C017AF84 (EQoSUpdateAppMarkingSetting.c)
 *     EQoSUpdateQoSFlow2 @ 0x1C017B010 (EQoSUpdateQoSFlow2.c)
 *     EQoSValidateAndReferenceQoSFlow @ 0x1C017B07C (EQoSValidateAndReferenceQoSFlow.c)
 * Callees:
 *     <none>
 */

void __fastcall EQoSDeReferenceQoSpContext(__int64 a1)
{
  __int64 v2; // rax
  void *v3; // rsi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 96), 0xFFFFFFFE) == 3 )
  {
    v2 = *(_QWORD *)(a1 + 88);
    memset(&LockHandle, 0, sizeof(LockHandle));
    v3 = *(void **)(v2 + 24);
    *(_QWORD *)(v2 + 24) = 0LL;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 104), &LockHandle);
    while ( *(_DWORD *)(a1 + 112) )
      ;
    *(_QWORD *)(a1 + 88) = 0LL;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    NmrClientDetachProviderComplete(v3);
  }
}
