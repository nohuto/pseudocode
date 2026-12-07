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

__int64 __fastcall xxxLoadHmodIndex(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  PERESOURCE *v3; // rax
  int v4; // edi
  __int64 v5; // r15
  __int64 *ThreadWin32Thread; // rax
  unsigned int DLT; // eax
  char *v8; // rbx
  __int64 v9; // rdx
  int v10; // esi
  tagDomLock *v11; // rcx
  PERESOURCE *v12; // rax
  __int64 v13; // rcx
  PERESOURCE *v14; // rax
  __int64 v15; // rbx
  int v16; // r12d
  __int64 v17; // rbx
  __int64 v19; // r13
  __int64 Library; // r14
  unsigned int v21; // eax
  char *v22; // rbx
  int v23; // esi
  tagDomLock *v24; // rcx
  int AtomNameFromAtomTable; // ebx
  unsigned int v26; // eax
  __int64 v27; // rax
  __int64 v28; // rdx
  char *v29; // rbx
  tagDomLock *v30; // rcx
  unsigned int v31; // eax
  __int64 v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rcx
  char *v35; // rbx
  tagDomLock *v36; // rcx
  unsigned int v37; // eax
  tagDomLock *v38; // rax
  char *v39; // rbx
  tagDomLock *v40; // rcx
  int v41; // [rsp+20h] [rbp-E0h]
  UNICODE_STRING v42; // [rsp+28h] [rbp-D8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-C8h] BYREF
  UNICODE_STRING String1; // [rsp+48h] [rbp-B8h] BYREF
  tagDomLock *v45; // [rsp+58h] [rbp-A8h]
  char v46; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v47; // [rsp+68h] [rbp-98h]
  char v48; // [rsp+70h] [rbp-90h]
  __int64 v49; // [rsp+78h] [rbp-88h]
  char v50; // [rsp+80h] [rbp-80h]
  tagDomLock *DomainLockRef; // [rsp+88h] [rbp-78h] BYREF
  char v52; // [rsp+90h] [rbp-70h] BYREF
  __int64 v53; // [rsp+98h] [rbp-68h]
  char v54; // [rsp+A0h] [rbp-60h]
  __int64 v55; // [rsp+A8h] [rbp-58h]
  char v56; // [rsp+B0h] [rbp-50h]
  __int64 v57; // [rsp+B8h] [rbp-48h]
  char v58; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v59; // [rsp+C8h] [rbp-38h]
  char v60; // [rsp+D0h] [rbp-30h]
  __int64 v61; // [rsp+D8h] [rbp-28h]
  char v62; // [rsp+E0h] [rbp-20h]
  WCHAR SourceString[264]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR v64[264]; // [rsp+300h] [rbp+200h] BYREF

  v2 = (int)a1;
  DestinationString = 0LL;
  v42 = 0LL;
  v3 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(a1, a2);
  v4 = 0;
  if ( !ExIsResourceAcquiredSharedLite(*v3) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
  }
  v5 = 0LL;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    v5 = *ThreadWin32Thread;
  }
  v41 = 1;
  DLT = DLT_CLIENTLIB::getDLT();
  v52 = 1;
  v8 = &v52;
  DomainLockRef = (tagDomLock *)GetDomainLockRef(DLT);
  v10 = 0;
  v53 = gDomainDummyLock;
  v55 = 0LL;
  v56 = 0;
  v54 = 0;
  do
  {
    v11 = (tagDomLock *)*((_QWORD *)v8 - 1);
    if ( v11 )
    {
      if ( *v8 )
      {
        tagDomLock::LockExclusive(v11);
      }
      else
      {
        tagDomLock::LockShared(v11);
      }
    }
    ++v10;
    v8 += 16;
  }
  while ( !v10 );
  v56 = 1;
  if ( !gbInDestroyHandleTableObjects )
  {
    v12 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v11, v9);
    if ( ExIsResourceAcquiredExclusiveLite(*v12) != 1 )
    {
      v14 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v13, v9);
      if ( !ExIsResourceAcquiredSharedLite(*v14)
        || ExIsResourceAcquiredExclusiveLite((PERESOURCE)gDomainClientLibLock) != 1 )
      {
        __int2c();
      }
    }
  }
  v15 = *(_QWORD *)(v5 + 432);
  v16 = 1 << v2;
  if ( ((1 << v2) & *(_DWORD *)(v15 + 404)) != 0 )
  {
    v17 = *(_QWORD *)(v15 + 8 * v2 + 408);
    DomainShared<>::DomainExclusive<DLT_CLIENTLIB>::ObjectLock<>::~ObjectLock<>((__int64)&DomainLockRef);
    return v17;
  }
  if ( (int)v2 < 0 || (int)v2 >= catomSysTableEntries )
  {
    UserSetLastError(87);
    DomainShared<>::DomainExclusive<DLT_CLIENTLIB>::ObjectLock<>::~ObjectLock<>((__int64)&DomainLockRef);
    return 0LL;
  }
  LockRefactorStagingAssertAny((PERESOURCE *)gDomainClientLibLock, v9);
  v19 = v2;
  if ( *(_QWORD *)(*(_QWORD *)(v5 + 432) + 8 * v2 + 408) != -1LL )
  {
    UserGetAtomNameFromAtomTable(
      UserLibmgmtAtomTableHandle,
      *((unsigned __int16 *)&aatomSysLoaded + v2),
      (__int64)SourceString,
      260LL);
    RtlInitUnicodeString(&DestinationString, SourceString);
    if ( (_DWORD)v2 == gihmodUserApiHook )
    {
      RtlInitUnicodeString(&v42, &gszFunctionUserApiHook);
    }
    else if ( (_DWORD)v2 == gihmodUserApiHookWOW )
    {
      RtlInitUnicodeString(&v42, &gszFunctionUserApiHookWOW);
    }
    else
    {
      RtlInitUnicodeString(&v42, 0LL);
      v41 = 0;
    }
    if ( v56 && DomainLockRef )
    {
      if ( v52 )
      {
        tagDomLock::UnLockExclusive();
      }
      else
      {
        tagDomLock::UnLockShared(DomainLockRef);
      }
    }
    Library = ClientLoadLibrary((char **)&DestinationString, (char **)&v42);
    if ( Library )
    {
      v21 = DLT_CLIENTLIB::getDLT();
      v22 = &v46;
      v45 = (tagDomLock *)GetDomainLockRef(v21);
      v23 = 0;
      v46 = 1;
      v49 = 0LL;
      v50 = 0;
      v47 = gDomainDummyLock;
      v48 = 0;
      do
      {
        v24 = (tagDomLock *)*((_QWORD *)v22 - 1);
        if ( v24 )
        {
          if ( *v22 )
          {
            tagDomLock::LockExclusive(v24);
          }
          else
          {
            tagDomLock::LockShared(v24);
          }
        }
        ++v23;
        v22 += 16;
      }
      while ( !v23 );
      String1 = 0LL;
      v50 = 1;
      if ( v41
        && ((AtomNameFromAtomTable = UserGetAtomNameFromAtomTable(
                                       UserLibmgmtAtomTableHandle,
                                       *((unsigned __int16 *)&aatomSysLoaded + v19),
                                       (__int64)v64,
                                       260LL),
             RtlInitUnicodeString(&String1, v64),
             !AtomNameFromAtomTable)
         || RtlCompareUnicodeString(&String1, &DestinationString, 0)) )
      {
        v26 = DLT_CLIENTLIB::getDLT();
        v27 = GetDomainLockRef(v26);
        LOBYTE(v28) = 1;
        v59 = gDomainDummyLock;
        v57 = v27;
        v58 = 1;
        v60 = 0;
        v61 = 0LL;
        if ( v27 )
        {
          tagDomLock::UnLockExclusive(v27);
        }
        v62 = 1;
        ClientFreeLibrary(Library, v28);
        Library = 0LL;
        if ( v62 )
        {
          v29 = &v58;
          do
          {
            v30 = (tagDomLock *)*((_QWORD *)v29 - 1);
            if ( v30 )
            {
              if ( *v29 )
              {
                tagDomLock::LockExclusive(v30);
              }
              else
              {
                tagDomLock::LockShared(v30);
              }
            }
            ++v4;
            v29 += 16;
          }
          while ( !v4 );
        }
      }
      else
      {
        LockRefactorStagingAssertOwned((PERESOURCE *)gDomainClientLibLock);
        if ( (v16 & *(_DWORD *)(*(_QWORD *)(v5 + 432) + 404LL)) != 0 )
        {
          v31 = DLT_CLIENTLIB::getDLT();
          v32 = GetDomainLockRef(v31);
          LOBYTE(v33) = 1;
          v59 = gDomainDummyLock;
          v57 = v32;
          v58 = 1;
          v60 = 0;
          v61 = 0LL;
          if ( v32 )
          {
            tagDomLock::UnLockExclusive(v32);
          }
          v34 = *(_QWORD *)(v5 + 432);
          v62 = 1;
          ClientFreeLibrary(*(_QWORD *)(v34 + 8 * v19 + 408), v33);
          if ( v62 )
          {
            v35 = &v58;
            do
            {
              v36 = (tagDomLock *)*((_QWORD *)v35 - 1);
              if ( v36 )
              {
                if ( *v35 )
                {
                  tagDomLock::LockExclusive(v36);
                }
                else
                {
                  tagDomLock::LockShared(v36);
                }
              }
              ++v4;
              v35 += 16;
            }
            while ( !v4 );
          }
        }
        else
        {
          ++*((_DWORD *)&acatomSysUse + v19);
          LockRefactorStagingAssertOwned((PERESOURCE *)gDomainClientLibLock);
          *(_QWORD *)(*(_QWORD *)(v5 + 432) + 8 * v19 + 408) = Library;
          *(_DWORD *)(*(_QWORD *)(v5 + 432) + 404LL) |= v16;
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
      v37 = DLT_CLIENTLIB::getDLT();
      v38 = (tagDomLock *)GetDomainLockRef(v37);
      v46 = 1;
      v39 = &v46;
      v45 = v38;
      v47 = gDomainDummyLock;
      v49 = 0LL;
      v50 = 0;
      v48 = 0;
      do
      {
        v40 = (tagDomLock *)*((_QWORD *)v39 - 1);
        if ( v40 )
        {
          if ( *v39 )
          {
            tagDomLock::LockExclusive(v40);
          }
          else
          {
            tagDomLock::LockShared(v40);
          }
        }
        ++v4;
        v39 += 16;
      }
      while ( !v4 );
      v50 = 1;
      LockRefactorStagingAssertOwned((PERESOURCE *)gDomainClientLibLock);
      *(_QWORD *)(*(_QWORD *)(v5 + 432) + 8 * v19 + 408) = -1LL;
    }
    if ( v50 && v45 )
    {
      if ( v46 )
      {
        tagDomLock::UnLockExclusive();
        return Library;
      }
      tagDomLock::UnLockShared(v45);
    }
    return Library;
  }
  if ( v56 && DomainLockRef )
  {
    if ( v52 )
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
