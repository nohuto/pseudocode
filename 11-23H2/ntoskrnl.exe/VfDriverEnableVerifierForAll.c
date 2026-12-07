/*
 * XREFs of VfDriverEnableVerifierForAll
 * Callers:
 *     VfAddVerifierEntry
 * Callees:
 *     ExAcquireResourceSharedLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeReleaseMutex
 *     MmIsSessionAddress
 *     RtlImageNtHeaderEx
 *     VfDriverEnableVerifier
 *     VfDriverLock
 *     VfSuspectDriversAllocateEntry
 *     VfUtilIsProtectedDriver
 */

__int64 VfDriverEnableVerifierForAll()
{
  int v0; // edi
  PVOID *i; // rbx
  PVOID v2; // rsi
  void **Entry; // rax
  void **v4; // rsi
  int v6; // [rsp+40h] [rbp+8h] BYREF
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+48h] [rbp+10h] BYREF

  OutHeaders = 0LL;
  v0 = 0;
  v6 = 0;
  VfDriverLock();
  ExAcquireResourceSharedLite(&PsLoadedModuleResource, 1u);
  for ( i = *(PVOID **)PsLoadedModuleList; i != &PsLoadedModuleList; i = (PVOID *)*i )
  {
    if ( !(unsigned int)VfUtilIsProtectedDriver((__int64)i) )
    {
      v2 = i[6];
      if ( MmIsSessionAddress((__int64)v2) || RtlImageNtHeaderEx(1u, v2, 0LL, &OutHeaders) >= 0 )
      {
        Entry = VfSuspectDriversAllocateEntry((const void **)i + 11);
        v4 = Entry;
        if ( !Entry )
        {
          v0 = -1073741670;
          break;
        }
        v6 = 0;
        v0 = VfDriverEnableVerifier((unsigned __int64)Entry, i, &v6);
        if ( !v6 )
        {
          ExFreePoolWithTag(v4, 0);
        }
        if ( v0 < 0 )
        {
          break;
        }
      }
    }
  }
  ExReleaseResourceLite(&PsLoadedModuleResource);
  ViDriversLoadLockOwner = 0LL;
  KeReleaseMutex(&ViDriversLoadLock, 0);
  return (unsigned int)v0;
}
