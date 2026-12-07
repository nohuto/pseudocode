/*
 * XREFs of ?AERTDestroyHeap@@YAXPEAX@Z
 * Callers:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?AERTDestroyHeap@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?AERTMemoryShutdown@@YAJXZ
 *     ?RuntimeClassInitialize@CCpuMemoryBufferFactory@@QEAAJ_K00@Z
 * Callees:
 *     McTemplateU0pqpqqqqqq_EventWriteTransfer
 */

void __fastcall AERTDestroyHeap(void *a1, __int64 a2, __int64 a3)
{
  char v3; // bl
  char v4; // al
  int v5; // [rsp+40h] [rbp-28h]

  v3 = (char)a1;
  if ( a1 )
  {
    v4 = RtlDestroyMemoryBlockLookaside(a1);
  }
  else
  {
    v4 = 0;
  }
  if ( (byte_1400C4641 & 4) != 0 )
  {
    McTemplateU0pqpqqqqqq_EventWriteTransfer((__int64)a1, a2, a3, 4, v3, 0, 0, 0, v5, 0, v4);
  }
}
