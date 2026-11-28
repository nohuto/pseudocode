/*
 * XREFs of SetPriorityClass @ 0x180083C70
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     BasepSetProcessBackground @ 0x180083DF8 (BasepSetProcessBackground.c)
 *     BasepSetProcessPriorities @ 0x180083F8C (BasepSetProcessPriorities.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 *     BasepIsRealtimeAllowed @ 0x180144448 (BasepIsRealtimeAllowed.c)
 */

BOOL __stdcall SetPriorityClass(HANDLE hProcess, DWORD dwPriorityClass)
{
  BOOL v2; // edi
  HANDLE v4; // r14
  void *IsRealtimeAllowed; // rbp
  BOOL v6; // esi
  unsigned __int8 v7; // al
  int v8; // ebx
  int v10; // eax
  ULONG v11; // ecx
  NTSTATUS v12; // ecx
  __int16 ProcessInformation; // [rsp+48h] [rbp+10h] BYREF
  __int16 ProcessInformation_2; // [rsp+4Ah] [rbp+12h]

  v2 = 0;
  v4 = hProcess;
  IsRealtimeAllowed = 0LL;
  v6 = 1;
  if ( (dwPriorityClass & 0x300000) != 0 && (dwPriorityClass & 0xFFCFFFFF) == 0 )
  {
    if ( hProcess != (HANDLE)-1LL && NtCompareObjects((HANDLE)0xFFFFFFFFFFFFFFFFLL, hProcess) < 0 )
    {
      BaseSetLastNTError(-1073741585);
      return 0;
    }
    RtlAcquireSRWLockExclusive(&BasepPriorityStateLock);
    if ( dwPriorityClass == 0x200000 )
    {
      if ( (BasepSavedPriorityState & 0xF) != 0 )
      {
        BasepSetProcessPriorities(&BasepSavedPriorityState, 1LL);
        memset_0(&BasepSavedPriorityState, 0, 0x68uLL);
        goto LABEL_15;
      }
      v11 = 403;
    }
    else
    {
      if ( dwPriorityClass != 0x100000 )
      {
        v12 = -1073741584;
        goto LABEL_33;
      }
      if ( (BasepSavedPriorityState & 0xF) == 0 )
      {
        v10 = BasepSetProcessBackground(&BasepSavedPriorityState);
        if ( v10 >= 0 )
        {
LABEL_15:
          v2 = 1;
LABEL_16:
          RtlReleaseSRWLockExclusive(&BasepPriorityStateLock);
          return v2;
        }
        v12 = v10;
LABEL_33:
        BaseSetLastNTError(v12);
        goto LABEL_16;
      }
      v11 = 402;
    }
    RtlSetLastWin32Error(v11);
    goto LABEL_16;
  }
  if ( (dwPriorityClass & 0x40) != 0 )
  {
    v7 = 1;
    goto LABEL_5;
  }
  if ( (dwPriorityClass & 0x4000) == 0 )
  {
    if ( (dwPriorityClass & 0x20) != 0 )
    {
      v7 = 2;
      goto LABEL_5;
    }
    if ( (dwPriorityClass & 0x8000) != 0 )
    {
      v7 = 6;
      goto LABEL_5;
    }
    if ( (dwPriorityClass & 0x80u) != 0 )
    {
      v7 = 3;
      goto LABEL_5;
    }
    if ( (dwPriorityClass & 0x100) != 0 )
    {
      LOBYTE(hProcess) = 1;
      IsRealtimeAllowed = (void *)BasepIsRealtimeAllowed(hProcess, 0LL);
      v7 = (IsRealtimeAllowed != 0LL) + 3;
      goto LABEL_5;
    }
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  v7 = 5;
LABEL_5:
  ProcessInformation_2 = v7;
  ProcessInformation = 2;
  v8 = NtSetInformationProcess(v4, ProcessPriorityClassEx, &ProcessInformation, 4u);
  if ( IsRealtimeAllowed )
    RtlReleasePrivilege(IsRealtimeAllowed);
  if ( v8 < 0 )
  {
    BaseSetLastNTError(v8);
    return 0;
  }
  return v6;
}
