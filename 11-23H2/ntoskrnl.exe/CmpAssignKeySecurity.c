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
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  char v8; // di
  int started; // ebx
  ULONG_PTR v10; // r14
  __int64 v11; // rdi
  __int64 v12; // rbx
  __int64 *v13; // rax
  __int64 *v14; // r15
  __int64 KeyNodeForKcb; // r15
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rcx
  __int128 v20; // [rsp+48h] [rbp-28h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+58h] [rbp-18h]
  char v22; // [rsp+C0h] [rbp+50h]
  __int64 v23; // [rsp+C8h] [rbp+58h] BYREF

  v23 = 0LL;
  v3 = 0;
  HvpGetCellContextReinitialize((__int64)&v23);
  v20 = 0LL;
  WORD1(v20) = -1;
  *(_OWORD *)Privileges = 0LL;
  v22 = CmpAcquireShutdownRundown(v6, v5, v7);
  v8 = v22;
  if ( v22 )
  {
    CmpLockRegistry();
    v10 = *(_QWORD *)(a1 + 8);
    v3 = 1;
    v11 = *(_QWORD *)(v10 + 32);
    started = CmpStartKcbStackForTopLayerKcb((__int64)&v20, v10);
    if ( started >= 0 )
    {
      CmpLockKcbStackExclusive((__int64)&v20);
      started = CmpPerformKeyBodyDeletionCheck(a1, 0LL);
      if ( started >= 0 )
      {
        v12 = KeAbPreAcquire(v11 + 72, 0LL);
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v11 + 72), 17LL, 0LL) )
        {
          ExfAcquirePushLockSharedEx((signed __int64 *)(v11 + 72), 0, (__int64 *)v12, v11 + 72);
        }
        if ( v12 )
        {
          *(_BYTE *)(v12 + 18) = 1;
        }
        v13 = (__int64 *)KeAbPreAcquire(v11 + 1784, 0LL);
        v14 = v13;
        if ( _interlockedbittestandset64((volatile signed __int32 *)(v11 + 1784), 0LL) )
        {
          ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v11 + 1784), v13, v11 + 1784);
        }
        if ( v14 )
        {
          *((_BYTE *)v14 + 18) = 1;
        }
        KeyNodeForKcb = CmpGetKeyNodeForKcb(v10, (unsigned int *)&v23, 1);
        ObAssignObjectSecurityDescriptor(a1, 0LL, v16, v17);
        if ( !KeGetCurrentThread()->PreviousMode && (*(_DWORD *)(v11 + 4112) & 0x20) != 0 && *(_DWORD *)(v11 + 1872) )
        {
          a2 = (void *)(*(_QWORD *)(*(_QWORD *)(v11 + 1888) + 8LL) + 32LL);
        }
        started = CmpGetSecurityDescriptorNodeEx(
                    *(_QWORD *)(v10 + 32),
                    *(_DWORD *)(v10 + 40),
                    KeyNodeForKcb,
                    *(_DWORD *)(v10 + 40) >> 31,
                    a2,
                    0,
                    (unsigned int *)(KeyNodeForKcb + 44));
        if ( started >= 0 )
        {
          CmpAssignSecurityToKcb(v10, *(unsigned int *)(KeyNodeForKcb + 44), 0LL, 1, 0);
          started = 0;
        }
        if ( KeyNodeForKcb )
        {
          v18 = *(_QWORD *)(v10 + 32);
          if ( (*(_BYTE *)(v18 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(v18, (__int64)&v23);
          }
          else
          {
            HvpReleaseCellPaged(v18, (unsigned int *)&v23);
          }
        }
        CmUnlockHiveSecurity(v11);
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v11 + 72), 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared((signed __int64 *)(v11 + 72));
        }
        KeAbPostRelease(v11 + 72);
      }
      CmpUnlockKcbStack((__int64)&v20);
    }
    v8 = v22;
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
  if ( v8 )
  {
    CmpReleaseShutdownRundown();
  }
  return (unsigned int)started;
}
