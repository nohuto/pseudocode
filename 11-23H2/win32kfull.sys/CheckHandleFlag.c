/*
 * XREFs of CheckHandleFlag
 * Callers:
 *     _GetUserObjectInformation
 *     OkayToCloseDesktop
 *     OkayToCloseWindowStation
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CheckHandleFlag(PRKPROCESS PROCESS, int a2, unsigned int a3, int a4)
{
  unsigned int v6; // ebx
  int v7; // ebp
  unsigned int v8; // esi
  __int64 v9; // rcx
  __int64 ProcessWin32Process; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  _KAPC_STATE ApcState; // [rsp+20h] [rbp-58h] BYREF

  v6 = 0;
  v7 = 0;
  memset(&ApcState, 0, sizeof(ApcState));
  v8 = a4 + 2 * (a3 >> 2) + (a3 >> 2);
  EnterHandleFlagsCrit((__int64)PROCESS);
  if ( PROCESS )
  {
    if ( (unsigned int)PsGetProcessSessionId((__int64)PROCESS) != a2 )
    {
      KeStackAttachProcess(PROCESS, &ApcState);
      v7 = 1;
    }
    ProcessWin32Process = PsGetProcessWin32Process((__int64)PROCESS);
  }
  else
  {
    ProcessWin32Process = PsGetCurrentProcessWin32Process(v9);
  }
  v14 = ProcessWin32Process;
  if ( ProcessWin32Process )
  {
    v11 = -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL);
    v14 = v11 & ProcessWin32Process;
  }
  if ( v14 )
  {
    if ( v8 < *(_DWORD *)(v14 + 720) )
    {
      v11 = v8;
      if ( _bittest64(*(const signed __int64 **)(v14 + 728), v8) )
      {
        v6 = 1;
      }
    }
  }
  if ( v7 )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  LeaveHandleFlagsCrit(v11, v14, v12, v13, ApcState.ApcListHead[0].Flink, ApcState.ApcListHead[0].Blink);
  return v6;
}
