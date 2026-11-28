/*
 * XREFs of ?CleanUp@CUser@@AEAAXXZ @ 0x14002B868
 * Callers:
 *     ??_ECUser@@UEAAPEAXI@Z @ 0x14002AB30 (--_ECUser@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?StopUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x140011BE8 (-StopUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 *     ?StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x14001BE90 (-StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 *     UHHeapFree @ 0x140022994 (UHHeapFree.c)
 *     ?DeactivateLogonHoursTimers@CUser@@QEAAXXZ @ 0x14002BADC (-DeactivateLogonHoursTimers@CUser@@QEAAXXZ.c)
 *     ?StopWinlogonRegistryKeyListener@CUser@@QEAAXXZ @ 0x14002BB50 (-StopWinlogonRegistryKeyListener@CUser@@QEAAXXZ.c)
 *     ?StopAndReleaseTimer@@YAXPEAPEAU_TP_TIMER@@@Z @ 0x14009D820 (-StopAndReleaseTimer@@YAXPEAPEAU_TP_TIMER@@@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400B3CC8 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

void __fastcall CUser::CleanUp(CUser *this)
{
  HANDLE *v2; // rbx
  __int64 v3; // rsi
  void *v4; // rcx
  void *v5; // rbx
  HANDLE ProcessHeap; // rax
  HKEY v7; // rcx
  void *v8; // rbx
  HANDLE v9; // rax
  void *v10; // rcx
  void *v11; // rcx
  void *v12; // r8
  void *v13; // rsi
  int v14; // ecx
  int v15; // ecx
  HANDLE v16; // rax
  __int64 v17; // rcx

  CUser::DeactivateLogonHoursTimers(this);
  CUser::StopDeferredPostAuthenticationWork((PTP_TIMER *)this);
  v2 = (HANDLE *)&unk_1400E3FE0;
  v3 = 14LL;
  do
  {
    if ( *v2 )
    {
      CloseHandle(*v2);
      *v2 = 0LL;
    }
    ++v2;
    --v3;
  }
  while ( v3 );
  AcquireSRWLockExclusive((PSRWLOCK)this + 66);
  if ( *((_DWORD *)this + 157) == 1 )
    CUser::StopWinlogonRegistryKeyListener(this);
  if ( *((_DWORD *)this + 135) == 2 )
  {
    *((_DWORD *)this + 135) = 1;
    if ( this != (CUser *)-528LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 66);
    StopAndReleaseTimer((struct _TP_TIMER **)this + 72);
    AcquireSRWLockExclusive((PSRWLOCK)this + 66);
    CUser::StopUserPresencePollingUnderLock(this);
  }
  if ( this != (CUser *)-528LL )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 66);
  v4 = (void *)*((_QWORD *)this + 58);
  if ( v4 && WaitForSingleObject(v4, 0) != 258 )
  {
    CloseHandle(*((HANDLE *)this + 58));
    *((_QWORD *)this + 58) = 0LL;
  }
  HeapFree(*((HANDLE *)this + 1), 0, *((LPVOID *)this + 12));
  *((_QWORD *)this + 12) = 0LL;
  HeapFree(*((HANDLE *)this + 1), 0, *((LPVOID *)this + 11));
  *((_QWORD *)this + 11) = 0LL;
  HeapFree(*((HANDLE *)this + 1), 0, *((LPVOID *)this + 13));
  *((_QWORD *)this + 13) = 0LL;
  if ( *((_QWORD *)this + 14) )
    UHHeapFree((void **)this + 14);
  v5 = (void *)*((_QWORD *)this + 20);
  ProcessHeap = GetProcessHeap();
  HeapFree(ProcessHeap, 0, v5);
  *((_QWORD *)this + 20) = 0LL;
  HeapFree(*((HANDLE *)this + 1), 0, *((LPVOID *)this + 32));
  *((_QWORD *)this + 32) = 0LL;
  v7 = (HKEY)*((_QWORD *)this + 28);
  if ( v7 )
  {
    RegCloseKey(v7);
    *((_QWORD *)this + 28) = 0LL;
  }
  v8 = (void *)*((_QWORD *)this + 15);
  v9 = GetProcessHeap();
  HeapFree(v9, 0, v8);
  *((_QWORD *)this + 15) = 0LL;
  v10 = (void *)*((_QWORD *)this + 17);
  if ( v10 )
  {
    NtClose(v10);
    *((_QWORD *)this + 17) = 0LL;
  }
  v11 = (void *)*((_QWORD *)this + 18);
  if ( v11 )
  {
    NtClose(v11);
    *((_QWORD *)this + 18) = 0LL;
  }
  if ( *((_QWORD *)this + 63) )
    UHHeapFree((void **)this + 63);
  v12 = (void *)*((_QWORD *)this + 27);
  if ( v12 )
  {
    HeapFree(*((HANDLE *)this + 1), 0, v12);
    *((_QWORD *)this + 27) = 0LL;
  }
  v13 = (void *)*((_QWORD *)this + 29);
  if ( v13 )
  {
    v14 = *((_DWORD *)this + 60);
    if ( v14 )
    {
      v15 = v14 - 1;
      if ( v15 )
      {
        if ( v15 == 1 )
        {
          v16 = GetProcessHeap();
          HeapFree(v16, 0, v13);
        }
      }
      else if ( LsaFreeReturnBuffer(*((PVOID *)this + 29)) < 0 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgs(v17);
      }
    }
    else
    {
      UHHeapFree((void **)this + 29);
    }
    *((_QWORD *)this + 29) = 0LL;
  }
}
