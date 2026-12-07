/*
 * XREFs of DestroyProcessInfo
 * Callers:
 *     xxxUserProcessCallout
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??0CWinEventNoopDeferral@@QEAA@XZ
 *     ??0PUSHLOCKEX@@QEAA@PEAU_EX_PUSH_LOCK@@@Z
 *     ??1PUSHLOCKEX@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?OnProcessTermination@InputObjectMap@@SAXXZ
 *     _guard_dispatch_icall_nop
 *     CitProcessCallout
 *     CleanupIAMAccess
 *     CleanupLogonProcess
 *     CloseProtectedHandle
 *     DelayedDestroyCacheDC
 *     EtwTraceScreenSaverProcessEvent
 *     GreCleanDCAndSetOwnerEx
 *     IsCleanupIAMAccessSupported
 *     IsShellProcess
 *     IszzzCalcStartCursorHideSupported
 *     McTemplateK0_EtwWriteTransfer
 *     PostPlaySoundMessage
 *     PostWinlogonMessage
 *     RIMOnProcessDestroy
 *     RIMRemoveMouseOrKeyboardInjectionDevice
 *     SynchronizeContext
 *     UnlockObjectAssignment
 *     Win32FreePool
 *     zzzCalcStartCursorHide
 */

__int64 __fastcall DestroyProcessInfo(__int64 a1, __int64 a2, __int64 a3)
{
  _KEVENT *v4; // rcx
  int v5; // eax
  __int64 i; // rcx
  __int64 j; // rax
  __int64 v9; // rcx
  char *v10; // rcx
  char *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  NTSTATUS ProcessExitStatus; // eax
  NTSTATUS v16; // eax
  __int64 k; // r14
  __int64 m; // rbx
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 *v21; // rcx
  int v22; // eax
  unsigned int v23; // r14d
  __int64 v24; // r8
  __int64 v25; // r9
  void *v26; // rcx
  char *v27; // rcx
  char *v28; // rbx
  __int64 v29; // rcx
  __int64 v30; // rcx
  unsigned __int64 *v31; // [rsp+70h] [rbp+30h] BYREF
  __int64 v32; // [rsp+78h] [rbp+38h] BYREF
  __int64 v33; // [rsp+80h] [rbp+40h] BYREF

  CitProcessCallout(a1, 0, a3);
  v4 = *(_KEVENT **)(a1 + 16);
  if ( v4 == (_KEVENT *)-1LL )
  {
    goto LABEL_4;
  }
  if ( v4 )
  {
    KeSetEvent(v4, 1, 0);
    ObfDereferenceObject(*(PVOID *)(a1 + 16));
LABEL_4:
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v31);
  CWinEventNoopDeferral::CWinEventNoopDeferral((CWinEventNoopDeferral *)&v32);
  v5 = *(_DWORD *)(a1 + 12);
  if ( (v5 & 4) != 0 )
  {
    *(_DWORD *)(a1 + 12) = v5 & 0xFFFFFFFB;
    if ( (int)IszzzCalcStartCursorHideSupported() >= 0 )
    {
      zzzCalcStartCursorHide(0LL, 0LL);
    }
  }
  --gdwDeferWinEvent;
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v31);
  PUSHLOCKEX::PUSHLOCKEX((PUSHLOCKEX *)&v31, (struct _EX_PUSH_LOCK *)&gRotationProcessLock);
  for ( i = grpWinStaList; i; i = *(_QWORD *)(i + 8) )
  {
    for ( j = *(_QWORD *)(i + 16); j; j = *(_QWORD *)(j + 32) )
    {
      if ( *(_QWORD *)(j + 256) == a1 )
      {
        *(_QWORD *)(j + 256) = 0LL;
      }
    }
  }
  PUSHLOCKEX::~PUSHLOCKEX(&v31);
  if ( (*(_DWORD *)(a1 + 12) & 0x8000) != 0 )
  {
    PsUpdateComponentPower(*(_QWORD *)a1, 6LL, 0LL);
    v9 = *(_QWORD *)(a1 + 272);
    if ( v9 )
    {
      PsReleaseProcessWakeCounter(v9, 1LL);
      *(_QWORD *)(a1 + 272) = 0LL;
    }
    if ( *(_QWORD *)(a1 + 856) && qword_1C028D800 && (int)qword_1C028D800() >= 0 && qword_1C028D808 )
    {
      qword_1C028D808(a1);
    }
    if ( *(_QWORD *)(a1 + 912) && qword_1C028D810 && (int)qword_1C028D810() >= 0 && qword_1C028D818 )
    {
      qword_1C028D818(a1);
    }
    v10 = *(char **)(a1 + 920);
    if ( v10 != (char *)-1LL )
    {
      RIMRemoveMouseOrKeyboardInjectionDevice(v10);
    }
    v11 = *(char **)(a1 + 928);
    if ( v11 != (char *)-1LL )
    {
      RIMRemoveMouseOrKeyboardInjectionDevice(v11);
    }
    if ( (*(_DWORD *)(a1 + 12) & 0x40001) == 0x40000 )
    {
      v12 = *(_QWORD *)(a1 + 664);
      if ( (!v12 || (*(_DWORD *)(v12 + 64) & 2) == 0) && qword_1C028D820 && (int)qword_1C028D820() >= 0 )
      {
        PostPlaySoundMessage(8LL);
      }
    }
    if ( (unsigned int)IsShellProcess(a1) && *(_QWORD *)(a1 + 344) == grpdeskIODefault )
    {
      if ( (int)IsCleanupIAMAccessSupported() >= 0 )
      {
        CleanupIAMAccess(*(_QWORD *)(a1 + 344));
      }
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 664) + 64LL) & 2) == 0 )
      {
        ProcessExitStatus = PsGetProcessExitStatus(*(PEPROCESS *)a1);
        if ( ProcessExitStatus != STATUS_WAIT_1 && ProcessExitStatus != STATUS_ALREADY_COMPLETE )
        {
          v16 = PsGetProcessExitStatus(*(PEPROCESS *)a1);
          PostWinlogonMessage(1025, (struct _EX_RUNDOWN_REF *)v16);
        }
      }
    }
    for ( k = grpWinStaList; k; k = *(_QWORD *)(k + 8) )
    {
      for ( m = *(_QWORD *)(k + 16); m; m = *(_QWORD *)(m + 32) )
      {
        v19 = *(_QWORD *)(m + 8);
        if ( *(_QWORD *)(v19 + 176) == a1 )
        {
          *(_QWORD *)(v19 + 176) = 0LL;
          if ( (struct tagDESKTOP *)m == grpdeskRitInput )
          {
            SynchronizeContext();
          }
        }
      }
    }
    if ( (*(_DWORD *)(a1 + 12) & 0x40) != 0 && qword_1C028E550 )
    {
      qword_1C028E550(a1);
    }
    v20 = gppiList;
    v21 = &gppiList;
    while ( v20 )
    {
      if ( v20 == a1 )
      {
        *v21 = *(_QWORD *)(a1 + 376);
        break;
      }
      v21 = (__int64 *)(v20 + 376);
      v20 = *(_QWORD *)(v20 + 376);
    }
    v22 = *(_DWORD *)(a1 + 12);
    v23 = v22 & 0x4000;
    if ( (v22 & 0x4000) != 0 && (v22 & 0x200) != 0 )
    {
      DelayedDestroyCacheDC(1);
    }
    if ( qword_1C028D830 && (int)qword_1C028D830(v21) >= 0 )
    {
      v21 = 0LL;
      v31 = 0LL;
      if ( qword_1C028D838 )
      {
        qword_1C028D838(&v31);
        v21 = (__int64 *)v31;
      }
      while ( v21 )
      {
        if ( *((_DWORD *)v21 + 5) == *(_DWORD *)(a1 + 56) )
        {
          *((_DWORD *)v21 + 5) = 0;
        }
        v21 = (__int64 *)*v21;
      }
    }
    if ( gppiScreenSaver == a1 )
    {
      gppiScreenSaver = 0LL;
      EtwTraceScreenSaverProcessEvent(2LL, v13, v14);
    }
    InputObjectMap::OnProcessTermination((__int64)v21, v13, v14);
    if ( gppiUserApiHook == a1 && qword_1C028D840 && (int)qword_1C028D840() >= 0 && qword_1C028D848 )
    {
      qword_1C028D848();
    }
    if ( gppiDManipHook == a1 && qword_1C028D850 && (int)qword_1C028D850() >= 0 && qword_1C028D858 )
    {
      qword_1C028D858();
    }
    UnlockObjectAssignment((void **)(a1 + 664));
    UnlockObjectAssignment((void **)(a1 + 344));
    v26 = *(void **)(a1 + 392);
    if ( v26 )
    {
      CloseProtectedHandle(v26);
      *(_QWORD *)(a1 + 392) = 0LL;
    }
    *(_DWORD *)(a1 + 12) |= 0x1000u;
    v27 = *(char **)(a1 + 704);
    if ( v27 )
    {
      do
      {
        v28 = *(char **)v27;
        Win32FreePool(v27);
        v27 = v28;
      }
      while ( v28 );
    }
    *(_QWORD *)(a1 + 704) = 0LL;
    if ( qword_1C028D860 && (int)qword_1C028D860(v27) >= 0 && qword_1C028D868 )
    {
      qword_1C028D868(a1);
    }
    if ( a1 == gppiInputProvider )
    {
      gppiInputProvider = 0LL;
    }
    if ( a1 == gppiLockSFW )
    {
      gppiLockSFW = 0LL;
    }
    if ( *(_DWORD *)(a1 + 56) == gpidLogonUI )
    {
      gpidLogonUI = 0LL;
      gbLockScreenActive = 0;
      if ( (*(_DWORD *)(a1 + 824) & 0x80000) != 0 && qword_1C028D890 && (int)qword_1C028D890(v27) >= 0 )
      {
        if ( qword_1C028D898 )
        {
          qword_1C028D898(2LL);
        }
        *(_DWORD *)(a1 + 824) &= ~0x80000u;
      }
    }
    if ( *(_DWORD *)(a1 + 56) == gpidLogon )
    {
      CleanupLogonProcess(0);
    }
    v29 = *(unsigned int *)(a1 + 1116);
    if ( *(_QWORD *)(a1 + 1112) && (unsigned int)dword_1C027E2F8 > 5 )
    {
      LODWORD(v31) = *(_DWORD *)(a1 + 56);
      v32 = *(unsigned int *)(a1 + 1112);
      v33 = v29;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        (__int64)&dword_1C027E2F8,
        byte_1C024DBD5,
        v24,
        v25,
        (__int64)&v33,
        (__int64)&v32,
        (__int64)&v31);
    }
    GreCleanDCAndSetOwnerEx((struct HOBJ__ *)qword_1C0287F38, -2147483630, 0, 1);
    if ( qword_1C028E1E0 )
    {
      qword_1C028E1E0(a1);
    }
    RIMOnProcessDestroy(*(_QWORD *)a1);
    LOBYTE(v30) = BYTE1(Microsoft_Windows_Win32kEnableBits);
    if ( (Microsoft_Windows_Win32kEnableBits & 0x8000) != 0 )
    {
      McTemplateK0_EtwWriteTransfer(v30, &CompleteGuiProcessExecution, &W32kControlGuid);
    }
    return v23;
  }
  else
  {
    if ( qword_1C028E550 )
    {
      qword_1C028E550(a1);
    }
    return 0LL;
  }
}
