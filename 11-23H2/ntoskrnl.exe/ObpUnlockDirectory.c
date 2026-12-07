/*
 * XREFs of ObpUnlockDirectory
 * Callers:
 *     NtQueryDirectoryObject
 *     NtSetInformationObject
 *     ObCreateObjectTypeEx
 *     ObInitSystem
 *     ObpCloseHandle
 *     ObpCreateSymbolicLinkName
 *     ObpDeleteDirectoryEntry
 *     ObpDeleteNameCheck
 *     ObpInsertOrLocateNamedObject
 *     ObpMarkDirectoryObjectsTemporary
 *     ObReferenceObjectByName
 *     ObReferenceObjectByNameEx
 * Callees:
 *     ExReleasePushLockEx
 *     KeLeaveCriticalRegion
 *     ObDereferenceObjectDeferDeleteWithTag
 */

void __fastcall ObpUnlockDirectory(__int64 a1)
{
  ExReleasePushLockEx((_QWORD *)(*(_QWORD *)a1 + 296LL), 0LL);
  if ( *(_BYTE *)(a1 + 22) )
  {
    ObDereferenceObjectDeferDeleteWithTag(*(PVOID *)a1, 'ULbO');
    *(_BYTE *)(a1 + 22) = 0;
  }
  *(_QWORD *)a1 = 0LL;
  *(_BYTE *)(a1 + 21) = 0;
  KeLeaveCriticalRegion();
}
