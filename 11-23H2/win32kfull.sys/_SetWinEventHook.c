/*
 * XREFs of _SetWinEventHook
 * Callers:
 *     NtUserSetWinEventHook
 * Callees:
 *     ??0?$ObjectLockBase@$$V@?$DomainExclusiveBase@VDLT_HANDLEMANAGER@@@?$DomainSharedBase@$$V@@IEAA@XZ
 *     ?IsLockedExclusive@tagDomLock@@QEBA_NXZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     AddHmodDependency
 *     CategoryMaskFromEventRange
 *     GetHmodTableIndex
 *     UserSetLastError
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall SetWinEventHook(
        unsigned int a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned int a7,
        char a8)
{
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  struct tagTHREADINFO *v15; // r15
  int HmodTableIndex; // esi
  __int64 v17; // r8
  int v18; // edi
  char *v19; // rbx
  tagDomLock *v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rdi
  __int64 v23; // r8
  __int64 v24; // r9
  unsigned int v25; // eax
  __int64 v27; // rax
  int v28; // ecx
  __int64 v31; // [rsp+28h] [rbp-70h]
  tagDomLock *v32; // [rsp+30h] [rbp-68h] BYREF
  char v33; // [rsp+38h] [rbp-60h] BYREF
  char v34; // [rsp+58h] [rbp-40h]

  v31 = a3;
  if ( !tagDomLock::IsLockedExclusive((PERESOURCE *)gDomainWinEventLock) )
  {
    __int2c();
  }
  v15 = PtiCurrentShared();
  if ( (*((_DWORD *)v15 + 124) & 1) != 0 )
  {
    return 0LL;
  }
  if ( !a5 )
  {
    v28 = 1427;
    goto LABEL_34;
  }
  if ( a1 > a2 )
  {
    v28 = 1426;
    goto LABEL_34;
  }
  if ( (a8 & 4) == 0 )
  {
    HmodTableIndex = -1;
    v31 = 0LL;
    goto LABEL_8;
  }
  if ( !a3 )
  {
    v28 = 1428;
    goto LABEL_34;
  }
  if ( !a4 )
  {
    v28 = 1157;
    goto LABEL_34;
  }
  HmodTableIndex = GetHmodTableIndex(a4, v12, v13, v14);
  if ( HmodTableIndex == -1 )
  {
    v28 = 126;
LABEL_34:
    UserSetLastError(v28);
    return 0LL;
  }
LABEL_8:
  if ( a7 )
  {
    v27 = PtiFromThreadId(a7);
    if ( !v27 || (*(_DWORD *)(v27 + 496) & 0x1000000) == 0 )
    {
      v28 = 1444;
      goto LABEL_34;
    }
  }
  DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::ObjectLockBase<>((__int64)&v32);
  if ( !v34 )
  {
    v18 = 0;
    v19 = &v33;
    do
    {
      v20 = (tagDomLock *)*((_QWORD *)v19 - 1);
      if ( v20 )
      {
        if ( *v19 )
        {
          tagDomLock::LockExclusive(v20);
        }
        else
        {
          tagDomLock::LockShared(v20);
        }
      }
      ++v18;
      v19 += 16;
    }
    while ( !v18 );
    v34 = 1;
  }
  LOBYTE(v17) = 15;
  v22 = HMAllocObject((__int64)v15, 0LL, v17, 80LL);
  if ( v34 )
  {
    if ( v32 )
    {
      if ( v33 )
      {
        tagDomLock::UnLockExclusive();
      }
      else
      {
        tagDomLock::UnLockShared(v32);
      }
    }
    v34 = 0;
  }
  if ( !v22 )
  {
    return 0LL;
  }
  *(_DWORD *)(v22 + 32) = a1;
  v25 = *(_DWORD *)(v22 + 40) & 0xFFFFFFF0;
  *(_DWORD *)(v22 + 36) = a2;
  *(_DWORD *)(v22 + 56) = a7;
  *(_QWORD *)(v22 + 48) = a6;
  *(_DWORD *)(v22 + 72) = HmodTableIndex;
  *(_DWORD *)(v22 + 40) = (2 * (a8 & 0xB)) | v25 & 0xFFFFFFEF | ((a8 & 4) != 0 ? 8 : 0);
  if ( HmodTableIndex >= 0 )
  {
    AddHmodDependency((unsigned int)HmodTableIndex, v21, v23, v24);
  }
  *(_QWORD *)(v22 + 64) = a5 - v31;
  *(_QWORD *)(v22 + 24) = gpWinEventHooks;
  gpWinEventHooks = v22;
  *(_DWORD *)(gpsi + 1892LL) |= CategoryMaskFromEventRange(a1, a2);
  *(_DWORD *)(v22 + 76) = W32GetCurrentThreadDpiAwarenessContext();
  return v22;
}
