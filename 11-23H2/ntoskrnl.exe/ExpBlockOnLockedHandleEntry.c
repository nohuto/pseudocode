/*
 * XREFs of ExpBlockOnLockedHandleEntry
 * Callers:
 *     AlpcpLookupMessage
 *     ExEnumHandleTable
 *     ExFastReferenceHandleTableEntry
 *     ExLockHandleTableEntry
 *     ExSweepHandleTable
 *     NtWriteFile
 *     ObDuplicateObject
 *     ObpCloseHandle
 *     ObpReferenceObjectByHandleWithTag
 *     ObWaitForMultipleObjects
 *     PspReferenceCidTableEntry
 * Callees:
 *     ExBlockOnAddressPushLock
 */

__int64 __fastcall ExpBlockOnLockedHandleEntry(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v4; // [rsp+50h] [rbp+18h] BYREF

  v4 = a3;
  return ExBlockOnAddressPushLock((signed __int64 *)(a1 + 48), a2, &v4, 8uLL, 0LL);
}
