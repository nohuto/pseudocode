/*
 * XREFs of UserGlobalAtomTableCallout
 * Callers:
 *     DeleteProperties
 *     RealInternalRemoveProp
 *     W32CalloutDispatch
 * Callees:
 *     _guard_dispatch_icall_nop
 *     ApiSetIsCurrentProcessWinstaLocked
 *     IsProcessWin32kLockedOut
 *     UserSetLastError
 *     W32GetThreadWin32Thread
 */

__int64 UserGlobalAtomTableCallout()
{
  __int64 v0; // rbx
  struct _KTHREAD *CurrentThread; // rbp
  __int64 ThreadWin32Thread; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rdi
  __int64 CurrentProcess; // rax
  __int64 ProcessJob; // rax
  __int64 v9; // rsi
  _QWORD *i; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 ProcessWin32WindowStation; // rdx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  _QWORD *CurrentProcessWin32Process; // rax
  __int64 v21; // [rsp+40h] [rbp+8h] BYREF

  v0 = 0LL;
  v21 = 0LL;
  CurrentThread = KeGetCurrentThread();
  ThreadWin32Thread = W32GetThreadWin32Thread((__int64)CurrentThread);
  v6 = ThreadWin32Thread;
  if ( ThreadWin32Thread )
  {
    if ( (*(_DWORD *)(ThreadWin32Thread + 496) & 0x20000000) != 0 )
    {
      v4 = *(_QWORD *)(*(_QWORD *)(ThreadWin32Thread + 432) + 768LL);
      if ( (*(_DWORD *)(v4 + 24) & 0x20) != 0 )
      {
        return *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(ThreadWin32Thread + 432) + 768LL) + 16LL);
      }
    }
  }
  CurrentProcess = PsGetCurrentProcess(v4, v3, v5);
  ProcessJob = PsGetProcessJob(CurrentProcess);
  v9 = ProcessJob;
  if ( !v6 && ProcessJob && (PsGetJobUIRestrictionsClass(ProcessJob) & 0x20) != 0 )
  {
    if ( qword_1C028D278 && (int)qword_1C028D278() >= 0 )
    {
      for ( i = gpJobsList; i && i[1] != v9; i = (_QWORD *)*i )
      {
        ;
      }
      return i[2];
    }
    if ( IsProcessWin32kLockedOut((void *)0xFFFFFFFFFFFFFFFFLL) )
    {
      UserSetLastError(5);
      return v0;
    }
  }
  if ( qword_1C028DE88 )
  {
    if ( (int)qword_1C028DE88() >= 0 )
    {
      v14 = PsGetCurrentProcess(v12, v11, v13);
      ProcessWin32WindowStation = PsGetProcessWin32WindowStation(v14);
      if ( qword_1C028DE90 )
      {
        if ( (int)qword_1C028DE90(CurrentThread, ProcessWin32WindowStation, 32LL, &v21, 1) >= 0 )
        {
          return *(_QWORD *)(v21 + 168);
        }
      }
    }
  }
  if ( (IsProcessWin32kLockedOut((void *)0xFFFFFFFFFFFFFFFFLL)
     || (CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v17, v16, v18)) == 0LL
     || !*CurrentProcessWin32Process
     || !(unsigned int)ApiSetIsCurrentProcessWinstaLocked())
    && qword_1C028DE98
    && (int)qword_1C028DE98() >= 0
    && qword_1C028DEA0 )
  {
    return qword_1C028DEA0();
  }
  return v0;
}
