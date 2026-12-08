/*
 * XREFs of CmpAssignKeySecurity
 * Callers:
 *     CmpSecurityMethod
 * Callees:
 *     CmpAcquireShutdownRundown
 *     CmpAssignSecurityToKcb
 *     CmpGetKeyNodeForKcb
 *     CmpGetSecurityDescriptorNodeEx
 *     CmpLockKcbStackExclusive
 *     CmpLockRegistry
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpReleaseShutdownRundown
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpUnlockKcbStack
 *     CmpUnlockRegistry
 *     CmSiFreeMemory
 *     CmUnlockHiveSecurity
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     HvpGetCellContextReinitialize
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     ObAssignObjectSecurityDescriptor
 */

__int64 __fastcall CmpAssignKeySecurity(__int64 a1, void *a2)
{
  char v3; // si
  BOOLEAN v5; // di
  int started; // ebx
  ULONG_PTR v7; // r14
  __int64 v8; // rdi
  __int64 v9; // rbx
  __int64 *v10; // rax
  __int64 *v11; // r15
  __int64 KeyNodeForKcb; // r15
  __int64 v13; // rcx
  __int128 v15; // [rsp+48h] [rbp-28h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+58h] [rbp-18h]
  BOOLEAN v17; // [rsp+C0h] [rbp+50h]
  __int64 v18; // [rsp+C8h] [rbp+58h] BYREF

  v18 = 0LL;
  v3 = 0;
  HvpGetCellContextReinitialize((__int64)&v18);
  v15 = 0LL;
  WORD1(v15) = -1;
  *(_OWORD *)Privileges = 0LL;
  v17 = CmpAcquireShutdownRundown();
  v5 = v17;
  if ( v17 )
  {
    CmpLockRegistry();
    v7 = *(_QWORD *)(a1 + 8);
    v3 = 1;
    v8 = *(_QWORD *)(v7 + 32);
    started = CmpStartKcbStackForTopLayerKcb((__int64)&v15, v7);
    if ( started >= 0 )
    {
      CmpLockKcbStackExclusive((__int64)&v15);
      started = CmpPerformKeyBodyDeletionCheck(a1, 0LL);
      if ( started >= 0 )
      {
        v9 = KeAbPreAcquire(v8 + 72, 0LL);
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 72), 17LL, 0LL) )
        {
          ExfAcquirePushLockSharedEx((signed __int64 *)(v8 + 72), 0, (__int64 *)v9, v8 + 72);
        }
        if ( v9 )
        {
          *(_BYTE *)(v9 + 18) = 1;
        }
        v10 = (__int64 *)KeAbPreAcquire(v8 + 1784, 0LL);
        v11 = v10;
        if ( _interlockedbittestandset64((volatile signed __int32 *)(v8 + 1784), 0LL) )
        {
          ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v8 + 1784), v10, v8 + 1784);
        }
        if ( v11 )
        {
          *((_BYTE *)v11 + 18) = 1;
        }
        KeyNodeForKcb = CmpGetKeyNodeForKcb(v7, (unsigned int *)&v18, 1);
        ObAssignObjectSecurityDescriptor(a1, 0LL);
        if ( !KeGetCurrentThread()->PreviousMode && (*(_DWORD *)(v8 + 4112) & 0x20) != 0 && *(_DWORD *)(v8 + 1872) )
        {
          a2 = (void *)(*(_QWORD *)(*(_QWORD *)(v8 + 1888) + 8LL) + 32LL);
        }
        started = CmpGetSecurityDescriptorNodeEx(
                    *(_QWORD *)(v7 + 32),
                    *(_DWORD *)(v7 + 40),
                    KeyNodeForKcb,
                    *(_DWORD *)(v7 + 40) >> 31,
                    a2,
                    0,
                    (unsigned int *)(KeyNodeForKcb + 44));
        if ( started >= 0 )
        {
          CmpAssignSecurityToKcb(v7, *(unsigned int *)(KeyNodeForKcb + 44), 0LL, 1, 0);
          started = 0;
        }
        if ( KeyNodeForKcb )
        {
          v13 = *(_QWORD *)(v7 + 32);
          if ( (*(_BYTE *)(v13 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(v13, (__int64)&v18);
          }
          else
          {
            HvpReleaseCellPaged(v13, (unsigned int *)&v18);
          }
        }
        CmUnlockHiveSecurity(v8);
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 72), 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared((signed __int64 *)(v8 + 72));
        }
        KeAbPostRelease(v8 + 72);
      }
      CmpUnlockKcbStack((__int64)&v15);
    }
    v5 = v17;
  }
  else
  {
    started = -1073741431;
  }
  if ( Privileges[1] )
  {
    CmSiFreeMemory(Privileges[1]);
  }
  if ( v3 )
  {
    CmpUnlockRegistry();
  }
  if ( v5 )
  {
    CmpReleaseShutdownRundown();
  }
  return (unsigned int)started;
}
