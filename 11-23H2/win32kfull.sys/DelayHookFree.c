/*
 * XREFs of ?DelayHookFree@@YAXPEAUtagHOOK@@@Z
 * Callers:
 *     FreeHook
 * Callees:
 *     ??0?$ObjectLockBase@$$V@?$DomainExclusiveBase@VDLT_HANDLEMANAGER@@@?$DomainSharedBase@$$V@@IEAA@XZ
 *     ??1?$ObjectLock@$$V@?$DomainExclusive@VDLT_HANDLEMANAGER@@@?$DomainShared@$$V@@QEAA@XZ
 *     ?IS_USERCRIT_OWNED_SHAREDONLY@@YA_NXZ
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     W32GetThreadWin32Thread
 */

void __fastcall DelayHookFree(struct tagHOOK *a1)
{
  int v2; // esi
  char *v3; // rbx
  tagDomLock *v4; // rcx
  int v5; // eax
  __int64 v6; // rax
  struct tagTHREADINFO *v7; // rax
  __int64 v8; // rcx
  tagDomLock *v9; // [rsp+28h] [rbp-40h] BYREF
  char v10; // [rsp+30h] [rbp-38h] BYREF
  char v11; // [rsp+50h] [rbp-18h]

  if ( !tagDomLock::IsLockedShared((PERESOURCE *)gDomainHookLock) )
  {
    __int2c();
  }
  DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::ObjectLockBase<>((__int64)&v9);
  if ( !v11 )
  {
    v2 = 0;
    v3 = &v10;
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
    v11 = 1;
  }
  if ( !gbInDestroyHandleTableObjects && !IS_USERCRIT_OWNED_SHAREDONLY() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3470);
  }
  if ( !W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3471);
  }
  v5 = *((_DWORD *)a1 + 16);
  if ( (v5 & 0x1000) != 0 )
  {
    DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)&v9);
  }
  else
  {
    *((_DWORD *)a1 + 16) = v5 | 0x1000;
    _InterlockedIncrement((volatile signed __int32 *)a1 + 2);
    v6 = _HMPheFromObjectWorker((__int64)a1);
    *(_BYTE *)(v6 + 25) &= ~2u;
    v7 = PtiCurrentShared();
    v8 = *((_QWORD *)v7 + 132);
    if ( v8 )
    {
      *((_QWORD *)a1 + 12) = v8;
    }
    *((_QWORD *)v7 + 132) = a1;
    if ( v11 && v9 )
    {
      if ( v10 )
      {
        tagDomLock::UnLockExclusive(v9);
      }
      else
      {
        tagDomLock::UnLockShared(v9);
      }
    }
  }
}
