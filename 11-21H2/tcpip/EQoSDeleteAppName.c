/*
 * XREFs of EQoSDeleteAppName @ 0x1C0165EC4
 * Callers:
 *     EQoSCreateActiveStoreNetPolicy @ 0x1C01657A4 (EQoSCreateActiveStoreNetPolicy.c)
 *     EQoSUpdateActiveStoreNetPolicy @ 0x1C0166F94 (EQoSUpdateActiveStoreNetPolicy.c)
 *     EQoSpDeleteNetPolicyBlock @ 0x1C01675D4 (EQoSpDeleteNetPolicyBlock.c)
 *     EQoSpCleanupScratchTable @ 0x1C0243314 (EQoSpCleanupScratchTable.c)
 *     EQoSpPolicyAddPacketPolicyToScratchTable @ 0x1C02434E8 (EQoSpPolicyAddPacketPolicyToScratchTable.c)
 * Callees:
 *     <none>
 */

void __fastcall EQoSDeleteAppName(_QWORD *P)
{
  char v2; // di
  _QWORD *v3; // rax
  PVOID *v4; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&EQoSAppNameCacheListLock, &LockHandle);
  while ( dword_1C0215868 )
    ;
  if ( !*((_DWORD *)P + 4) )
  {
    v3 = (_QWORD *)*P;
    if ( *(_QWORD **)(*P + 8LL) != P || (v4 = (PVOID *)P[1], *v4 != P) )
      __fastfail(3u);
    *v4 = v3;
    v2 = 1;
    v3[1] = v4;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v2 )
    ExFreePoolWithTag(P, 0x6E415145u);
}
