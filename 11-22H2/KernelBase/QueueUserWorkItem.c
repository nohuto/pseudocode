/*
 * XREFs of QueueUserWorkItem @ 0x18007C8D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall QueueUserWorkItem(LPTHREAD_START_ROUTINE Function, PVOID Context, ULONG Flags)
{
  int v3; // eax

  v3 = RtlQueueWorkItem((WORKERCALLBACKFUNC)Function, Context, Flags);
  if ( v3 >= 0 )
    return 1;
  sub_18002BF60(v3);
  return 0;
}
