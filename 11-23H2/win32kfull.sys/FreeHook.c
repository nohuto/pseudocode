/*
 * XREFs of FreeHook
 * Callers:
 *     ?xxxCallHook2@@YA_JPEAUtagHOOK@@H_K_JPEAH_N@Z
 *     FreeThreadsWindowHooks
 *     zzzUnhookWindowsHookEx
 * Callees:
 *     ??0?$ObjectLockBase@$$V@?$DomainExclusiveBase@VDLT_HANDLEMANAGER@@@?$DomainSharedBase@$$V@@IEAA@XZ
 *     ??0?$ObjectLockRecursive@$$V@?$DomainExclusiveRecursive@VDLT_HOOK@@@?$DomainSharedRecursive@$$V@@QEAA@XZ
 *     ??0IdentifyPrimaryDestroyTarget@@QEAA@PEAX@Z
 *     ??1?$ObjectLockRecursive@$$V@?$DomainExclusiveRecursive@VDLT_HOOK@@@?$DomainSharedRecursive@$$V@@QEAA@XZ
 *     ?CheckWHFBits@@YAXPEAUtagTHREADINFO@@H@Z
 *     ?DelayHookFree@@YAXPEAUtagHOOK@@@Z
 *     ?IsLockedExclusive@tagDomLock@@QEBA_NXZ
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?UnlinkHook@@YAXPEAUtagHOOK@@@Z
 *     __security_check_cookie
 *     RemoveHmodDependency
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall FreeHook(struct tagHOOK *a1)
{
  int v2; // eax
  struct tagTHREADINFO *v3; // rcx
  __int64 v4; // rdx
  int v5; // esi
  _BYTE *v6; // rdi
  tagDomLock *v7; // rcx
  int v8; // ecx
  int v9; // esi
  _BYTE *v10; // rdi
  tagDomLock *v11; // rcx
  _BYTE v12[8]; // [rsp+20h] [rbp-59h] BYREF
  tagDomLock *v13; // [rsp+28h] [rbp-51h] BYREF
  _BYTE v14[32]; // [rsp+30h] [rbp-49h] BYREF
  char v15; // [rsp+50h] [rbp-29h]
  tagDomLock *v16; // [rsp+58h] [rbp-21h] BYREF
  char v17; // [rsp+60h] [rbp-19h]
  char v18; // [rsp+80h] [rbp+7h]
  tagDomLock *v19; // [rsp+88h] [rbp+Fh] BYREF
  char v20; // [rsp+90h] [rbp+17h]
  char v21; // [rsp+B0h] [rbp+37h]

  DomainSharedRecursive<>::DomainExclusiveRecursive<DLT_HOOK>::ObjectLockRecursive<>::ObjectLockRecursive<>((__int64)&v19);
  if ( tagDomLock::IsLockedShared((PERESOURCE *)gDomainHookLock)
    && !tagDomLock::IsLockedExclusive((PERESOURCE *)gDomainHookLock) )
  {
    DelayHookFree(a1);
LABEL_36:
    if ( v21 && v19 )
    {
      if ( v20 )
      {
        tagDomLock::UnLockExclusive();
      }
      else
      {
        tagDomLock::UnLockShared(v19);
      }
    }
    return;
  }
  IdentifyPrimaryDestroyTarget::IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)v12, (__int64)a1);
  DomainSharedRecursive<>::DomainExclusiveRecursive<DLT_HOOK>::ObjectLockRecursive<>::ObjectLockRecursive<>((__int64)&v16);
  v2 = *((_DWORD *)a1 + 16);
  if ( (v2 & 0x80u) == 0 )
  {
    v3 = (struct tagTHREADINFO *)*((_QWORD *)a1 + 9);
    v4 = *((unsigned int *)a1 + 12);
    *((_DWORD *)a1 + 16) = v2 | 0x80;
    if ( !v3 )
    {
      v3 = (struct tagTHREADINFO *)*((_QWORD *)a1 + 2);
    }
    CheckWHFBits(v3, v4);
  }
  DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::ObjectLockBase<>((__int64)&v13);
  if ( !v15 )
  {
    v5 = 0;
    v6 = v14;
    do
    {
      v7 = (tagDomLock *)*((_QWORD *)v6 - 1);
      if ( v7 )
      {
        if ( *v6 )
        {
          tagDomLock::LockExclusive(v7);
        }
        else
        {
          tagDomLock::LockShared(v7);
        }
      }
      ++v5;
      v6 += 16;
    }
    while ( !v5 );
    v15 = 1;
  }
  if ( (unsigned int)HMMarkObjectDestroy((__int64)a1) )
  {
    if ( v15 && v13 )
    {
      if ( v14[0] )
      {
        tagDomLock::UnLockExclusive();
      }
      else
      {
        tagDomLock::UnLockShared(v13);
      }
    }
    UnlinkHook(a1);
    v8 = *((_DWORD *)a1 + 17);
    if ( v8 >= 0 )
    {
      RemoveHmodDependency(v8);
    }
    DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::ObjectLockBase<>((__int64)&v13);
    if ( !v15 )
    {
      v9 = 0;
      v10 = v14;
      do
      {
        v11 = (tagDomLock *)*((_QWORD *)v10 - 1);
        if ( v11 )
        {
          if ( *v10 )
          {
            tagDomLock::LockExclusive(v11);
          }
          else
          {
            tagDomLock::LockShared(v11);
          }
        }
        ++v9;
        v10 += 16;
      }
      while ( !v9 );
      v15 = 1;
    }
    HMFreeObject((__int64)a1);
    if ( v15 && v13 )
    {
      if ( v14[0] )
      {
        tagDomLock::UnLockExclusive();
      }
      else
      {
        tagDomLock::UnLockShared(v13);
      }
    }
    if ( v18 && v16 )
    {
      if ( v17 )
      {
        tagDomLock::UnLockExclusive();
      }
      else
      {
        tagDomLock::UnLockShared(v16);
      }
    }
    if ( v12[0] )
    {
      gphePrimaryDestroyTarget = 0LL;
    }
    goto LABEL_36;
  }
  if ( v15 )
  {
    if ( v13 )
    {
      if ( v14[0] )
      {
        tagDomLock::UnLockExclusive();
      }
      else
      {
        tagDomLock::UnLockShared(v13);
      }
    }
    v15 = 0;
  }
  if ( v18 )
  {
    if ( v16 )
    {
      if ( v17 )
      {
        tagDomLock::UnLockExclusive();
      }
      else
      {
        tagDomLock::UnLockShared(v16);
      }
    }
    v18 = 0;
  }
  if ( v12[0] )
  {
    gphePrimaryDestroyTarget = 0LL;
  }
  DomainSharedRecursive<>::DomainExclusiveRecursive<DLT_HOOK>::ObjectLockRecursive<>::~ObjectLockRecursive<>((__int64)&v19);
}
