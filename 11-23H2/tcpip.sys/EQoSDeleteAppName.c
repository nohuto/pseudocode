/*
 * XREFs of EQoSDeleteAppName
 * Callers:
 *     EQoSCreateActiveStoreNetPolicy
 *     EQoSpCleanupScratchTable
 *     EQoSpDeleteNetPolicyBlock
 *     EQoSpPolicyAddPacketPolicyToScratchTable
 *     EQoSUpdateActiveStoreNetPolicy
 * Callees:
 *     <none>
 */

void __fastcall EQoSDeleteAppName(_QWORD *P)
{
  char v2; // di
  _QWORD *v3; // rcx
  PVOID *v4; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&EQoSAppNameCacheListLock, &LockHandle);
  while ( dword_1C021EEB8 )
  {
    ;
  }
  if ( !*((_DWORD *)P + 4) )
  {
    v3 = (_QWORD *)*P;
    if ( *(_QWORD **)(*P + 8LL) != P || (v4 = (PVOID *)P[1], *v4 != P) )
    {
      __fastfail(3u);
    }
    *v4 = v3;
    v2 = 1;
    v3[1] = v4;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v2 )
  {
    ExFreePoolWithTag(P, 'nAQE');
  }
}
