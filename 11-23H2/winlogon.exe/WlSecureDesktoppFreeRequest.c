/*
 * XREFs of WlSecureDesktoppFreeRequest
 * Callers:
 *     WlSecureDesktopiCompletePromptingRequest
 *     WlSecureDesktopiCompleteRequest
 *     WlSecureDesktopiGenericRequest
 *     WlSecureDesktoppAbortAndFreeRequest
 *     WlSecureDesktoppTimeoutTimerCallback
 * Callees:
 *     <none>
 */

BOOL __fastcall WlSecureDesktoppFreeRequest(_DWORD *a1)
{
  int v1; // eax
  void *v3; // rcx
  HANDLE ProcessHeap; // rax

  v1 = a1[64];
  if ( v1 == 1 )
  {
    v3 = *(void **)a1;
  }
  else
  {
    if ( v1 == 2 || v1 != 3 && v1 != 4 )
    {
      goto LABEL_9;
    }
    v3 = (void *)*((_QWORD *)a1 + 1);
  }
  if ( v3 )
  {
    NtClose(v3);
  }
LABEL_9:
  ProcessHeap = GetProcessHeap();
  return HeapFree(ProcessHeap, 0, a1);
}
