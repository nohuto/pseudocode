/*
 * XREFs of PsDereferenceSiloContext
 * Callers:
 *     NtWriteFile
 *     ObCreateSiloRootDirectory
 *     ObOpenObjectByNameEx
 *     ObpCloseHandle
 *     ObpDeleteNameCheck
 *     ObReferenceFileObjectForWrite
 *     ObReferenceObjectByName
 *     ObReferenceObjectByNameEx
 *     PspAssignSiloSystemRootPath
 *     PspSiloInitializeSystemRootBuffer
 * Callees:
 *     ObfDereferenceObjectWithTag
 */

void PsDereferenceSiloContext(PVOID SiloContext)
{
  ObfDereferenceObjectWithTag(SiloContext, 'tlfD');
}
