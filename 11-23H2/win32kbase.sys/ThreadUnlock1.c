/*
 * XREFs of ThreadUnlock1
 * Callers:
 *     ??1CThreadLockInputDest@@QEAA@XZ
 *     ?xxxInternalUnloadKeyboardLayout@@YA_NPEAUtagWINDOWSTATION@@PEAUtagKL@@I@Z
 *     ?xxxLoadKeyboardLayoutEx@@YAPEAUHKL__@@PEAUtagWINDOWSTATION@@PEAXPEAU1@IIPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGII@Z
 *     DestroyThreadsObjects
 *     xxxActivateKeyboardLayout
 *     xxxDestroyThreadInfo
 *     xxxEnumDisplayMonitors
 *     xxxInternalActivateKeyboardLayout
 * Callees:
 *     ?GetDomainLockRef@@YAAEAUtagDomLock@@W4DomainLockType@@@Z
 *     ?HMDestroyUnlockedObjectWorker@@YAXPEAU_HANDLEENTRY@@@Z
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?IS_USERCRIT_OWNED_SHAREDONLY@@YA_NXZ
 *     ?LockExclusive@tagDomLock@@QEBAXXZ
 *     __security_check_cookie
 *     LockIntoExclusiveUserCritDeferredUnlockList
 *     LockIntoSharedUserCritDeferredUnlockList
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 ThreadUnlock1()
{
  __int64 v0; // rdi
  __int64 *ThreadWin32Thread; // rax
  __int64 v2; // rcx
  _QWORD *v3; // rbx
  __int64 v4; // rbx
  struct _HANDLEENTRY *v6; // rdi
  char v7; // al
  char *v8; // rdi
  int v9; // esi
  PERESOURCE *v10; // rcx
  PERESOURCE *DomainLockRef; // [rsp+28h] [rbp-40h]
  char v12; // [rsp+30h] [rbp-38h] BYREF
  void *v13; // [rsp+38h] [rbp-30h]
  char v14; // [rsp+40h] [rbp-28h]
  __int64 v15; // [rsp+48h] [rbp-20h]
  char v16; // [rsp+50h] [rbp-18h]

  if ( !IS_USERCRIT_OWNED_AT_ALL() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
  }
  v0 = 0LL;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    v0 = *ThreadWin32Thread;
  }
  v3 = *(_QWORD **)(v0 + 424);
  *(_QWORD *)(v0 + 424) = *v3;
  v4 = v3[1];
  if ( v4 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 8), 0xFFFFFFFF) == 1 )
    {
      v6 = (struct _HANDLEENTRY *)((char *)qword_1C0285EA8
                                 + dword_1C0285EB0 * (unsigned int)(unsigned __int16)*(_DWORD *)v4);
      v7 = *((_BYTE *)v6 + 25);
      if ( (v7 & 1) != 0 && (v7 & 2) == 0 )
      {
        if ( IS_USERCRIT_OWNED_SHAREDONLY(v2) )
        {
          DomainLockRef = GetDomainLockRef(12);
          v8 = &v12;
          v12 = 1;
          v13 = &gDomainDummyLock;
          v9 = 0;
          v14 = 0;
          v15 = 0LL;
          v16 = 0;
          do
          {
            v10 = (PERESOURCE *)*((_QWORD *)v8 - 1);
            if ( v10 )
            {
              if ( *v8 )
              {
                tagDomLock::LockExclusive(v10);
              }
              else
              {
                ExEnterCriticalRegionAndAcquireResourceShared(*v10);
              }
            }
            ++v9;
            v8 += 16;
          }
          while ( !v9 );
          v16 = 1;
          LockIntoSharedUserCritDeferredUnlockList(v4);
          if ( v16 && DomainLockRef )
          {
            ExReleaseResourceAndLeaveCriticalRegion(*DomainLockRef);
          }
        }
        else if ( !gphePrimaryDestroyTarget
               || v6 == gphePrimaryDestroyTarget
               || gbInDestroyExclusiveUserCritDeferredUnlockList )
        {
          HMDestroyUnlockedObjectWorker(v6);
        }
        else
        {
          ++gcSecondaryDestroyTargets;
          LockIntoExclusiveUserCritDeferredUnlockList(v4);
        }
        return 0LL;
      }
    }
  }
  return v4;
}
