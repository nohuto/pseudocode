/*
 * XREFs of NtUserGetProcessUIContextInformation
 * Callers:
 *     <none>
 * Callees:
 *     UserSetLastError
 */

NTSTATUS NtUserGetProcessUIContextInformation(HANDLE ProcessHandle, PPROCESS_UICONTEXT_INFORMATION UIContext)
{
  _QWORD *v2; // r14
  PVOID v4; // rsi
  __int64 v5; // rcx
  NTSTATUS v6; // edi
  NTSTATUS v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // ebx
  __int64 ProcessWin32Process; // rax
  __int64 v13; // rdx
  __int64 v14; // r9
  __int64 v15; // r8
  int v16; // ecx
  ULONG64 v17; // rcx
  __int64 CurrentProcessWin32Process; // rax
  int v20; // ecx
  __int64 v21; // [rsp+70h] [rbp+8h]
  PVOID Object; // [rsp+80h] [rbp+18h] BYREF
  PVOID v23; // [rsp+88h] [rbp+20h]

  v2 = UIContext;
  v4 = 0LL;
  v23 = 0LL;
  EnterSharedCrit(ProcessHandle, UIContext);
  if ( ProcessHandle == (HANDLE)-1LL )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v5);
    v15 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v13 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      v15 = v13 & CurrentProcessWin32Process;
    }
    v6 = STATUS_WAIT_1;
  }
  else
  {
    Object = 0LL;
    v6 = STATUS_WAIT_1;
    v7 = ObReferenceObjectByHandle(ProcessHandle, 0x1000u, (POBJECT_TYPE)PsProcessType, 1, &Object, 0LL);
    v4 = Object;
    v23 = Object;
    if ( v7 < 0 )
    {
      UserSetLastError(87);
      v6 = 0;
      goto LABEL_15;
    }
    v11 = *(_DWORD *)SGDGetUserSessionState(v9, v8, v10);
    if ( (unsigned int)PsGetProcessSessionId((__int64)v4) != v11 )
    {
      v20 = 87;
      goto LABEL_22;
    }
    ProcessWin32Process = PsGetProcessWin32Process((__int64)v4);
    v15 = ProcessWin32Process;
    if ( ProcessWin32Process )
    {
      v15 = -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL) & ProcessWin32Process;
    }
  }
  if ( v15 && (*(_DWORD *)(v15 + 12) & 0x21) != 0 )
  {
    v16 = *(_DWORD *)(v15 + 824);
    HIDWORD(v21) = (v16 & 0x40) != 0;
    if ( (v16 & 0x100) != 0 )
    {
      HIDWORD(v21) = ((v16 & 0x40) != 0) | 2;
    }
    v17 = MmUserProbeAddress;
    if ( (unsigned __int64)v2 >= MmUserProbeAddress )
    {
      v2 = (_QWORD *)MmUserProbeAddress;
    }
    LODWORD(v21) = (*(_DWORD *)(v15 + 824) >> 4) & 3;
    *v2 = v21;
    goto LABEL_13;
  }
  v20 = 1471;
LABEL_22:
  UserSetLastError(v20);
  v6 = 0;
LABEL_13:
  if ( v4 )
  {
    ObfDereferenceObject(v4);
  }
LABEL_15:
  UserSessionSwitchLeaveCrit(v17, v13, v15, v14);
  return v6;
}
