/*
 * XREFs of FseStartListeningSocket
 * Callers:
 *     PtSocketClientInitialize
 * Callees:
 *     FseAllocateSocketOpContext
 *     FseWskEnqueueOp
 */

__int64 __fastcall FseStartListeningSocket(__int64 a1, __int64 a2)
{
  int SocketOpContext; // ebx
  PSLIST_ENTRY ListEntry; // [rsp+40h] [rbp+8h] BYREF

  ListEntry = 0LL;
  if ( !a1 )
  {
    return 3221225485LL;
  }
  SocketOpContext = FseAllocateSocketOpContext(a1, a2, 0, 0, (char **)&ListEntry);
  if ( SocketOpContext >= 0 )
  {
    FseWskEnqueueOp(ListEntry, (__int64)FseWskOpStartListen);
  }
  return (unsigned int)SocketOpContext;
}
