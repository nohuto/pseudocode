/*
 * XREFs of EQoSDeletePolicyOwner @ 0x1C0174F98
 * Callers:
 *     EQoSDispatchIoctl @ 0x1C0173A6C (EQoSDispatchIoctl.c)
 *     EQoSpDeleteNetPolicyBlock @ 0x1C01762A4 (EQoSpDeleteNetPolicyBlock.c)
 *     UQoSAttachClient @ 0x1C0178430 (UQoSAttachClient.c)
 *     UQoSCleanupClient @ 0x1C01787E0 (UQoSCleanupClient.c)
 *     EQoSpCounterSetCallback @ 0x1C017B140 (EQoSpCounterSetCallback.c)
 *     EQoSCleanupPolicyGlobals @ 0x1C024BDFC (EQoSCleanupPolicyGlobals.c)
 * Callees:
 *     <none>
 */

void __fastcall EQoSDeletePolicyOwner(_QWORD *P)
{
  _QWORD *v2; // rcx
  PVOID *v3; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&EQoSPolicyOwnerCacheListLock, &LockHandle);
  while ( dword_1C021EF08 )
    ;
  if ( !*((_DWORD *)P + 4) )
  {
    v2 = (_QWORD *)*P;
    if ( *(_QWORD **)(*P + 8LL) != P || (v3 = (PVOID *)P[1], *v3 != P) )
      __fastfail(3u);
    *v3 = v2;
    v2[1] = v3;
    ExFreePoolWithTag(P, 0x774F5145u);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
