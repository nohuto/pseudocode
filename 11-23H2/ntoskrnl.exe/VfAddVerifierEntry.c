/*
 * XREFs of VfAddVerifierEntry
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeReleaseMutex
 *     MmAcquireLoadLock
 *     MmEnableOrDisableVerifierForDriver
 *     MmReleaseLoadLock
 *     RtlEqualUnicodeString
 *     RtlInitUnicodeString
 *     VfDriverEnableVerifierForAll
 *     VfDriverLock
 *     VfInitSystemNoRebootNeeded
 *     VfSuspectDriversAllocateEntry
 */

__int64 __fastcall VfAddVerifierEntry(const void **String2)
{
  unsigned int v2; // edi
  __int64 v4; // rcx
  struct _KTHREAD *Lock; // rbx
  void **Entry; // rax
  void **v7; // rbx
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  int v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = 0;
  DestinationString = 0LL;
  if ( InitSafeBootMode )
  {
    v2 = -1073738742;
LABEL_13:
    if ( ViWdmThunksWithIatIndex )
    {
      ExFreePoolWithTag(ViWdmThunksWithIatIndex, 'mMvD');
      ViWdmThunksWithIatIndex = 0LL;
    }
    return v2;
  }
  if ( ViWdmThunksWithIatIndex )
  {
    return 3221228555LL;
  }
  VfDriverLock();
  VfInitSystemNoRebootNeeded(v4, 0);
  ViDriversLoadLockOwner = 0LL;
  KeReleaseMutex(&ViDriversLoadLock, 0);
  ViWdmThunksWithIatIndex = ExAllocatePool2(POOL_FLAG_NON_PAGED, 24LL * (unsigned int)ViNumberOfWdmThunks, 'mMvD');
  if ( ViWdmThunksWithIatIndex )
  {
    RtlInitUnicodeString(&DestinationString, L"*");
    if ( RtlEqualUnicodeString(&DestinationString, (PCUNICODE_STRING)String2, 1u) )
    {
      Lock = MmAcquireLoadLock();
      v2 = VfDriverEnableVerifierForAll();
      MmReleaseLoadLock((__int64)Lock);
    }
    else
    {
      Entry = VfSuspectDriversAllocateEntry(String2);
      v7 = Entry;
      if ( Entry )
      {
        v2 = MmEnableOrDisableVerifierForDriver((unsigned __int64)Entry, &v9, 1);
        if ( !v9 )
        {
          ExFreePoolWithTag(v7, 0);
        }
      }
      else
      {
        v2 = -1073741670;
      }
    }
    goto LABEL_13;
  }
  return (unsigned int)-1073741801;
}
