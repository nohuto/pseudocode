/*
 * XREFs of SetThreadPriority @ 0x180067570
 * Callers:
 *     CtrlRoutine @ 0x18013D680 (CtrlRoutine.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     BasepSetThreadBackground @ 0x180067720 (BasepSetThreadBackground.c)
 *     BasepSetThreadPriorities @ 0x180067884 (BasepSetThreadPriorities.c)
 */

BOOL __stdcall SetThreadPriority(HANDLE hThread, int nPriority)
{
  NTSTATUS InformationThread; // eax
  struct _TEB *v4; // rsi
  BOOL v5; // ebx
  __int64 v6; // rdx
  PVOID SavedPriorityState; // rcx
  int v8; // eax
  ULONG v9; // ecx
  NTSTATUS v10; // ecx
  NTSTATUS v11; // ecx
  char v12[24]; // [rsp+30h] [rbp-38h] BYREF
  HANDLE v13; // [rsp+48h] [rbp-20h]
  int ThreadInformation; // [rsp+78h] [rbp+10h] BYREF
  void *v15; // [rsp+80h] [rbp+18h] BYREF

  ThreadInformation = nPriority;
  if ( (nPriority & 0x30000) == 0 || (nPriority & 0xFFFCFFFF) != 0 )
  {
    if ( nPriority == 15 )
    {
      ThreadInformation = 16;
    }
    else
    {
      if ( nPriority == -15 )
        nPriority = -16;
      ThreadInformation = nPriority;
    }
    InformationThread = NtSetInformationThread(hThread, ThreadBasePriority, &ThreadInformation, 4u);
    if ( InformationThread >= 0 )
    {
      TpCaptureCaller(TpTraceThreadPriority);
      return 1;
    }
    goto LABEL_23;
  }
  v4 = NtCurrentTeb();
  v5 = 0;
  if ( hThread == (HANDLE)-2LL )
  {
LABEL_9:
    RtlAcquireSRWLockShared(&BasepPriorityStateLock);
    if ( ThreadInformation == 0x20000 )
    {
      SavedPriorityState = v4->SavedPriorityState;
      if ( SavedPriorityState )
      {
        LOBYTE(v6) = 1;
        BasepSetThreadPriorities(SavedPriorityState, v6);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4->SavedPriorityState);
        v4->SavedPriorityState = 0LL;
LABEL_17:
        TpCaptureCaller(TpTraceThreadPriority);
        v5 = 1;
LABEL_18:
        RtlReleaseSRWLockShared(&BasepPriorityStateLock);
        return v5;
      }
      v9 = 401;
LABEL_20:
      RtlSetLastWin32Error(v9);
      goto LABEL_18;
    }
    if ( ThreadInformation == 0x10000 )
    {
      if ( v4->SavedPriorityState )
      {
        v9 = 400;
        goto LABEL_20;
      }
      if ( (BasepSavedPriorityState & 0xF) != 0 )
      {
        v9 = 402;
        goto LABEL_20;
      }
      v8 = BasepSetThreadBackground(&v15);
      if ( v8 >= 0 )
      {
        v4->SavedPriorityState = v15;
        goto LABEL_17;
      }
      v11 = v8;
    }
    else
    {
      v11 = -1073741584;
    }
    BaseSetLastNTError(v11);
    goto LABEL_18;
  }
  InformationThread = NtQueryInformationThread(hThread, ThreadBasicInformation, v12, 0x30u, 0LL);
  if ( InformationThread >= 0 )
  {
    if ( v13 != v4->ClientId.UniqueThread )
    {
      v10 = -1073741585;
      goto LABEL_24;
    }
    goto LABEL_9;
  }
LABEL_23:
  v10 = InformationThread;
LABEL_24:
  BaseSetLastNTError(v10);
  return 0;
}
