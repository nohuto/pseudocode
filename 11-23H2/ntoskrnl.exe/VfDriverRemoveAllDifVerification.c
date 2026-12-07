/*
 * XREFs of VfDriverRemoveAllDifVerification
 * Callers:
 *     VfDriverProcessUnload
 * Callees:
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     RtlEqualUnicodeString
 *     VfDriverLock
 *     VfDriverUnlock
 *     VfSuspectRemoveDifVolatileVerification
 */

LONG VfDriverRemoveAllDifVerification()
{
  __int64 i; // rdi
  PVOID *j; // rbx

  VfDriverLock();
  ExAcquireResourceSharedLite(&PsLoadedModuleResource, 1u);
  for ( i = VfSuspectDriversList; (__int64 *)i != &VfSuspectDriversList; i = *(_QWORD *)i )
  {
    for ( j = (PVOID *)PsLoadedModuleList; j != &PsLoadedModuleList; j = (PVOID *)*j )
    {
      if ( ((_DWORD)j[13] & 0x2000000) != 0
        && RtlEqualUnicodeString((PCUNICODE_STRING)(i + 24), (PCUNICODE_STRING)(j + 11), 1u) )
      {
        VfSuspectRemoveDifVolatileVerification((__int64)j);
      }
    }
  }
  ExReleaseResourceLite(&PsLoadedModuleResource);
  return VfDriverUnlock();
}
