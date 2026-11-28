/*
 * XREFs of WlSecureDesktoppFreeRequest @ 0x1400AA428
 * Callers:
 *     WlSecureDesktopiCompletePromptingRequest @ 0x1400A9E8C (WlSecureDesktopiCompletePromptingRequest.c)
 *     WlSecureDesktopiCompleteRequest @ 0x1400A9F28 (WlSecureDesktopiCompleteRequest.c)
 *     WlSecureDesktopiGenericRequest @ 0x1400AA010 (WlSecureDesktopiGenericRequest.c)
 *     WlSecureDesktoppAbortAndFreeRequest @ 0x1400AA210 (WlSecureDesktoppAbortAndFreeRequest.c)
 *     WlSecureDesktoppTimeoutTimerCallback @ 0x1400AA750 (WlSecureDesktoppTimeoutTimerCallback.c)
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
      goto LABEL_9;
    v3 = (void *)*((_QWORD *)a1 + 1);
  }
  if ( v3 )
    NtClose(v3);
LABEL_9:
  ProcessHeap = GetProcessHeap();
  return HeapFree(ProcessHeap, 0, a1);
}
