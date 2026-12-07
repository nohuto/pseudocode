/*
 * XREFs of IoGetRequestorSessionId
 * Callers:
 *     <none>
 * Callees:
 *     MmGetSessionIdEx
 */

NTSTATUS __stdcall IoGetRequestorSessionId(PIRP Irp, PULONG pSessionId)
{
  PETHREAD Thread; // rcx
  ULONG v3; // ebx
  ULONG SessionId; // eax
  NTSTATUS result; // eax

  Thread = Irp->Tail.Overlay.Thread;
  v3 = 0;
  if ( Thread )
  {
    SessionId = MmGetSessionIdEx((__int64)Thread->Process);
    if ( SessionId != -1 )
    {
      v3 = SessionId;
    }
    result = 0;
    *pSessionId = v3;
  }
  else
  {
    *pSessionId = -1;
    return STATUS_UNSUCCESSFUL;
  }
  return result;
}
