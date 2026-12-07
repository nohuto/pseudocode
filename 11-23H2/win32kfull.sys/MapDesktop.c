/*
 * XREFs of MapDesktop
 * Callers:
 *     NtUserBuildHwndList
 *     UserCommitDesktopMemory
 *     xxxCreateDesktopEx
 *     xxxResolveDesktop
 *     xxxSetThreadDesktop
 *     zzzComposeDesktop
 * Callees:
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?IsLockedExclusive@tagDomLock@@QEBA_NXZ
 *     __security_check_cookie
 *     UserSetLastError
 */

__int64 __fastcall MapDesktop(__int64 a1, __int64 a2)
{
  __int64 v2; // r13
  int v3; // r12d
  NTSTATUS v4; // esi
  PERESOURCE *v6; // rax
  __int64 v7; // rdx
  tagDomLock *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  char v11; // bl
  _QWORD *ProcessWin32Process; // rax
  _QWORD *v13; // rdi
  __int64 v14; // rcx
  __int64 v15; // rcx
  unsigned int DLT; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  PERESOURCE *v19; // rax
  char *v20; // r14
  PERESOURCE *v21; // rax
  _QWORD *i; // rax
  _QWORD *v23; // r14
  __int64 v24; // rdx
  ULONG v25; // eax
  __int64 v27; // [rsp+40h] [rbp-51h]
  __int64 v28; // [rsp+48h] [rbp-49h]
  __int64 v29; // [rsp+50h] [rbp-41h]
  __int64 v30; // [rsp+60h] [rbp-31h] BYREF
  __int64 v31; // [rsp+68h] [rbp-29h] BYREF
  __int64 v32; // [rsp+70h] [rbp-21h] BYREF
  __int64 v33; // [rsp+78h] [rbp-19h] BYREF
  __int64 v34; // [rsp+80h] [rbp-11h]
  tagDomLock *DomainLockRef; // [rsp+88h] [rbp-9h]
  char v36; // [rsp+90h] [rbp-1h] BYREF
  __int64 v37; // [rsp+98h] [rbp+7h]
  char v38; // [rsp+A0h] [rbp+Fh]
  __int64 v39; // [rsp+A8h] [rbp+17h]
  char v40; // [rsp+B0h] [rbp+1Fh]
  char v41; // [rsp+B8h] [rbp+27h]

  v2 = *(_QWORD *)(a1 + 16);
  v3 = 0;
  v31 = 0LL;
  v4 = 0;
  v32 = 0LL;
  v33 = 0LL;
  v30 = 0LL;
  v6 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(a1, a2);
  if ( ExIsResourceAcquiredSharedLite(*v6) )
  {
    v11 = 0;
  }
  else
  {
    v11 = 1;
    EnterCrit(1LL, 0LL);
  }
  if ( *(_DWORD *)a1 == 3 )
  {
    goto LABEL_50;
  }
  ProcessWin32Process = (_QWORD *)PsGetProcessWin32Process(*(_QWORD *)(a1 + 8));
  v13 = ProcessWin32Process;
  if ( !ProcessWin32Process || !*ProcessWin32Process )
  {
    v4 = STATUS_INVALID_PARAMETER;
    goto LABEL_49;
  }
  v14 = *(_QWORD *)(a1 + 8);
  if ( v14 != gpepCSRSS
    && !(unsigned int)IsProcessDwm(v14)
    && !(unsigned __int8)ObFindHandleForObject(
                           *(_QWORD *)(a1 + 8),
                           v2,
                           (__int64)ExDesktopObjectType,
                           0LL,
                           (__int64)&v33)
    || (v15 = *(_QWORD *)(a1 + 8), v34 = *(_QWORD *)(v2 + 128),
                                   (unsigned int)PsGetProcessSessionId(v15) != *(_DWORD *)v2) )
  {
    v4 = STATUS_ACCESS_DENIED;
LABEL_49:
    v25 = RtlNtStatusToDosError(v4);
    UserSetLastError(v25);
    goto LABEL_50;
  }
  DLT = DLT_DESKTOP::getDLT();
  DomainLockRef = (tagDomLock *)GetDomainLockRef(DLT);
  v37 = gDomainDummyLock;
  v39 = 0LL;
  v36 = 1;
  v38 = 0;
  v40 = 0;
  v41 = 0;
  v19 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v18, v17);
  if ( ExIsResourceAcquiredExclusiveLite(*v19) != 1 && IS_USERCRIT_OWNED_AT_ALL() )
  {
    v41 = 1;
    if ( !v40 )
    {
      v20 = &v36;
      do
      {
        v8 = (tagDomLock *)*((_QWORD *)v20 - 1);
        if ( v8 )
        {
          if ( *v20 )
          {
            tagDomLock::LockExclusive(v8);
          }
          else
          {
            tagDomLock::LockShared(v8);
          }
        }
        ++v3;
        v20 += 16;
      }
      while ( !v3 );
      v40 = 1;
    }
  }
  if ( !gbInDestroyHandleTableObjects )
  {
    v21 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v8, v7);
    if ( ExIsResourceAcquiredExclusiveLite(*v21) != 1
      && (!IS_USERCRIT_OWNED_AT_ALL() || !tagDomLock::IsLockedExclusive((PERESOURCE *)gDomainDesktopLock)) )
    {
      __int2c();
    }
  }
  for ( i = (_QWORD *)v13[88]; i; i = (_QWORD *)*i )
  {
    if ( i[1] == v2 )
    {
      goto LABEL_38;
    }
  }
  v23 = (_QWORD *)Win32AllocPoolWithQuotaZInit(24LL, 1768977237LL);
  if ( !v23 )
  {
    v4 = STATUS_NO_MEMORY;
LABEL_33:
    if ( v41 && v40 && DomainLockRef )
    {
      if ( v36 )
      {
        tagDomLock::UnLockExclusive();
      }
      else
      {
        tagDomLock::UnLockShared(DomainLockRef);
      }
    }
    goto LABEL_49;
  }
  v24 = *(_QWORD *)(a1 + 8);
  LODWORD(v29) = 2;
  LODWORD(v28) = 0x400000;
  LODWORD(v27) = 2;
  v31 = 0LL;
  v32 = 4096LL;
  v30 = 0LL;
  v4 = MmMapViewOfSection(v34, v24, (__int64)&v30, 0LL, 0LL, (__int64)&v32, (__int64)&v31, v27, v28, v29);
  if ( v4 < 0 )
  {
    Win32FreePool(v23);
    goto LABEL_33;
  }
  v23[1] = v2;
  v23[2] = v30;
  *v23 = v13[88];
  v13[88] = v23;
LABEL_38:
  if ( v41 )
  {
    if ( v40 )
    {
      v8 = DomainLockRef;
      if ( DomainLockRef )
      {
        if ( v36 )
        {
          tagDomLock::UnLockExclusive();
        }
        else
        {
          tagDomLock::UnLockShared(DomainLockRef);
        }
      }
    }
  }
LABEL_50:
  if ( v11 )
  {
    UserSessionSwitchLeaveCrit(v8, v7, v9, v10);
  }
  return (unsigned int)v4;
}
