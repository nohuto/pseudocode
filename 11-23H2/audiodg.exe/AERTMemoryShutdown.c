/*
 * XREFs of ?AERTMemoryShutdown@@YAJXZ
 * Callers:
 *     wWinMain
 * Callees:
 *     ?AERTDestroyHeap@@YAXPEAX@Z
 *     McTemplateU0pqpqqqqqq_EventWriteTransfer
 */

__int64 AERTMemoryShutdown(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  int v4; // [rsp+40h] [rbp-28h]
  BOOL fPending; // [rsp+70h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+78h] [rbp+10h] BYREF

  if ( __std_init_once_begin_initialize(&gRTHeapInitOnce, 1u, &fPending, &Context) && !fPending )
  {
    AERTDestroyHeap(Context, v0, v2);
  }
  if ( (byte_1400D09C1 & 4) != 0 )
  {
    McTemplateU0pqpqqqqqq_EventWriteTransfer(v1, v0, v2, 2, (char)Context, 0, 0, 0, v4, 0, 0);
  }
  return 0LL;
}
