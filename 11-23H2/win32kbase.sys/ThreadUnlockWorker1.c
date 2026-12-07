/*
 * XREFs of ThreadUnlockWorker1
 * Callers:
 *     <none>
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

__int64 ThreadUnlockWorker1()
{
  __int64 v0; // rbx
  __int64 *ThreadWin32Thread; // rax
  _QWORD *v2; // rcx
  __int64 v3; // rbx
  struct _HANDLEENTRY *v4; // rdi
  char v5; // al
  char *v7; // rdi
  int v8; // esi
  PERESOURCE *v9; // rcx
  PERESOURCE *DomainLockRef; // [rsp+28h] [rbp-40h]
  char v11; // [rsp+30h] [rbp-38h] BYREF
  void *v12; // [rsp+38h] [rbp-30h]
  char v13; // [rsp+40h] [rbp-28h]
  __int64 v14; // [rsp+48h] [rbp-20h]
  char v15; // [rsp+50h] [rbp-18h]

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
  v2 = *(_QWORD **)(v0 + 424);
  *(_QWORD *)(v0 + 424) = *v2;
  v3 = v2[1];
  if ( v3 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 8), 0xFFFFFFFF) == 1 )
    {
      v4 = (struct _HANDLEENTRY *)((char *)qword_1C0285EA8
                                 + dword_1C0285EB0 * (unsigned int)(unsigned __int16)*(_DWORD *)v3);
      v5 = *((_BYTE *)v4 + 25);
      if ( (v5 & 1) != 0 && (v5 & 2) == 0 )
      {
        if ( IS_USERCRIT_OWNED_SHAREDONLY((__int64)v2) )
        {
          DomainLockRef = GetDomainLockRef(12);
          v7 = &v11;
          v11 = 1;
          v12 = &gDomainDummyLock;
          v8 = 0;
          v13 = 0;
          v14 = 0LL;
          v15 = 0;
          do
          {
            v9 = (PERESOURCE *)*((_QWORD *)v7 - 1);
            if ( v9 )
            {
              if ( *v7 )
              {
                tagDomLock::LockExclusive(v9);
              }
              else
              {
                ExEnterCriticalRegionAndAcquireResourceShared(*v9);
              }
            }
            ++v8;
            v7 += 16;
          }
          while ( !v8 );
          v15 = 1;
          LockIntoSharedUserCritDeferredUnlockList(v3);
          if ( v15 && DomainLockRef )
          {
            ExReleaseResourceAndLeaveCriticalRegion(*DomainLockRef);
          }
        }
        else if ( !gphePrimaryDestroyTarget
               || v4 == gphePrimaryDestroyTarget
               || gbInDestroyExclusiveUserCritDeferredUnlockList )
        {
          HMDestroyUnlockedObjectWorker(v4);
        }
        else
        {
          ++gcSecondaryDestroyTargets;
          LockIntoExclusiveUserCritDeferredUnlockList(v3);
        }
        return 0LL;
      }
    }
  }
  return v3;
}
