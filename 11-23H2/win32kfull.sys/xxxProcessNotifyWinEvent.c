/*
 * XREFs of xxxProcessNotifyWinEvent
 * Callers:
 *     xxxFlushDeferredWindowEvents
 *     xxxProcessEventMessage
 *     xxxWindowEvent
 * Callees:
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     ?IsLockedExclusive@tagDomLock@@QEBA_NXZ
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?RemoveNotify@@YAXPEAUtagNOTIFY@@@Z
 *     ?xxxGetEventProc@@YAP6AXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@ZPEAUtagEVENTHOOK@@@Z
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     xxxClientCallWinEventProc
 */

__int64 __fastcall xxxProcessNotifyWinEvent(__int64 a1, __int64 a2)
{
  PERESOURCE *v3; // rax
  __int64 v4; // r14
  __int64 *ThreadWin32Thread; // rax
  int v6; // r12d
  BOOLEAN IsResourceAcquiredExclusiveLite; // al
  __int64 v8; // rcx
  __int64 v9; // rsi
  __int64 v10; // rdx
  __int64 **v11; // r13
  __int64 v12; // rax
  struct tagTHREADINFO **v13; // r15
  __int64 *v14; // rcx
  __int16 ProcessMachine; // bx
  __int64 *v16; // rbx
  __int64 v17; // rdx
  struct tagQ *v18; // r13
  __int64 CurrentThreadWin32Thread; // rax
  __int64 v20; // rdx
  int v21; // eax
  int v22; // ecx
  __int16 v23; // bx
  __int64 v24; // rax
  __int64 v26; // rdx
  __int64 v27; // rbx
  void (*EventProc)(HWINEVENTHOOK, unsigned int, HWND, int, int, unsigned int, unsigned int); // rbx
  unsigned int v29; // r15d
  unsigned int DLT; // eax
  __int64 DomainLockRef; // rax
  int v32; // r14d
  char *v33; // rbx
  tagDomLock *v34; // rcx
  struct tagNOTIFY **v35; // rax
  struct tagNOTIFY ***v36; // rdx
  __int64 ProcessInformation; // [rsp+48h] [rbp-29h] BYREF
  __int64 **v38; // [rsp+50h] [rbp-21h]
  __int128 v39; // [rsp+58h] [rbp-19h] BYREF
  __int64 v40; // [rsp+68h] [rbp-9h]
  __int64 v41; // [rsp+70h] [rbp-1h]
  char v42; // [rsp+78h] [rbp+7h] BYREF
  __int64 v43; // [rsp+80h] [rbp+Fh]
  char v44; // [rsp+88h] [rbp+17h]
  __int64 v45; // [rsp+90h] [rbp+1Fh]
  char v46; // [rsp+98h] [rbp+27h]

  v39 = 0LL;
  v40 = 0LL;
  v3 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(a1, a2);
  if ( !ExIsResourceAcquiredSharedLite(*v3) )
  {
    LODWORD(ProcessInformation) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
  }
  v4 = 0LL;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    v4 = *ThreadWin32Thread;
  }
  v6 = 0;
  IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite((PERESOURCE)gDomainWinEventLock);
  v8 = 1LL;
  if ( IsResourceAcquiredExclusiveLite != 1 )
  {
    __int2c();
  }
  v9 = *(_QWORD *)(a1 + 16);
  if ( (*(_DWORD *)(a1 + 56) & 0xC) == 4 || (*(_DWORD *)(v4 + 496) & 0xD) != 0 )
  {
    goto LABEL_18;
  }
  if ( !(unsigned __int8)Enforced() )
  {
    v10 = *(_QWORD *)(v4 + 432);
    v8 = *(_QWORD *)(*(_QWORD *)(v9 + 16) + 432LL);
    if ( (*(_DWORD *)(v8 + 780) != *(_DWORD *)(v10 + 780) || *(_DWORD *)(v8 + 784) != *(_DWORD *)(v10 + 784))
      && (*(_DWORD *)(v4 + 496) & 0x400000) == 0 )
    {
      goto LABEL_18;
    }
  }
  v11 = (__int64 **)(v4 + 432);
  v12 = *(_QWORD *)(v4 + 432);
  v13 = (struct tagTHREADINFO **)(v9 + 16);
  v14 = *(__int64 **)(v9 + 16);
  v38 = (__int64 **)(v4 + 432);
  if ( v14[54] != v12 )
  {
    if ( (unsigned __int8)IsRestricted(*v14) )
    {
      goto LABEL_18;
    }
  }
  ProcessMachine = PsGetProcessMachine(**((_QWORD **)*v13 + 54));
  if ( (unsigned __int16)PsGetProcessMachine(**v11) != ProcessMachine )
  {
    goto LABEL_18;
  }
  if ( !(unsigned __int8)CheckAccess(*((_QWORD *)*v13 + 54) + 896LL, (__int64)(*v11 + 112)) )
  {
    v6 = 1;
LABEL_18:
    v16 = (__int64 *)(v9 + 16);
    v13 = (struct tagTHREADINFO **)(v9 + 16);
    v38 = (__int64 **)(v4 + 432);
LABEL_19:
    v17 = *v16;
    ProcessInformation = *(_QWORD *)(v9 + 24);
    v18 = *(struct tagQ **)(v17 + 440);
    if ( v6 )
    {
      EtwTraceUIPIEventHookError(a1, v17, v4);
    }
    AtomicExecutionCheck::EnforceConsistency((AtomicExecutionCheck *)v8);
    CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread();
    ++*(_DWORD *)(CurrentThreadWin32Thread + 48);
    *(_DWORD *)(a1 + 56) |= 0xCu;
    if ( !v18
      || (v20 = *v16, *v16 == gptiRit)
      || (v21 = *(_DWORD *)(v9 + 40), (v21 & 1) != 0)
      || (v21 & 0x10) != 0
      && ((v22 = *(_DWORD *)(v4 + 496) & 0x100, (*(_DWORD *)(v20 + 496) & 0x100) != v22)
       || v22
       && (v23 = PsWow64GetProcessMachine(**(_QWORD **)(v20 + 432)),
           (unsigned __int16)PsWow64GetProcessMachine(**v38) != v23))
      || !(unsigned int)PostEventMessageEx(*v13, v18, 0xCu, 0LL, 0, 0LL, a1, 0LL) )
    {
      if ( !tagDomLock::IsLockedExclusive((PERESOURCE *)gDomainWinEventLock) )
      {
        __int2c();
      }
      RemoveNotify((struct tagNOTIFY ***)a1);
    }
    v24 = PsGetCurrentThreadWin32Thread();
    --*(_DWORD *)(v24 + 48);
    return ProcessInformation;
  }
  v16 = (__int64 *)(v9 + 16);
  if ( (!*(_DWORD *)(v9 + 56) || !*(_QWORD *)(v9 + 48)) && !(unsigned int)IsImmersiveBroker(*((_QWORD *)*v13 + 54)) )
  {
    v26 = *((_QWORD *)*v13 + 54);
    if ( *(int *)(v26 + 12) >= 0 && (__int64 *)v26 != *v11 && (*(_DWORD *)(v26 + 824) & 0x100) == 0 )
    {
      if ( (unsigned int)IsImmersiveAppRestricted((__int64)*v11) )
      {
        goto LABEL_19;
      }
      ProcessInformation = 6LL;
      if ( ZwQueryInformationProcess(
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             ProcessMitigationPolicy,
             &ProcessInformation,
             8u,
             0LL) < 0
        || (ProcessInformation & 0x100000000LL) != 0 )
      {
        goto LABEL_19;
      }
    }
  }
  if ( (*(_DWORD *)(v9 + 40) & 1) != 0 )
  {
    v27 = *(_QWORD *)(v9 + 24);
    if ( !tagDomLock::IsLockedExclusive((PERESOURCE *)gDomainWinEventLock) )
    {
      __int2c();
    }
    RemoveNotify((struct tagNOTIFY ***)a1);
  }
  else
  {
    ThreadLockAlways(v9, (__int64)&v39);
    *(_QWORD *)(a1 + 64) = v4;
    if ( (*(_DWORD *)(v9 + 40) & 8) != 0 )
    {
      EventProc = xxxGetEventProc((struct tagEVENTHOOK *)v9);
    }
    else
    {
      EventProc = *(void (**)(HWINEVENTHOOK, unsigned int, HWND, int, int, unsigned int, unsigned int))(v9 + 64);
    }
    if ( EventProc )
    {
      v29 = W32SetCurrentThreadDpiAwarenessContext(*(unsigned int *)(v9 + 76));
      DLT = DLT_WINEVENT::getDLT();
      DomainLockRef = GetDomainLockRef(DLT);
      v43 = gDomainDummyLock;
      v41 = DomainLockRef;
      v42 = 1;
      v44 = 0;
      v45 = 0LL;
      if ( DomainLockRef )
      {
        tagDomLock::UnLockExclusive(DomainLockRef);
      }
      v46 = 1;
      xxxClientCallWinEventProc((__int64)EventProc, (__int64 *)v9, a1);
      if ( v46 )
      {
        v32 = 0;
        v33 = &v42;
        do
        {
          v34 = (tagDomLock *)*((_QWORD *)v33 - 1);
          if ( v34 )
          {
            if ( *v33 )
            {
              tagDomLock::LockExclusive(v34);
            }
            else
            {
              tagDomLock::LockShared(v34);
            }
          }
          ++v32;
          v33 += 16;
        }
        while ( !v32 );
      }
      W32SetCurrentThreadDpiAwarenessContext(v29);
    }
    *(_QWORD *)(a1 + 64) = 0LL;
    v27 = *(_QWORD *)(v9 + 24);
    ThreadUnlock1();
    if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)gDomainWinEventLock) != 1 )
    {
      __int2c();
    }
    if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)gDomainWinEventLock) != 1 )
    {
      __int2c();
    }
    v35 = *(struct tagNOTIFY ***)a1;
    if ( *(_QWORD *)(*(_QWORD *)a1 + 8LL) != a1
      || (v36 = *(struct tagNOTIFY ****)(a1 + 8), *v36 != (struct tagNOTIFY **)a1) )
    {
      __fastfail(3u);
    }
    *v36 = v35;
    v35[1] = (struct tagNOTIFY *)v36;
    *(_QWORD *)(a1 + 8) = a1;
    *(_QWORD *)a1 = a1;
    if ( !*(_DWORD *)(a1 + 24) )
    {
      HMAssignmentUnlock(a1 + 16);
    }
    if ( (__int64 *)a1 == &qword_1C03653C0 )
    {
      dword_1C0364170 = 0;
    }
    else
    {
      Win32FreePool((void *)a1);
    }
  }
  return v27;
}
