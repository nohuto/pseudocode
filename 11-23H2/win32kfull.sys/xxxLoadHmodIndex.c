/*
 * XREFs of xxxLoadHmodIndex
 * Callers:
 *     ?xxxCallHook2@@YA_JPEAUtagHOOK@@H_K_JPEAH_N@Z
 *     ?xxxGetEventProc@@YAP6AXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@ZPEAUtagEVENTHOOK@@@Z
 *     xxxCreateWindowEx
 *     xxxLoadUserApiHook
 * Callees:
 *     ??1?$ObjectLock@$$V@?$DomainExclusive@VDLT_CLIENTLIB@@@?$DomainShared@$$V@@QEAA@XZ
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     ?LockRefactorStagingAssertAny@@YAXAEBUtagDomLock@@@Z
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagDomLock@@@Z
 *     __security_check_cookie
 *     ClientFreeLibrary
 *     ClientLoadLibrary
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserGetLastError
 *     UserGetLastStatus
 *     UserSetLastError
 */

__int64 __fastcall xxxLoadHmodIndex(int a1)
{
  __int64 v1; // r14
  PERESOURCE *v2; // rax
  int v3; // edi
  __int64 v4; // r15
  __int64 *ThreadWin32Thread; // rax
  unsigned int DLT; // eax
  char *v7; // rbx
  int v8; // esi
  tagDomLock *v9; // rcx
  PERESOURCE *v10; // rax
  PERESOURCE *v11; // rax
  __int64 v12; // rbx
  int v13; // r12d
  __int64 v14; // rbx
  __int64 v16; // r13
  __int64 Library; // r14
  unsigned int v18; // eax
  char *v19; // rbx
  int v20; // esi
  tagDomLock *v21; // rcx
  int AtomNameFromAtomTable; // ebx
  unsigned int v23; // eax
  __int64 v24; // rax
  char *v25; // rbx
  tagDomLock *v26; // rcx
  unsigned int v27; // eax
  __int64 v28; // rax
  __int64 v29; // rcx
  char *v30; // rbx
  tagDomLock *v31; // rcx
  unsigned int v32; // eax
  tagDomLock *v33; // rax
  char *v34; // rbx
  tagDomLock *v35; // rcx
  int v36; // [rsp+20h] [rbp-E0h]
  UNICODE_STRING v37; // [rsp+28h] [rbp-D8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-C8h] BYREF
  UNICODE_STRING String1; // [rsp+48h] [rbp-B8h] BYREF
  tagDomLock *v40; // [rsp+58h] [rbp-A8h]
  char v41; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v42; // [rsp+68h] [rbp-98h]
  char v43; // [rsp+70h] [rbp-90h]
  __int64 v44; // [rsp+78h] [rbp-88h]
  char v45; // [rsp+80h] [rbp-80h]
  tagDomLock *DomainLockRef; // [rsp+88h] [rbp-78h] BYREF
  char v47; // [rsp+90h] [rbp-70h] BYREF
  __int64 v48; // [rsp+98h] [rbp-68h]
  char v49; // [rsp+A0h] [rbp-60h]
  __int64 v50; // [rsp+A8h] [rbp-58h]
  char v51; // [rsp+B0h] [rbp-50h]
  __int64 v52; // [rsp+B8h] [rbp-48h]
  char v53; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v54; // [rsp+C8h] [rbp-38h]
  char v55; // [rsp+D0h] [rbp-30h]
  __int64 v56; // [rsp+D8h] [rbp-28h]
  char v57; // [rsp+E0h] [rbp-20h]
  WCHAR SourceString[264]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR v59[264]; // [rsp+300h] [rbp+200h] BYREF

  v1 = a1;
  DestinationString = 0LL;
  v37 = 0LL;
  v2 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
  v3 = 0;
  if ( !ExIsResourceAcquiredSharedLite(*v2) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
  }
  v4 = 0LL;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    v4 = *ThreadWin32Thread;
  }
  v36 = 1;
  DLT = DLT_CLIENTLIB::getDLT();
  v47 = 1;
  v7 = &v47;
  DomainLockRef = (tagDomLock *)GetDomainLockRef(DLT);
  v8 = 0;
  v48 = gDomainDummyLock;
  v50 = 0LL;
  v51 = 0;
  v49 = 0;
  do
  {
    v9 = (tagDomLock *)*((_QWORD *)v7 - 1);
    if ( v9 )
    {
      if ( *v7 )
      {
        tagDomLock::LockExclusive(v9);
      }
      else
      {
        tagDomLock::LockShared(v9);
      }
    }
    ++v8;
    v7 += 16;
  }
  while ( !v8 );
  v51 = 1;
  if ( !gbInDestroyHandleTableObjects )
  {
    v10 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
    if ( ExIsResourceAcquiredExclusiveLite(*v10) != 1 )
    {
      v11 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
      if ( !ExIsResourceAcquiredSharedLite(*v11)
        || ExIsResourceAcquiredExclusiveLite((PERESOURCE)gDomainClientLibLock) != 1 )
      {
        __int2c();
      }
    }
  }
  v12 = *(_QWORD *)(v4 + 432);
  v13 = 1 << v1;
  if ( ((1 << v1) & *(_DWORD *)(v12 + 404)) != 0 )
  {
    v14 = *(_QWORD *)(v12 + 8 * v1 + 408);
    DomainShared<>::DomainExclusive<DLT_CLIENTLIB>::ObjectLock<>::~ObjectLock<>((__int64)&DomainLockRef);
    return v14;
  }
  if ( (int)v1 < 0 || (int)v1 >= catomSysTableEntries )
  {
    UserSetLastError(87);
    DomainShared<>::DomainExclusive<DLT_CLIENTLIB>::ObjectLock<>::~ObjectLock<>((__int64)&DomainLockRef);
    return 0LL;
  }
  LockRefactorStagingAssertAny((PERESOURCE *)gDomainClientLibLock);
  v16 = v1;
  if ( *(_QWORD *)(*(_QWORD *)(v4 + 432) + 8 * v1 + 408) != -1LL )
  {
    UserGetAtomNameFromAtomTable(
      UserLibmgmtAtomTableHandle,
      *((unsigned __int16 *)&aatomSysLoaded + v1),
      (__int64)SourceString,
      260LL);
    RtlInitUnicodeString(&DestinationString, SourceString);
    if ( (_DWORD)v1 == gihmodUserApiHook )
    {
      RtlInitUnicodeString(&v37, &gszFunctionUserApiHook);
    }
    else if ( (_DWORD)v1 == gihmodUserApiHookWOW )
    {
      RtlInitUnicodeString(&v37, &gszFunctionUserApiHookWOW);
    }
    else
    {
      RtlInitUnicodeString(&v37, 0LL);
      v36 = 0;
    }
    if ( v51 && DomainLockRef )
    {
      if ( v47 )
      {
        tagDomLock::UnLockExclusive();
      }
      else
      {
        tagDomLock::UnLockShared(DomainLockRef);
      }
    }
    Library = ClientLoadLibrary((char **)&DestinationString, (char **)&v37);
    if ( Library )
    {
      v18 = DLT_CLIENTLIB::getDLT();
      v19 = &v41;
      v40 = (tagDomLock *)GetDomainLockRef(v18);
      v20 = 0;
      v41 = 1;
      v44 = 0LL;
      v45 = 0;
      v42 = gDomainDummyLock;
      v43 = 0;
      do
      {
        v21 = (tagDomLock *)*((_QWORD *)v19 - 1);
        if ( v21 )
        {
          if ( *v19 )
          {
            tagDomLock::LockExclusive(v21);
          }
          else
          {
            tagDomLock::LockShared(v21);
          }
        }
        ++v20;
        v19 += 16;
      }
      while ( !v20 );
      String1 = 0LL;
      v45 = 1;
      if ( v36
        && ((AtomNameFromAtomTable = UserGetAtomNameFromAtomTable(
                                       UserLibmgmtAtomTableHandle,
                                       *((unsigned __int16 *)&aatomSysLoaded + v16),
                                       (__int64)v59,
                                       260LL),
             RtlInitUnicodeString(&String1, v59),
             !AtomNameFromAtomTable)
         || RtlCompareUnicodeString(&String1, &DestinationString, 0)) )
      {
        v23 = DLT_CLIENTLIB::getDLT();
        v24 = GetDomainLockRef(v23);
        v54 = gDomainDummyLock;
        v52 = v24;
        v53 = 1;
        v55 = 0;
        v56 = 0LL;
        if ( v24 )
        {
          tagDomLock::UnLockExclusive(v24);
        }
        v57 = 1;
        ClientFreeLibrary(Library);
        Library = 0LL;
        if ( v57 )
        {
          v25 = &v53;
          do
          {
            v26 = (tagDomLock *)*((_QWORD *)v25 - 1);
            if ( v26 )
            {
              if ( *v25 )
              {
                tagDomLock::LockExclusive(v26);
              }
              else
              {
                tagDomLock::LockShared(v26);
              }
            }
            ++v3;
            v25 += 16;
          }
          while ( !v3 );
        }
      }
      else
      {
        LockRefactorStagingAssertOwned((PERESOURCE *)gDomainClientLibLock);
        if ( (v13 & *(_DWORD *)(*(_QWORD *)(v4 + 432) + 404LL)) != 0 )
        {
          v27 = DLT_CLIENTLIB::getDLT();
          v28 = GetDomainLockRef(v27);
          v54 = gDomainDummyLock;
          v52 = v28;
          v53 = 1;
          v55 = 0;
          v56 = 0LL;
          if ( v28 )
          {
            tagDomLock::UnLockExclusive(v28);
          }
          v29 = *(_QWORD *)(v4 + 432);
          v57 = 1;
          ClientFreeLibrary(*(_QWORD *)(v29 + 8 * v16 + 408));
          if ( v57 )
          {
            v30 = &v53;
            do
            {
              v31 = (tagDomLock *)*((_QWORD *)v30 - 1);
              if ( v31 )
              {
                if ( *v30 )
                {
                  tagDomLock::LockExclusive(v31);
                }
                else
                {
                  tagDomLock::LockShared(v31);
                }
              }
              ++v3;
              v30 += 16;
            }
            while ( !v3 );
          }
        }
        else
        {
          ++*((_DWORD *)&acatomSysUse + v16);
          LockRefactorStagingAssertOwned((PERESOURCE *)gDomainClientLibLock);
          *(_QWORD *)(*(_QWORD *)(v4 + 432) + 8 * v16 + 408) = Library;
          *(_DWORD *)(*(_QWORD *)(v4 + 432) + 404LL) |= v13;
        }
      }
    }
    else
    {
      if ( (unsigned int)UserGetLastStatus() != -1073740284
        && (unsigned int)UserGetLastStatus() != -1073740760
        && (unsigned int)UserGetLastError() != 1655
        && (unsigned int)UserGetLastError() != 577 )
      {
        return Library;
      }
      v32 = DLT_CLIENTLIB::getDLT();
      v33 = (tagDomLock *)GetDomainLockRef(v32);
      v41 = 1;
      v34 = &v41;
      v40 = v33;
      v42 = gDomainDummyLock;
      v44 = 0LL;
      v45 = 0;
      v43 = 0;
      do
      {
        v35 = (tagDomLock *)*((_QWORD *)v34 - 1);
        if ( v35 )
        {
          if ( *v34 )
          {
            tagDomLock::LockExclusive(v35);
          }
          else
          {
            tagDomLock::LockShared(v35);
          }
        }
        ++v3;
        v34 += 16;
      }
      while ( !v3 );
      v45 = 1;
      LockRefactorStagingAssertOwned((PERESOURCE *)gDomainClientLibLock);
      *(_QWORD *)(*(_QWORD *)(v4 + 432) + 8 * v16 + 408) = -1LL;
    }
    if ( v45 && v40 )
    {
      if ( v41 )
      {
        tagDomLock::UnLockExclusive();
        return Library;
      }
      tagDomLock::UnLockShared(v40);
    }
    return Library;
  }
  if ( v51 && DomainLockRef )
  {
    if ( v47 )
    {
      tagDomLock::UnLockExclusive();
    }
    else
    {
      tagDomLock::UnLockShared(DomainLockRef);
    }
  }
  return 0LL;
}
