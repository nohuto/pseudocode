/*
 * XREFs of ?xxxDwmProcessStartup@@YAJPEAX@Z
 * Callers:
 *     NtUserRegisterSessionPort
 * Callees:
 *     ??0LeaveEnterCrit@@QEAA@XZ
 *     ??1LeaveEnterCrit@@QEAA@XZ
 *     ?SetDwmApiPort@@YAXPEAX@Z
 *     _guard_dispatch_icall_nop
 *     CheckDwmProcessSecurityIdentifier
 *     GreLockDwmState
 *     GreUnlockDwmState
 *     IsUserEnableConsoleModeSupported
 *     UserEnableConsoleMode
 *     UserSetLastError
 *     xxxDwmControl
 */

__int64 __fastcall xxxDwmProcessStartup(HANDLE Handle)
{
  bool v2; // r15
  PVOID v3; // rsi
  PVOID v4; // rdi
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  void *CurrentProcess; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 DxgkWin32kInterface; // rax
  __int64 ProcessWin32Process; // rax
  __int64 i; // rcx
  __int64 v17; // rdx
  __int64 v19; // rcx
  bool v20; // [rsp+B8h] [rbp+10h] BYREF
  PVOID Object; // [rsp+C0h] [rbp+18h] BYREF
  int v22; // [rsp+C8h] [rbp+20h]

  v2 = 0;
  v20 = 0;
  v3 = 0LL;
  v4 = 0LL;
  if ( g_pepDwm )
  {
    v5 = -1073741768;
  }
  else
  {
    v5 = CheckDwmProcessSecurityIdentifier();
  }
  if ( (int)IsUserEnableConsoleModeSupported() >= 0 )
  {
    LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&Object);
    v5 = UserEnableConsoleMode(0LL);
    v2 = v5 >= 0;
    v20 = v5 >= 0;
    LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)&Object);
  }
  if ( g_pepDwm )
  {
    v5 = -1073741768;
  }
  v22 = v5;
  if ( v5 < 0 )
  {
    goto LABEL_27;
  }
  if ( Handle )
  {
    Object = 0LL;
    v5 = ObReferenceObjectByHandle(Handle, 1u, LpcPortObjectType, 1, &Object, 0LL);
    v3 = Object;
    v22 = v5;
  }
  if ( v5 < 0 )
  {
    goto LABEL_27;
  }
  CurrentProcess = (void *)PsGetCurrentProcess(v7, v6, v8);
  v5 = ObReferenceObjectByPointer(CurrentProcess, 0x1FFFFFu, (POBJECT_TYPE)PsProcessType, 0);
  v22 = v5;
  if ( v5 < 0 )
  {
    goto LABEL_27;
  }
  v4 = (PVOID)PsGetCurrentProcess(v7, v10, v11);
  GreLockDwmState(v12);
  if ( g_pepDwm )
  {
    v5 = -1073741768;
    v22 = -1073741768;
  }
  else
  {
    g_pepDwm = v4;
    SetDwmApiPort(v3);
  }
  GreUnlockDwmState(v13);
  if ( v5 < 0
    || (DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(),
        v5 = (*(__int64 (**)(void))(DxgkWin32kInterface + 464))(),
        v22 = v5,
        v5 < 0) )
  {
LABEL_27:
    GreLockDwmState(v7);
    if ( g_pepDwm == v4 )
    {
      SetDwmApiPort(0LL);
      g_pepDwm = 0LL;
    }
    GreUnlockDwmState(v19);
    if ( v3 )
    {
      ObfDereferenceObject(v3);
    }
    if ( v4 )
    {
      ObfDereferenceObject(v4);
    }
    if ( !g_pepDwm && v2 )
    {
      LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v20);
      UserEnableConsoleMode(1LL);
      LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)&v20);
    }
  }
  else
  {
    ProcessWin32Process = PsGetProcessWin32Process((__int64)g_pepDwm);
    if ( ProcessWin32Process )
    {
      ProcessWin32Process &= -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL);
    }
    for ( i = *(_QWORD *)(ProcessWin32Process + 328); i; i = *(_QWORD *)(i + 672) )
    {
      *(_DWORD *)(i + 1280) |= 4u;
      v17 = *(_QWORD *)(i + 488);
      if ( v17 )
      {
        *(_QWORD *)(v17 + 224) |= 1uLL;
      }
    }
    xxxDwmControl(1037, 0);
  }
  return (unsigned int)v5;
}
