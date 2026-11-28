/*
 * XREFs of NtfsSpotVerifyTimerDpcRoutine @ 0x1C004BED0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C004BBB4 (McTemplateK0pq_EtwWriteTransfer.c)
 */

void __fastcall NtfsSpotVerifyTimerDpcRoutine(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        __int64 SystemArgument2)
{
  const GUID *v4; // r8
  __int64 v5; // [rsp+20h] [rbp-18h]

  v4 = 0LL;
  if ( qword_1C00A7FD8 )
  {
    v4 = (const GUID *)&xmmword_1C00A8018;
    xmmword_1C00A8018 = *(_OWORD *)qword_1C00A7FD8;
  }
  qword_1C00A8010 = (__int64)v4;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(v5) = 19;
    McTemplateK0pq_EtwWriteTransfer((__int64)Dpc, &WORKITEM_QUEUE, v4, SystemArgument2, v5);
  }
  ExQueueWorkItem(&stru_1C00A7FF0, DelayedWorkQueue);
}
