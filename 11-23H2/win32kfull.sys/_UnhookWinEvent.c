/*
 * XREFs of _UnhookWinEvent
 * Callers:
 *     NtUserUnhookWinEvent
 * Callees:
 *     ??0?$ObjectLockBase@$$V@?$DomainExclusiveBase@$$V@?$DomainSharedBase@VDLT_HANDLEMANAGER@@@@IEAA@XZ
 *     ?IsLockedExclusive@tagDomLock@@QEBA_NXZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     DestroyEventHook
 *     UserSetLastError
 */

__int64 __fastcall UnhookWinEvent(char *a1)
{
  int v2; // edi
  char *v3; // rbx
  tagDomLock *v4; // rcx
  tagDomLock *v6; // [rsp+20h] [rbp-48h] BYREF
  char v7; // [rsp+28h] [rbp-40h] BYREF
  char v8; // [rsp+48h] [rbp-20h]

  if ( !tagDomLock::IsLockedExclusive((PERESOURCE *)gDomainWinEventLock) )
  {
    __int2c();
  }
  DomainSharedBase<DLT_HANDLEMANAGER>::DomainExclusiveBase<>::ObjectLockBase<>::ObjectLockBase<>((__int64)&v6);
  if ( !v8 )
  {
    v2 = 0;
    v3 = &v7;
    do
    {
      v4 = (tagDomLock *)*((_QWORD *)v3 - 1);
      if ( v4 )
      {
        if ( *v3 )
        {
          tagDomLock::LockExclusive(v4);
        }
        else
        {
          tagDomLock::LockShared(v4);
        }
      }
      ++v2;
      v3 += 16;
    }
    while ( !v2 );
    v8 = 1;
  }
  if ( (*(_BYTE *)(_HMPheFromObject((__int64)a1) + 25) & 1) != 0
    || *((struct tagTHREADINFO **)a1 + 2) != PtiCurrentShared() )
  {
    UserSetLastError(6);
    if ( v8 && v6 )
    {
      if ( v7 )
      {
        tagDomLock::UnLockExclusive();
      }
      else
      {
        tagDomLock::UnLockShared(v6);
      }
    }
    return 0LL;
  }
  else
  {
    if ( v8 && v6 )
    {
      if ( v7 )
      {
        tagDomLock::UnLockExclusive();
      }
      else
      {
        tagDomLock::UnLockShared(v6);
      }
    }
    DestroyEventHook(a1);
    return 1LL;
  }
}
