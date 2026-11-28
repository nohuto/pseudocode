/*
 * XREFs of WfpAlepAuthorizeSendCompletion @ 0x1C016C3A0
 * Callers:
 *     <none>
 * Callees:
 *     WfpAcquireSpinLock @ 0x1C00CC10C (WfpAcquireSpinLock.c)
 *     WfpAleHandleSendCompletion @ 0x1C016B0FC (WfpAleHandleSendCompletion.c)
 */

void __fastcall WfpAlepAuthorizeSendCompletion(__int64 a1)
{
  _DWORD *v2; // rcx
  bool v3; // zf
  _DWORD *v4; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  WfpAcquireSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  if ( *(_QWORD *)(a1 + 16) )
  {
    if ( gWfpPerProContext )
    {
      v2 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v2 == 4 )
        *v2 = 0;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    WfpAleHandleSendCompletion(a1, *(_QWORD *)(a1 + 16));
  }
  else
  {
    v3 = gWfpPerProContext == 0;
    *(_BYTE *)(a1 + 328) = 1;
    if ( !v3 )
    {
      v4 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v4 == 4 )
        *v4 = 0;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
