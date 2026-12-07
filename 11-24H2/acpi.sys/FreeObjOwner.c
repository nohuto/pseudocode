/*
 * XREFs of FreeObjOwner
 * Callers:
 *     AMLIAddNamespaceOverride
 *     AMLIRemoveNativeObjectsFromNamespace
 *     FreeObjOwnerWorker
 *     ParseCall
 *     ParseUnload
 * Callees:
 *     HeapFree
 *     memset
 */

__int64 __fastcall FreeObjOwner(__int64 a1, _EX_RUNDOWN_REF *a2)
{
  DWORD v4; // edx
  void *v5; // r8
  NTSTATUS v6; // ebx
  KIRQL v8; // al
  unsigned __int64 Count; // rbx
  _KDPC Dpc; // [rsp+40h] [rbp-29h] BYREF
  _KTIMER Timer; // [rsp+80h] [rbp+17h] BYREF
  HANDLE ThreadHandle; // [rsp+E0h] [rbp+77h] BYREF

  ThreadHandle = 0LL;
  memset(&Dpc, 0, 60);
  memset(&Timer, 0, sizeof(Timer));
  if ( (gdwfAMLI & 4) == 0 )
  {
    goto LABEL_2;
  }
  if ( !a1
    || (v8 = ExAcquireSpinLockShared(&ACPINamespaceLock),
        Count = a2[3].Count,
        ExReleaseSpinLockShared(&ACPINamespaceLock, v8),
        !Count) )
  {
    KeInitializeTimer(&Timer);
    KeInitializeDpc(&Dpc, FreeObjOwnerTimeout, a2);
    KeSetTimer(&Timer, (LARGE_INTEGER)-600000000LL, &Dpc);
    ExWaitForRundownProtectionRelease(a2 + 4);
    KeCancelTimer(&Timer);
LABEL_2:
    HeapFree(a2, v4, v5);
    return 0;
  }
  v6 = PsCreateSystemThread(&ThreadHandle, 0x1FFFFFu, 0LL, 0LL, 0LL, FreeObjOwnerWorker, a2);
  if ( v6 >= 0 )
  {
    v6 = 32772;
    NtClose(ThreadHandle);
  }
  return (unsigned int)v6;
}
