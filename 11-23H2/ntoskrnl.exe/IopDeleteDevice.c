/*
 * XREFs of IopDeleteDevice
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     IopCleanupNotifications
 *     IopDestroyDeviceNode
 *     ObfDereferenceObject
 *     PnpDeleteAllDependencyRelations
 */

void __fastcall IopDeleteDevice(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx

  PnpDeleteAllDependencyRelations((_QWORD *)a1);
  IopDestroyDeviceNode(*(_QWORD **)(*(_QWORD *)(a1 + 312) + 40LL));
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 312) + 32LL) & 0x1000) != 0 )
  {
    IopCleanupNotifications(*(PVOID *)(a1 + 8), (PVOID)a1);
  }
  v2 = (void *)_InterlockedExchange64((volatile __int64 *)(a1 + 56), 0LL);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
  }
  v3 = *(void **)(a1 + 8);
  if ( v3 )
  {
    ObfDereferenceObject(v3);
  }
}
