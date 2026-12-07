/*
 * XREFs of PsGetPermanentSiloContext
 * Callers:
 *     CmGetRootKeyObjectForSilo
 *     CmLockKeyForWrite
 *     CmpGetOrCreateContextForSiloNoRef
 *     CmpParseKey
 *     ObGetSiloRootDirectoryPath
 *     ObInitServerSilo
 *     ObpLookupObjectName
 *     PspDeleteExternalServerSiloState
 *     VRegEnabledInJob
 *     VrpHandleIoctlCreateMultipleNamespaceNodes
 *     VrpHandleIoctlCreateNamespaceNode
 *     VrpHandleIoctlLoadDifferencingHive
 *     VrpHandleIoctlModifyFlags
 *     VrpHandleIoctlUnloadDynamicallyLoadedHives
 * Callees:
 *     <none>
 */

NTSTATUS PsGetPermanentSiloContext(PESILO Silo, ULONG ContextSlot, PVOID *ReturnedSiloContext)
{
  struct _PSP_STORAGE *Storage; // rcx
  __int64 v4; // rcx

  if ( Silo )
  {
    Storage = Silo->Storage;
  }
  else
  {
    Storage = (struct _PSP_STORAGE *)qword_140D49ED0;
  }
  *ReturnedSiloContext = 0LL;
  if ( ContextSlot >= 0x20 )
  {
    ContextSlot -= 32;
    if ( ContextSlot >= 0x100 )
    {
      return STATUS_INVALID_PARAMETER;
    }
    Storage = (struct _PSP_STORAGE *)*((_QWORD *)Storage + 64);
    if ( !Storage )
    {
      return STATUS_NOT_FOUND;
    }
  }
  v4 = *((_QWORD *)Storage + 2 * ContextSlot + 1);
  if ( (v4 & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    return STATUS_NOT_FOUND;
  }
  if ( (v4 & 1) == 0 )
  {
    return STATUS_NOT_SUPPORTED;
  }
  *ReturnedSiloContext = (PVOID)(v4 & 0xFFFFFFFFFFFFFFFEuLL);
  return 0;
}
