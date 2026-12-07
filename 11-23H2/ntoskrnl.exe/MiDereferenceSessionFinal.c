/*
 * XREFs of MiDereferenceSessionFinal
 * Callers:
 *     MiDereferenceSession
 * Callees:
 *     _guard_dispatch_icall
 *     ExpWnfDeleteScopeById
 *     KeLeaveCriticalRegion
 *     KeSetEvent
 *     MiDeleteSessionAddressSpace
 *     MiDetachProcessFromSession
 *     MiMarkSessionDeletePending
 *     MiPartitionIdToPointer
 *     MiReturnCommit
 *     MiReturnResident
 *     MiSessionUnlinkProcess
 *     MiSessionUnloadAllImages
 *     MiUnlinkSessionWorkingSet
 *     ObCloseHandle
 *     ObfDereferenceObjectWithTag
 */

unsigned __int64 MiDereferenceSessionFinal()
{
  _KPROCESS *Process; // rdi
  __int64 v1; // rbx
  __int64 v2; // rsi
  void (__fastcall *v3)(_QWORD); // rax
  struct _KTHREAD *CurrentThread; // rax
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned __int64 result; // rax
  void *v9; // rcx
  _OWORD v10[2]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v11; // [rsp+40h] [rbp-28h]
  __int64 v12; // [rsp+50h] [rbp-18h]
  int v13; // [rsp+70h] [rbp+8h] BYREF

  memset(v10, 0, sizeof(v10));
  v12 = 0LL;
  v11 = 0LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  v1 = Process[1].Affinity.StaticBitmap[25];
  v2 = MiPartitionIdToPointer(*(_WORD *)(v1 + 366));
  MiMarkSessionDeletePending(v1);
  if ( *(_QWORD *)(v1 + 56) )
  {
    KeSetEvent(*(PRKEVENT *)(v1 + 48), 1, 0);
    ObCloseHandle(*(HANDLE *)(v1 + 56), 0);
  }
  v3 = *(void (__fastcall **)(_QWORD))(v1 + 608);
  if ( (unsigned __int64)v3 > 1 )
  {
    v3(0LL);
  }
  MiSessionUnloadAllImages();
  MiUnlinkSessionWorkingSet(v1);
  v13 = *(_DWORD *)(v1 + 8);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExpWnfDeleteScopeById(1LL, &v13, 4u);
  KeLeaveCriticalRegion();
  if ( Process[1].Affinity.StaticBitmap[2] )
  {
    MiSessionUnlinkProcess(v5, (__int64)Process);
    Process[1].Affinity.StaticBitmap[2] = 0LL;
  }
  MiDeleteSessionAddressSpace(v1, v10);
  MiDetachProcessFromSession(0LL);
  MiReturnCommit(v2, v11 - *((_QWORD *)&v10[0] + 1), v6, v7);
  MiReturnResident(v2, *(unsigned __int64 *)&v10[0]);
  result = MiReturnResident(v2, *(_QWORD *)(v1 + 304));
  v9 = *(void **)(v1 + 784);
  if ( v9 )
  {
    result = ObfDereferenceObjectWithTag(v9, 'sSmM');
  }
  *(_QWORD *)(v1 + 784) = 0LL;
  return result;
}
