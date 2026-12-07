/*
 * XREFs of SmpDeallocSavedRegistryEntry
 * Callers:
 *     SmpBuildSubSystemLists
 *     SmpCleanupStalePageFiles
 *     SmpConfigureSharedSessionData
 *     SmpCreatePagingFiles
 *     SmpFreeSavedRegistryEntry
 *     SmpInitializeDosDevices
 *     SmpProcessFileRenames
 *     SmpRecordNewPageFile
 *     SmpSaveRegistryValue_U
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall SmpDeallocSavedRegistryEntry(_UNICODE_STRING *BaseAddress)
{
  void *v2; // r8
  BOOLEAN result; // al

  if ( BaseAddress )
  {
    RtlFreeUnicodeString(BaseAddress + 2);
    v2 = *(void **)&BaseAddress[3].Length;
    if ( v2 )
    {
      RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v2);
    }
    return RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, BaseAddress);
  }
  return result;
}
