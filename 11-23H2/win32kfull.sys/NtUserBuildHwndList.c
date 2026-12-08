/*
 * XREFs of NtUserBuildHwndList
 * Callers:
 *     <none>
 * Callees:
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     BuildHwndList
 *     CallerCanSeeImmersiveWindows
 *     FreeHwndList
 *     GetThreadDesktopWindow
 *     LeaveEditionCrit
 *     MapDesktop
 *     memmove
 *     UserSetLastError
 */

NTSTATUS NtUserBuildHwndList(
        HANDLE DesktopHandle,
        HWND ParentWindowHandle,
        BOOL IncludeChildren,
        BOOL ExcludeImmersive,
        ULONG ThreadId,
        ULONG HwndListInformationLength,
        PVOID HwndListInformation,
        PULONG ReturnLength)
{
  struct tagBWL *v10; // r14
  AtomicExecutionCheck *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 CurrentThreadWin32Thread; // rax
  ULONG64 v17; // rdx
  int v18; // esi
  ShellWindowManagement *ThreadDesktopWindow; // rax
  PVOID v20; // rcx
  _DWORD *v21; // r8
  __int64 v22; // r9
  NTSTATUS v23; // ebx
  __int64 v24; // rax
  struct tagTHREADINFO *v25; // r13
  __int64 v26; // rax
  int v27; // ecx
  struct tagBWL *v28; // rax
  ULONG v29; // esi
  PULONG v30; // r15
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // r9
  _DWORD v36[2]; // [rsp+48h] [rbp-60h] BYREF
  __int64 CurrentProcess; // [rsp+50h] [rbp-58h]
  PVOID v38; // [rsp+58h] [rbp-50h]
  int v39; // [rsp+60h] [rbp-48h]
  int v40; // [rsp+64h] [rbp-44h]
  PVOID Object; // [rsp+B8h] [rbp+10h] BYREF
  BOOL v43; // [rsp+C0h] [rbp+18h]
  char v44; // [rsp+C8h] [rbp+20h] BYREF

  v43 = IncludeChildren;
  Object = 0LL;
  v10 = 0LL;
  v36[1] = 0;
  if ( (unsigned __int8)ShouldRunShared(2LL) )
  {
    EnterSharedCrit();
  }
  else
  {
    EnterCrit(0LL, 1LL);
  }
  AtomicExecutionCheck::EnforceConsistency(v11);
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v13, v12, v14, v15);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 48);
  v44 = 1;
  v18 = 2 * (*gpsi & 4 | 1);
  if ( ExcludeImmersive && !(unsigned int)CallerCanSeeImmersiveWindows(gpsi) )
  {
    LOBYTE(v18) = v18 | 0x10;
  }
  if ( ParentWindowHandle )
  {
    ThreadDesktopWindow = (ShellWindowManagement *)ValidateHwnd((__int64)ParentWindowHandle);
    if ( !ThreadDesktopWindow )
    {
LABEL_9:
      v23 = STATUS_INVALID_HANDLE;
      goto LABEL_41;
    }
  }
  else
  {
    ThreadDesktopWindow = 0LL;
  }
  if ( ThreadId )
  {
    v24 = PtiFromThreadId(ThreadId);
    v25 = (struct tagTHREADINFO *)v24;
    if ( !v24 )
    {
      goto LABEL_25;
    }
    v26 = *(_QWORD *)(v24 + 464);
    if ( !v26 )
    {
      goto LABEL_25;
    }
    ThreadDesktopWindow = *(ShellWindowManagement **)(*(_QWORD *)(*(_QWORD *)(v26 + 8) + 24LL) + 112LL);
  }
  else
  {
    v25 = 0LL;
  }
  if ( DesktopHandle )
  {
    LOBYTE(v17) = 1;
    if ( (int)ValidateHdesk((__int64)DesktopHandle, v17, 1LL, (__int64)&Object) < 0 )
    {
      goto LABEL_9;
    }
    v39 = 0;
    v40 = 0;
    v38 = Object;
    v36[0] = 1;
    CurrentProcess = PsGetCurrentProcess(v20, v17);
    v23 = MapDesktop((__int64)v36);
    if ( v23 < 0 )
    {
      v27 = 6;
      goto LABEL_20;
    }
    ThreadDesktopWindow = *(ShellWindowManagement **)(*(_QWORD *)(*((_QWORD *)Object + 1) + 24LL) + 112LL);
  }
  if ( ThreadDesktopWindow )
  {
    if ( v43 )
    {
      LOBYTE(v18) = v18 | 1;
LABEL_28:
      ThreadDesktopWindow = (ShellWindowManagement *)*((_QWORD *)ThreadDesktopWindow + 14);
    }
  }
  else if ( !Object )
  {
    ThreadDesktopWindow = (ShellWindowManagement *)GetThreadDesktopWindow(v25);
    if ( !ThreadDesktopWindow )
    {
LABEL_25:
      v23 = STATUS_INVALID_HANDLE;
      UserSetLastError(87);
      goto LABEL_41;
    }
    goto LABEL_28;
  }
  v28 = BuildHwndList(ThreadDesktopWindow, v18, (__int64)v25, 0);
  v10 = v28;
  if ( v28 )
  {
    v29 = ((*((_QWORD *)v28 + 1) - (_QWORD)v28 - 32LL) >> 3) + 1;
    ProbeForWrite(HwndListInformation, 8LL * HwndListInformationLength, 4u);
    v30 = ReturnLength;
    v17 = MmUserProbeAddress;
    v21 = ReturnLength;
    if ( (unsigned __int64)ReturnLength >= MmUserProbeAddress )
    {
      v21 = (_DWORD *)MmUserProbeAddress;
    }
    *v21 = *v21;
    if ( v29 > HwndListInformationLength )
    {
      v23 = STATUS_BUFFER_TOO_SMALL;
    }
    else
    {
      memmove(HwndListInformation, (char *)v10 + 32, 8LL * v29);
      v23 = 0;
    }
    *v30 = v29;
    goto LABEL_37;
  }
  v23 = STATUS_INVALID_HANDLE;
  v27 = 8;
LABEL_20:
  UserSetLastError(v27);
LABEL_37:
  if ( v10 )
  {
    FreeHwndList(v10);
  }
  v20 = Object;
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
LABEL_41:
  v31 = PsGetCurrentThreadWin32Thread(v20, v17, v21, v22);
  --*(_DWORD *)(v31 + 48);
  LeaveEditionCrit((__int64)&v44, v32, v33, v34);
  return v23;
}
