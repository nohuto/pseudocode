/*
 * XREFs of ?xxxGetEventProc@@YAP6AXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@ZPEAUtagEVENTHOOK@@@Z
 * Callers:
 *     xxxProcessNotifyWinEvent
 * Callees:
 *     ??0?$ObjectLockBase@$$V@?$DomainExclusiveBase@$$V@?$DomainSharedBase@VDLT_HANDLEMANAGER@@@@IEAA@XZ
 *     ?IsLockedExclusive@tagDomLock@@QEBA_NXZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     MakeExportSuppressedPfnValid
 *     xxxLoadHmodIndex
 */

void (*__fastcall xxxGetEventProc(
        struct tagEVENTHOOK *a1))(HWINEVENTHOOK, unsigned int, HWND, int, int, unsigned int, unsigned int)
{
  int v2; // esi
  char *v3; // rbx
  tagDomLock *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 CurrentProcess; // rax
  unsigned int DLT; // eax
  tagDomLock *DomainLockRef; // rax
  int v10; // ecx
  int v11; // esi
  char *v12; // rbx
  tagDomLock *v13; // rcx
  int v14; // esi
  char *v15; // rbx
  tagDomLock *v16; // rcx
  struct tagTHREADINFO *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rbx
  int v22; // edi
  char *v23; // rbx
  tagDomLock *v24; // rcx
  tagDomLock *v25; // [rsp+20h] [rbp-40h] BYREF
  char v26; // [rsp+28h] [rbp-38h] BYREF
  __int64 v27; // [rsp+30h] [rbp-30h]
  char v28; // [rsp+38h] [rbp-28h]
  __int64 v29; // [rsp+40h] [rbp-20h]
  char v30; // [rsp+48h] [rbp-18h]

  if ( !tagDomLock::IsLockedExclusive((PERESOURCE *)gDomainWinEventLock) )
  {
    __int2c();
  }
  DomainSharedBase<DLT_HANDLEMANAGER>::DomainExclusiveBase<>::ObjectLockBase<>::ObjectLockBase<>((__int64)&v25);
  if ( !v30 )
  {
    v2 = 0;
    v3 = &v26;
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
    v30 = 1;
  }
  if ( (*(_BYTE *)(_HMPheFromObject((__int64)a1) + 25) & 1) != 0 )
  {
    goto LABEL_57;
  }
  if ( v30 && v25 )
  {
    if ( v26 )
    {
      tagDomLock::UnLockExclusive();
    }
    else
    {
      tagDomLock::UnLockShared(v25);
    }
  }
  PtiCurrentShared();
  if ( *((_DWORD *)a1 + 18) != -1 )
  {
    CurrentProcess = PsGetCurrentProcess(v6, v5);
    if ( (unsigned int)PsIsProtectedProcess(CurrentProcess) )
    {
      return 0LL;
    }
    DLT = DLT_WINEVENT::getDLT();
    DomainLockRef = (tagDomLock *)GetDomainLockRef(DLT);
    v27 = gDomainDummyLock;
    v25 = DomainLockRef;
    v26 = 1;
    v28 = 0;
    v29 = 0LL;
    if ( DomainLockRef )
    {
      tagDomLock::UnLockExclusive(DomainLockRef);
    }
    v10 = *((_DWORD *)a1 + 18);
    v30 = 1;
    if ( !xxxLoadHmodIndex(v10) )
    {
      if ( v30 )
      {
        v22 = 0;
        v23 = &v26;
        do
        {
          v24 = (tagDomLock *)*((_QWORD *)v23 - 1);
          if ( v24 )
          {
            if ( *v23 )
            {
              tagDomLock::LockExclusive(v24);
            }
            else
            {
              tagDomLock::LockShared(v24);
            }
          }
          ++v22;
          v23 += 16;
        }
        while ( !v22 );
      }
      return 0LL;
    }
    if ( v30 )
    {
      v11 = 0;
      v12 = &v26;
      do
      {
        v13 = (tagDomLock *)*((_QWORD *)v12 - 1);
        if ( v13 )
        {
          if ( *v12 )
          {
            tagDomLock::LockExclusive(v13);
          }
          else
          {
            tagDomLock::LockShared(v13);
          }
        }
        ++v11;
        v12 += 16;
      }
      while ( !v11 );
    }
  }
  DomainSharedBase<DLT_HANDLEMANAGER>::DomainExclusiveBase<>::ObjectLockBase<>::ObjectLockBase<>((__int64)&v25);
  if ( !v30 )
  {
    v14 = 0;
    v15 = &v26;
    do
    {
      v16 = (tagDomLock *)*((_QWORD *)v15 - 1);
      if ( v16 )
      {
        if ( *v15 )
        {
          tagDomLock::LockExclusive(v16);
        }
        else
        {
          tagDomLock::LockShared(v16);
        }
      }
      ++v14;
      v15 += 16;
    }
    while ( !v14 );
    v30 = 1;
  }
  if ( (*(_BYTE *)(_HMPheFromObject((__int64)a1) + 25) & 1) != 0 )
  {
LABEL_57:
    if ( v30 && v25 )
    {
      if ( v26 )
      {
        tagDomLock::UnLockExclusive();
      }
      else
      {
        tagDomLock::UnLockShared(v25);
      }
    }
    return 0LL;
  }
  if ( v30 && v25 )
  {
    if ( v26 )
    {
      tagDomLock::UnLockExclusive();
    }
    else
    {
      tagDomLock::UnLockShared(v25);
    }
  }
  if ( *((_DWORD *)a1 + 18) == -1 )
  {
    return (void (*)(HWINEVENTHOOK, unsigned int, HWND, int, int, unsigned int, unsigned int))*((_QWORD *)a1 + 8);
  }
  v17 = PtiCurrentShared();
  v18 = *((int *)a1 + 18);
  v19 = *((_QWORD *)v17 + 54);
  v20 = *((_QWORD *)a1 + 8) + *(_QWORD *)(v19 + 8 * v18 + 408);
  if ( (_DWORD)v18 != -1 )
  {
    MakeExportSuppressedPfnValid(*((_QWORD *)a1 + 8) + *(_QWORD *)(v19 + 8 * v18 + 408));
  }
  return (void (*)(HWINEVENTHOOK, unsigned int, HWND, int, int, unsigned int, unsigned int))v20;
}
