/*
 * XREFs of NtfsVolumeCheckpointDpc
 * Callers:
 *     NtfsCoalescingCallback
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer
 */

void __fastcall NtfsVolumeCheckpointDpc(
        _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  const GUID *v4; // r8
  signed __int32 v5; // edx
  __int64 v6; // rcx
  __int64 v7; // [rsp+20h] [rbp-18h]

  _InterlockedExchange64(&qword_1C00A8588, qword_1C00A8580);
  v4 = 0LL;
  _InterlockedExchange(&dword_1C00A8138, 1);
  do
  {
    v5 = _InterlockedExchangeAdd(&dword_1C00A80F8, 0);
    v6 = (v5 & 4) != 0 ? 5 : 3;
  }
  while ( v5 != _InterlockedCompareExchange(&dword_1C00A80F8, v6, v5) );
  if ( (v5 & 1) == 0 )
  {
    if ( qword_1C00A8100 )
    {
      v4 = (const GUID *)&xmmword_1C00A8150;
      xmmword_1C00A8150 = *(_OWORD *)qword_1C00A8100;
    }
    qword_1C00A8148 = (__int64)v4;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    {
      LODWORD(v7) = 1;
      McTemplateK0pq_EtwWriteTransfer(v6, &WORKITEM_QUEUE, v4, 1LL, v7);
    }
    ExQueueWorkItem(&stru_1C00A8118, CriticalWorkQueue);
  }
}
