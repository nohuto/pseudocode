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

__int64 __fastcall xxxProcessNotifyWinEvent(__int64 a1)
{
  PERESOURCE *v2; // rax
  __int64 v3; // r14
  __int64 *ThreadWin32Thread; // rax
  int v5; // r12d
  BOOLEAN IsResourceAcquiredExclusiveLite; // al
  __int64 v7; // rcx
  __int64 v8; // rsi
  __int64 v9; // rdx
  __int64 **v10; // r13
  __int64 v11; // rax
  struct tagTHREADINFO **v12; // r15
  __int64 *v13; // rcx
  __int16 ProcessMachine; // bx
  __int64 *v15; // rbx
  __int64 v16; // rdx
  struct tagQ *v17; // r13
  __int64 CurrentThreadWin32Thread; // rax
  __int64 v19; // rdx
  int v20; // eax
  int v21; // ecx
  __int16 v22; // bx
  __int64 v23; // rax
  __int64 v25; // rdx
  __int64 v26; // rbx
  void (*EventProc)(HWINEVENTHOOK, unsigned int, HWND, int, int, unsigned int, unsigned int); // rbx
  unsigned int v28; // r15d
  unsigned int DLT; // eax
  __int64 DomainLockRef; // rax
  int v31; // r14d
  char *v32; // rbx
  tagDomLock *v33; // rcx
  struct tagNOTIFY **v34; // rax
  struct tagNOTIFY ***v35; // rdx
  __int64 ProcessInformation; // [rsp+48h] [rbp-29h] BYREF
  __int64 **v37; // [rsp+50h] [rbp-21h]
  __int128 v38; // [rsp+58h] [rbp-19h] BYREF
  __int64 v39; // [rsp+68h] [rbp-9h]
  __int64 v40; // [rsp+70h] [rbp-1h]
  char v41; // [rsp+78h] [rbp+7h] BYREF
  __int64 v42; // [rsp+80h] [rbp+Fh]
  char v43; // [rsp+88h] [rbp+17h]
  __int64 v44; // [rsp+90h] [rbp+1Fh]
  char v45; // [rsp+98h] [rbp+27h]

  v38 = 0LL;
  v39 = 0LL;
  v2 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
  if ( !ExIsResourceAcquiredSharedLite(*v2) )
  {
    LODWORD(ProcessInformation) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
  }
  v3 = 0LL;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    v3 = *ThreadWin32Thread;
  }
  v5 = 0;
  IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite((PERESOURCE)gDomainWinEventLock);
  v7 = 1LL;
  if ( IsResourceAcquiredExclusiveLite != 1 )
  {
    __int2c();
  }
  v8 = *(_QWORD *)(a1 + 16);
  if ( (*(_DWORD *)(a1 + 56) & 0xC) == 4 || (*(_DWORD *)(v3 + 496) & 0xD) != 0 )
  {
    goto LABEL_18;
  }
  if ( !(unsigned __int8)Enforced() )
  {
    v9 = *(_QWORD *)(v3 + 432);
    v7 = *(_QWORD *)(*(_QWORD *)(v8 + 16) + 432LL);
    if ( (*(_DWORD *)(v7 + 780) != *(_DWORD *)(v9 + 780) || *(_DWORD *)(v7 + 784) != *(_DWORD *)(v9 + 784))
      && (*(_DWORD *)(v3 + 496) & 0x400000) == 0 )
    {
      goto LABEL_18;
    }
  }
  v10 = (__int64 **)(v3 + 432);
  v11 = *(_QWORD *)(v3 + 432);
  v12 = (struct tagTHREADINFO **)(v8 + 16);
  v13 = *(__int64 **)(v8 + 16);
  v37 = (__int64 **)(v3 + 432);
  if ( v13[54] != v11 )
  {
    if ( (unsigned __int8)IsRestricted(*v13) )
    {
      goto LABEL_18;
    }
  }
  ProcessMachine = PsGetProcessMachine(**((_QWORD **)*v12 + 54));
  if ( (unsigned __int16)PsGetProcessMachine(**v10) != ProcessMachine )
  {
    goto LABEL_18;
  }
  if ( !(unsigned __int8)CheckAccess(*((_QWORD *)*v12 + 54) + 896LL, (__int64)(*v10 + 112)) )
  {
    v5 = 1;
LABEL_18:
    v15 = (__int64 *)(v8 + 16);
    v12 = (struct tagTHREADINFO **)(v8 + 16);
    v37 = (__int64 **)(v3 + 432);
LABEL_19:
    v16 = *v15;
    ProcessInformation = *(_QWORD *)(v8 + 24);
    v17 = *(struct tagQ **)(v16 + 440);
    if ( v5 )
    {
      EtwTraceUIPIEventHookError(a1, v16, v3);
    }
    AtomicExecutionCheck::EnforceConsistency((AtomicExecutionCheck *)v7);
    CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread();
    ++*(_DWORD *)(CurrentThreadWin32Thread + 48);
    *(_DWORD *)(a1 + 56) |= 0xCu;
    if ( !v17
      || (v19 = *v15, *v15 == gptiRit)
      || (v20 = *(_DWORD *)(v8 + 40), (v20 & 1) != 0)
      || (v20 & 0x10) != 0
      && ((v21 = *(_DWORD *)(v3 + 496) & 0x100, (*(_DWORD *)(v19 + 496) & 0x100) != v21)
       || v21
       && (v22 = PsWow64GetProcessMachine(**(_QWORD **)(v19 + 432)),
           (unsigned __int16)PsWow64GetProcessMachine(**v37) != v22))
      || !(unsigned int)PostEventMessageEx(*v12, v17, 0xCu, 0LL, 0, 0LL, a1, 0LL) )
    {
      if ( !tagDomLock::IsLockedExclusive((PERESOURCE *)gDomainWinEventLock) )
      {
        __int2c();
      }
      RemoveNotify((struct tagNOTIFY ***)a1);
    }
    v23 = PsGetCurrentThreadWin32Thread();
    --*(_DWORD *)(v23 + 48);
    return ProcessInformation;
  }
  v15 = (__int64 *)(v8 + 16);
  if ( (!*(_DWORD *)(v8 + 56) || !*(_QWORD *)(v8 + 48)) && !(unsigned int)IsImmersiveBroker(*((_QWORD *)*v12 + 54)) )
  {
    v25 = *((_QWORD *)*v12 + 54);
    if ( *(int *)(v25 + 12) >= 0 && (__int64 *)v25 != *v10 && (*(_DWORD *)(v25 + 824) & 0x100) == 0 )
    {
      if ( (unsigned int)IsImmersiveAppRestricted((__int64)*v10) )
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
  if ( (*(_DWORD *)(v8 + 40) & 1) != 0 )
  {
    v26 = *(_QWORD *)(v8 + 24);
    if ( !tagDomLock::IsLockedExclusive((PERESOURCE *)gDomainWinEventLock) )
    {
      __int2c();
    }
    RemoveNotify((struct tagNOTIFY ***)a1);
  }
  else
  {
    ThreadLockAlways(v8, (__int64)&v38);
    *(_QWORD *)(a1 + 64) = v3;
    if ( (*(_DWORD *)(v8 + 40) & 8) != 0 )
    {
      EventProc = xxxGetEventProc((struct tagEVENTHOOK *)v8);
    }
    else
    {
      EventProc = *(void (**)(HWINEVENTHOOK, unsigned int, HWND, int, int, unsigned int, unsigned int))(v8 + 64);
    }
    if ( EventProc )
    {
      v28 = W32SetCurrentThreadDpiAwarenessContext(*(unsigned int *)(v8 + 76));
      DLT = DLT_WINEVENT::getDLT();
      DomainLockRef = GetDomainLockRef(DLT);
      v42 = gDomainDummyLock;
      v40 = DomainLockRef;
      v41 = 1;
      v43 = 0;
      v44 = 0LL;
      if ( DomainLockRef )
      {
        tagDomLock::UnLockExclusive(DomainLockRef);
      }
      v45 = 1;
      xxxClientCallWinEventProc((__int64)EventProc, (__int64 *)v8, a1);
      if ( v45 )
      {
        v31 = 0;
        v32 = &v41;
        do
        {
          v33 = (tagDomLock *)*((_QWORD *)v32 - 1);
          if ( v33 )
          {
            if ( *v32 )
            {
              tagDomLock::LockExclusive(v33);
            }
            else
            {
              tagDomLock::LockShared(v33);
            }
          }
          ++v31;
          v32 += 16;
        }
        while ( !v31 );
      }
      W32SetCurrentThreadDpiAwarenessContext(v28);
    }
    *(_QWORD *)(a1 + 64) = 0LL;
    v26 = *(_QWORD *)(v8 + 24);
    ThreadUnlock1();
    if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)gDomainWinEventLock) != 1 )
    {
      __int2c();
    }
    if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)gDomainWinEventLock) != 1 )
    {
      __int2c();
    }
    v34 = *(struct tagNOTIFY ***)a1;
    if ( *(_QWORD *)(*(_QWORD *)a1 + 8LL) != a1
      || (v35 = *(struct tagNOTIFY ****)(a1 + 8), *v35 != (struct tagNOTIFY **)a1) )
    {
      __fastfail(3u);
    }
    *v35 = v34;
    v34[1] = (struct tagNOTIFY *)v35;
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
  return v26;
}
