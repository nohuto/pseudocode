/*
 * XREFs of NtfsUsnTimeOutDpc @ 0x1C0028760
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0048FE8 (McTemplateK0pq_EtwWriteTransfer.c)
 */

void __fastcall NtfsUsnTimeOutDpc(__int64 a1)
{
  __int128 *v1; // r8

  v1 = 0LL;
  if ( qword_1C00A4180 )
  {
    v1 = &xmmword_1C00A41C0;
    xmmword_1C00A41C0 = *(_OWORD *)qword_1C00A4180;
  }
  qword_1C00A41B8 = (__int64)v1;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    McTemplateK0pq_EtwWriteTransfer(a1, &WORKITEM_QUEUE, v1, &stru_1C00A4198, 7);
  ExQueueWorkItem(&stru_1C00A4198, CriticalWorkQueue);
}
