/*
 * XREFs of CmpQueryKeySecurity
 * Callers:
 *     CmpSecurityMethod
 * Callees:
 *     CmpAcquireShutdownRundown
 *     CmpGetSecurityCacheEntryForKcbStack
 *     CmpLockKcbStackShared
 *     CmpLockRegistry
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpPopulateKcbStack
 *     CmpReleaseShutdownRundown
 *     CmpStartKcbStack
 *     CmpTransSearchAddTransFromKeyBody
 *     CmpUnlockKcbStack
 *     CmpUnlockRegistry
 *     CmSiFreeMemory
 *     SeQuerySecurityDescriptorInfo
 */

__int64 __fastcall CmpQueryKeySecurity(
        _QWORD *a1,
        ULONG *a2,
        void *a3,
        ULONG *a4,
        PSECURITY_DESCRIPTOR ObjectsSecurityDescriptor)
{
  char v5; // si
  PSECURITY_DESCRIPTOR v9; // r15
  char v10; // r14
  __int64 v11; // rbp
  int started; // ebx
  __int128 v14; // [rsp+20h] [rbp-48h] BYREF
  __int128 v15; // [rsp+30h] [rbp-38h]

  v5 = 0;
  v9 = 0LL;
  v14 = 0LL;
  ObjectsSecurityDescriptor = 0LL;
  v15 = 0LL;
  WORD1(v14) = -1;
  v10 = CmpAcquireShutdownRundown(a1, a2, a3);
  if ( v10 )
  {
    CmpLockRegistry();
    v11 = a1[1];
    v5 = 1;
    started = CmpStartKcbStack((__int64)&v14, *(_WORD *)(v11 + 66));
    if ( started >= 0 )
    {
      CmpPopulateKcbStack((__int64)&v14, v11);
      CmpLockKcbStackShared((__int64)&v14);
      started = CmpPerformKeyBodyDeletionCheck((__int64)a1, 0LL);
      if ( started >= 0 )
      {
        if ( !a1[7] && !a1[8]
          || (started = CmpTransSearchAddTransFromKeyBody((__int64)a1, &ObjectsSecurityDescriptor), started >= 0)
          && (v9 = ObjectsSecurityDescriptor,
              started = CmpPerformKeyBodyDeletionCheck((__int64)a1, (__int64)ObjectsSecurityDescriptor),
              started >= 0) )
        {
          ObjectsSecurityDescriptor = (PSECURITY_DESCRIPTOR)(CmpGetSecurityCacheEntryForKcbStack(
                                                               (__int64)&v14,
                                                               (__int64)v9,
                                                               0LL)
                                                           + 32);
          started = SeQuerySecurityDescriptorInfo(a2, a3, a4, &ObjectsSecurityDescriptor);
          if ( started >= 0 )
          {
            started = 0;
          }
        }
      }
      CmpUnlockKcbStack((__int64)&v14);
    }
  }
  else
  {
    started = -1073741431;
  }
  if ( *((_QWORD *)&v15 + 1) )
  {
    CmSiFreeMemory(*((PPRIVILEGE_SET *)&v15 + 1));
  }
  if ( v5 )
  {
    CmpUnlockRegistry();
  }
  if ( v10 )
  {
    CmpReleaseShutdownRundown();
  }
  return (unsigned int)started;
}
