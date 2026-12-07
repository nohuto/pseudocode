/*
 * XREFs of NtUserGetGuiResources
 * Callers:
 *     <none>
 * Callees:
 *     UserSetLastError
 */

ULONG NtUserGetGuiResources(HANDLE ProcessHandle, ULONG Flags)
{
  PVOID v4; // rbp
  __int64 v5; // rdx
  __int64 v6; // rcx
  _DWORD *v7; // r8
  __int64 v8; // r9
  ULONG v9; // esi
  __int64 CurrentProcessWin32Process; // rax
  ULONG v12; // edi
  ULONG v13; // edi
  ULONG *v14; // rax
  ULONG PeakHandleCount; // eax
  NTSTATUS v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  int v20; // ebx
  __int64 ProcessWin32Process; // rax
  ULONG v22; // edi
  ULONG v23; // edi
  PVOID Object; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0LL;
  EnterSharedCrit();
  v9 = 0;
  if ( Flags > 4 )
  {
    goto LABEL_12;
  }
  if ( ProcessHandle == (HANDLE)-2LL )
  {
    if ( Flags )
    {
      v12 = Flags - 1;
      if ( !v12 )
      {
        v14 = (ULONG *)giheCount;
        goto LABEL_19;
      }
      v13 = v12 - 1;
      if ( v13 )
      {
        if ( v13 != 2 )
        {
          goto LABEL_11;
        }
        v14 = (ULONG *)giheCountPeak;
LABEL_19:
        v9 = *v14;
        goto LABEL_11;
      }
      PeakHandleCount = GreGetPeakHandleCount();
    }
    else
    {
      PeakHandleCount = GreGetHandleCount();
    }
    v9 = PeakHandleCount;
    goto LABEL_11;
  }
  if ( ProcessHandle == (HANDLE)-1LL )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v6);
    v7 = (_DWORD *)CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v6 = -*(_QWORD *)CurrentProcessWin32Process;
      v5 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      v7 = (_DWORD *)(v5 & CurrentProcessWin32Process);
    }
    goto LABEL_6;
  }
  Object = 0LL;
  v16 = ObReferenceObjectByHandle(ProcessHandle, 0x1000u, (POBJECT_TYPE)PsProcessType, 1, &Object, 0LL);
  v4 = Object;
  if ( v16 < 0 )
  {
LABEL_12:
    UserSetLastError(87);
    goto LABEL_11;
  }
  v20 = *(_DWORD *)SGDGetUserSessionState(v18, v17, v19);
  if ( (unsigned int)PsGetProcessSessionId((__int64)v4) != v20 )
  {
    goto LABEL_27;
  }
  ProcessWin32Process = PsGetProcessWin32Process((__int64)v4);
  v7 = (_DWORD *)ProcessWin32Process;
  if ( ProcessWin32Process )
  {
    v6 = -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL);
    v7 = (_DWORD *)(v6 & ProcessWin32Process);
  }
LABEL_6:
  if ( v7 )
  {
    if ( Flags )
    {
      v22 = Flags - 1;
      if ( v22 )
      {
        v23 = v22 - 1;
        if ( v23 )
        {
          if ( v23 == 2 )
          {
            v9 = v7[18];
          }
        }
        else
        {
          v9 = v7[16];
        }
      }
      else
      {
        v9 = v7[17];
      }
    }
    else
    {
      v9 = v7[15];
    }
    goto LABEL_9;
  }
LABEL_27:
  UserSetLastError(87);
LABEL_9:
  if ( v4 )
  {
    ObfDereferenceObject(v4);
  }
LABEL_11:
  UserSessionSwitchLeaveCrit(v6, v5, v7, v8);
  return v9;
}
