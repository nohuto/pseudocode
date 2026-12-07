/*
 * XREFs of TcpCleanupIsnGenerator
 * Callers:
 *     TcpCleanupAf
 *     TcpInitializeAf
 * Callees:
 *     <none>
 */

void __fastcall TcpCleanupIsnGenerator(_QWORD *P)
{
  _QWORD *v2; // rcx
  PVOID *v3; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&AfIsnLock, &LockHandle);
  while ( dword_1C0221BF8 )
  {
    ;
  }
  v2 = (_QWORD *)*P;
  if ( *(_QWORD **)(*P + 8LL) != P || (v3 = (PVOID *)P[1], *v3 != P) )
  {
    __fastfail(3u);
  }
  *v3 = v2;
  v2[1] = v3;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  NetioFreeOpaquePerProcessorContext(P[3]);
  ExFreePoolWithTag(P, 0);
}
