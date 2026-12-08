/*
 * XREFs of CmOpenKeyForBugCheckRecovery
 * Callers:
 *     <none>
 * Callees:
 *     CmCleanupThreadInfo
 *     CmObReferenceObjectByHandle
 *     CmOpenKey
 *     CmpAcquireShutdownRundown
 *     CmpInitializeThreadInfo
 *     CmpLockKcbStackTopExclusiveRestShared
 *     CmpLockKeyBodyIntoMemory
 *     CmpLockRegistry
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpReleaseShutdownRundown
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpUnlockKcbStack
 *     CmpUnlockRegistry
 *     ObCloseHandle
 *     ObfDereferenceObject
 */

__int64 __fastcall CmOpenKeyForBugCheckRecovery(_QWORD *a1, ACCESS_MASK a2, __int64 a3, int a4)
{
  PVOID v7; // r15
  HANDLE v8; // r14
  unsigned int v9; // edi
  __int64 v10; // r8
  bool v11; // zf
  int started; // esi
  BOOLEAN v13; // al
  __int64 v14; // r8
  __int64 v15; // r13
  HANDLE v17; // [rsp+30h] [rbp-40h] BYREF
  __int128 v18; // [rsp+38h] [rbp-38h] BYREF
  _OWORD v19[2]; // [rsp+48h] [rbp-28h] BYREF
  _QWORD *v21; // [rsp+B0h] [rbp+40h] BYREF

  memset(v19, 0, sizeof(v19));
  v18 = 0LL;
  CmpInitializeThreadInfo((__int64)&v18);
  v7 = 0LL;
  v8 = 0LL;
  LOBYTE(v9) = 0;
  v21 = 0LL;
  v11 = (*(_DWORD *)(v10 + 24) & 0x200) == 0;
  v17 = 0LL;
  if ( v11 )
  {
    started = -1073741811;
  }
  else
  {
    v13 = CmpAcquireShutdownRundown();
    v9 = v13 & 1;
    if ( (v13 & 1) != 0 )
    {
      started = CmOpenKey(&v17, a2, (POBJECT_ATTRIBUTES)a3, a4, 0LL, 0);
      if ( started < 0 )
      {
        v8 = v17;
      }
      else
      {
        v8 = v17;
        started = CmObReferenceObjectByHandle(v17, a2, v14, 0, (PVOID *)&v21, 0LL);
        if ( started < 0 )
        {
          v7 = v21;
        }
        else
        {
          CmpLockRegistry();
          v7 = v21;
          v9 |= 2u;
          v15 = v21[1];
          started = CmpStartKcbStackForTopLayerKcb((__int64)v19, v15);
          if ( started >= 0 )
          {
            CmpLockKcbStackTopExclusiveRestShared((__int64)v19);
            v9 |= 4u;
            started = CmpPerformKeyBodyDeletionCheck((__int64)v7, 0LL);
            if ( started >= 0 )
            {
              if ( (*(_DWORD *)(v15 + 184) & 0x40000) != 0 )
              {
                started = CmpLockKeyBodyIntoMemory((__int64)v7);
                if ( started >= 0 )
                {
                  *a1 = v8;
                  v8 = 0LL;
                  started = 0;
                }
              }
              else
              {
                started = -1073741811;
              }
            }
          }
        }
      }
      if ( v9 >= 4 )
      {
        CmpUnlockKcbStack((__int64)v19);
      }
    }
    else
    {
      started = -1073741431;
    }
    if ( (v9 & 2) != 0 )
    {
      CmpUnlockRegistry();
    }
  }
  if ( v7 )
  {
    ObfDereferenceObject(v7);
  }
  if ( v8 )
  {
    ObCloseHandle(v8, 0);
  }
  if ( (v9 & 1) != 0 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((__int64 *)&v18);
  return (unsigned int)started;
}
