/*
 * XREFs of ViDriverReApplyVerifierForAll
 * Callers:
 *     VfDriverInitSuccess
 * Callees:
 *     KeReleaseMutex
 *     RtlEqualUnicodeString
 *     VfDriverLock
 *     VfSuspectDriversIsLoaded
 *     VfThunkApplyDriverAddedThunks
 */

__int64 __fastcall ViDriverReApplyVerifierForAll(__int64 *a1)
{
  unsigned int v1; // esi
  __int64 i; // rbx

  v1 = 0;
  if ( !(_QWORD)ViVerifierDriverAddedThunkListHead )
  {
    return 0LL;
  }
  for ( i = *a1; (__int64 *)i != a1; i = *(_QWORD *)i )
  {
    if ( !RtlEqualUnicodeString(&VfKernelImageName, (PCUNICODE_STRING)(i + 88), 1u)
      && (*(_DWORD *)(i + 104) & 0x2000000) != 0 )
    {
      VfDriverLock();
      if ( (unsigned int)VfSuspectDriversIsLoaded((const UNICODE_STRING *)(i + 88)) )
      {
        v1 = VfThunkApplyDriverAddedThunks(i);
      }
      ViDriversLoadLockOwner = 0LL;
      KeReleaseMutex(&ViDriversLoadLock, 0);
    }
  }
  return v1;
}
