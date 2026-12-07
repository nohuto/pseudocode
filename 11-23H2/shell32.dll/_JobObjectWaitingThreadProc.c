/*
 * XREFs of ?_JobObjectWaitingThreadProc@@YAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall _JobObjectWaitingThreadProc(LPVOID lpThreadParameter)
{
  void *v1; // rbx
  DWORD NumberOfBytesTransferred; // [rsp+40h] [rbp+8h] BYREF
  LPOVERLAPPED Overlapped; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int64 CompletionKey; // [rsp+50h] [rbp+18h] BYREF

  v1 = lpThreadParameter;
  if ( lpThreadParameter )
  {
    while ( GetQueuedCompletionStatus(
              lpThreadParameter,
              &NumberOfBytesTransferred,
              &CompletionKey,
              &Overlapped,
              0xFFFFFFFF)
         && NumberOfBytesTransferred != 4 )
    {
      lpThreadParameter = v1;
    }
  }
  return 0LL;
}
