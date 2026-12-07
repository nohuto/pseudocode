/*
 * XREFs of ExWnfCleanupServerSiloState
 * Callers:
 *     PspDeleteServerSiloGlobals
 * Callees:
 *     ExFreePoolWithTag
 *     ExpWnfDeleteScopeInstances
 *     KeLeaveCriticalRegionThread
 *     ZwClose
 */

int __fastcall ExWnfCleanupServerSiloState(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 v3; // rax

  if ( *(_QWORD *)a1 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExpWnfDeleteScopeInstances(*(_QWORD *)a1, 2u);
    ExpWnfDeleteScopeInstances(*(_QWORD *)a1, 0);
    ExFreePoolWithTag(*(PVOID *)a1, ' fnW');
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  }
  if ( *(_QWORD *)(a1 + 8) )
  {
    ZwClose(*(HANDLE *)(a1 + 8));
  }
  v3 = *(_QWORD *)(a1 + 16);
  if ( v3 )
  {
    LODWORD(v3) = ZwClose(*(HANDLE *)(a1 + 16));
  }
  return v3;
}
