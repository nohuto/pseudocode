/*
 * XREFs of FseStartListeningSocket @ 0x1C01C442C
 * Callers:
 *     PtSocketClientInitialize @ 0x1C01C3F40 (PtSocketClientInitialize.c)
 * Callees:
 *     FseAllocateSocketOpContext @ 0x1C01C69D0 (FseAllocateSocketOpContext.c)
 *     FseWskEnqueueOp @ 0x1C01C6FD8 (FseWskEnqueueOp.c)
 */

__int64 __fastcall FseStartListeningSocket(__int64 a1, int a2)
{
  int SocketOpContext; // ebx
  PSLIST_ENTRY ListEntry; // [rsp+40h] [rbp+8h] BYREF

  ListEntry = 0LL;
  if ( !a1 )
    return 3221225485LL;
  SocketOpContext = FseAllocateSocketOpContext(a1, a2, 0, 0, (__int64)&ListEntry);
  if ( SocketOpContext >= 0 )
    FseWskEnqueueOp(ListEntry);
  return (unsigned int)SocketOpContext;
}
