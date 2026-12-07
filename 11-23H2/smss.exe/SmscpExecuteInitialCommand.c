/*
 * XREFs of SmscpExecuteInitialCommand
 * Callers:
 *     SmscMain
 * Callees:
 *     memset_0
 *     SmExecPgmEx
 *     SmpExecuteCommand
 */

__int64 __fastcall SmscpExecuteInitialCommand(int a1, _DWORD *a2, __int128 *a3)
{
  __int64 v6; // r8
  int v7; // r9d
  int v8; // eax
  __int64 v9; // rcx
  unsigned int v10; // r8d
  __int64 v11; // rax
  __int64 result; // rax
  unsigned __int32 v13; // ebx
  __int64 v14; // rax
  signed __int32 v15[8]; // [rsp+0h] [rbp-A8h] BYREF
  _RTL_USER_PROCESS_INFORMATION v16; // [rsp+30h] [rbp-78h] BYREF

  memset_0(&v16, 0, sizeof(v16));
  v7 = 2080;
  if ( (*a2 & 8) != 0 )
  {
    v7 = 10272;
    if ( (*a2 & 6) == 2 )
    {
      v7 = 14368;
    }
  }
  v8 = SmpExecuteCommand(a3, a1, v6, v7, &v16);
  v10 = v8;
  if ( v8 >= 0 )
  {
    *(_DWORD *)SmscpSharedWindow = 2;
    result = SmExecPgmEx(v9, (__int128 *)&v16);
    v13 = result;
    if ( (int)result < 0 )
    {
      *(_DWORD *)SmscpSharedWindow = 1;
      _InterlockedOr(v15, 0);
      *((_DWORD *)SmscpSharedWindow + 2) = 1106;
      *((_DWORD *)SmscpSharedWindow + 1) = result;
      *((_QWORD *)SmscpSharedWindow + 2) = &SmscpExecuteInitialCommand;
      v14 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
      SmpGlobalLog[2 * v14 + 2] = 1108;
      SmpGlobalLog[2 * v14 + 3] = v13;
      *(_QWORD *)&SmpGlobalLog[2 * v14 + 4] = a3;
      NtTerminateProcess(v16.ProcessHandle, v13);
      return v13;
    }
  }
  else
  {
    *(_DWORD *)SmscpSharedWindow = 1;
    _InterlockedOr(v15, 0);
    *((_DWORD *)SmscpSharedWindow + 2) = 1080;
    *((_DWORD *)SmscpSharedWindow + 1) = v8;
    *((_QWORD *)SmscpSharedWindow + 2) = &SmscpExecuteInitialCommand;
    v11 = 2LL * (_InterlockedIncrement(SmpGlobalLog) % 64);
    SmpGlobalLog[2 * v11 + 2] = 1081;
    SmpGlobalLog[2 * v11 + 3] = v10;
    *(_QWORD *)&SmpGlobalLog[2 * v11 + 4] = a3;
    return v10;
  }
  return result;
}
