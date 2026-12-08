/*
 * XREFs of ?xxxHandleQueueCompletion@@YA?AW4QueueCompletionStatus@@PEAUtagTHREADINFO@@JQEAU_FILE_IO_COMPLETION_INFORMATION@@W4tagQUEUE_COMPLETION_DRAINER@@@Z
 * Callers:
 *     NtUserDrainThreadCoreMessagingCompletions
 *     xxxRemoveQueueCompletion
 * Callees:
 *     ?xxxHandleCoreMessagingQueueCompletion@@YAXPEAUtagTHREADINFO@@QEAU_FILE_IO_COMPLETION_INFORMATION@@W4tagQUEUE_COMPLETION_DRAINER@@@Z
 */

__int64 __fastcall xxxHandleQueueCompletion(__int64 a1, int a2, _FILE_IO_COMPLETION_INFORMATION *a3, int a4)
{
  unsigned int v4; // ebx
  int ApcContext; // eax

  v4 = 0;
  if ( a2 )
  {
    return a2 == 258;
  }
  else
  {
    ApcContext = (int)a3->ApcContext;
    if ( ApcContext == 1 )
    {
      return 3;
    }
    else if ( ApcContext == 2 )
    {
      return 2;
    }
    else if ( !ApcContext && *(_QWORD *)(a1 + 1512) )
    {
      v4 = 4;
      xxxHandleCoreMessagingQueueCompletion(a1, a3, a4);
    }
  }
  return v4;
}
