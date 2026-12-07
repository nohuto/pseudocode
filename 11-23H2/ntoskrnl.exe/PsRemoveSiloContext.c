/*
 * XREFs of PsRemoveSiloContext
 * Callers:
 *     PspSiloInitializeSystemRootBuffer
 *     VrpHandleIoctlInitializeJobForVreg
 * Callees:
 *     PspStorageRemoveObject
 */

NTSTATUS PsRemoveSiloContext(PESILO Silo, ULONG ContextSlot, PVOID *RemovedSiloContext)
{
  struct _PSP_STORAGE *Storage; // rcx

  if ( Silo )
  {
    Storage = Silo->Storage;
  }
  else
  {
    Storage = (struct _PSP_STORAGE *)qword_140D49ED0;
  }
  if ( RemovedSiloContext )
  {
    *RemovedSiloContext = 0LL;
  }
  return PspStorageRemoveObject((__int64)Storage, ContextSlot, 0, (unsigned __int64 *)RemovedSiloContext);
}
