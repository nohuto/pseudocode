/*
 * XREFs of NtfsUsnTimeOutDpc @ 0x1C002FB80
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C004BBB4 (McTemplateK0pq_EtwWriteTransfer.c)
 */

void __fastcall NtfsUsnTimeOutDpc(__int64 a1)
{
  __int128 *v1; // r8

  v1 = 0LL;
  if ( qword_1C00A8168 )
  {
    v1 = &xmmword_1C00A81A8;
    xmmword_1C00A81A8 = *(_OWORD *)qword_1C00A8168;
  }
  qword_1C00A81A0 = (__int64)v1;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    McTemplateK0pq_EtwWriteTransfer(a1, &WORKITEM_QUEUE, v1);
  ExQueueWorkItem(&stru_1C00A8180, CriticalWorkQueue);
}
