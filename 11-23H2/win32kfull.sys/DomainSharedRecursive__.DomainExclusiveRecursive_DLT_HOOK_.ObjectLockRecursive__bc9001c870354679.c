/*
 * XREFs of ??1?$ObjectLockRecursive@$$V@?$DomainExclusiveRecursive@VDLT_HOOK@@@?$DomainSharedRecursive@$$V@@QEAA@XZ
 * Callers:
 *     FreeHook
 *     NtUserSetWinEventHook
 *     xxxWindowEvent
 *     zzzUnhookWindowsHookEx
 * Callees:
 *     <none>
 */

void __fastcall DomainSharedRecursive<>::DomainExclusiveRecursive<DLT_HOOK>::ObjectLockRecursive<>::~ObjectLockRecursive<>(
        __int64 a1)
{
  tagDomLock *v2; // rcx

  if ( *(_BYTE *)(a1 + 40) )
  {
    v2 = *(tagDomLock **)a1;
    if ( v2 )
    {
      if ( *(_BYTE *)(a1 + 8) )
      {
        tagDomLock::UnLockExclusive();
      }
      else
      {
        tagDomLock::UnLockShared(v2);
      }
    }
    *(_BYTE *)(a1 + 40) = 0;
  }
}
