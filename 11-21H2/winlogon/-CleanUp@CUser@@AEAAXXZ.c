/*
 * XREFs of ?CleanUp@CUser@@AEAAXXZ @ 0x140019F84
 * Callers:
 *     ??_ECUser@@UEAAPEAXI@Z @ 0x140019F20 (--_ECUser@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x140007C80 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     UHHeapFree @ 0x14000ABEC (UHHeapFree.c)
 *     ?StopUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x1400149D4 (-StopUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 *     ?StopWinlogonRegistryKeyListener@CUser@@QEAAXXZ @ 0x140014F38 (-StopWinlogonRegistryKeyListener@CUser@@QEAAXXZ.c)
 *     ?DeactivateLogonHoursTimers@CUser@@QEAAXXZ @ 0x14001A1F4 (-DeactivateLogonHoursTimers@CUser@@QEAAXXZ.c)
 *     ?StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x14001BA40 (-StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 *     ?StopAndReleaseTimer@@YAXPEAPEAU_TP_TIMER@@@Z @ 0x140085CC0 (-StopAndReleaseTimer@@YAXPEAPEAU_TP_TIMER@@@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x14009D1B0 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

void __fastcall CUser::CleanUp(CUser *this)
{
  HANDLE *v2; // rbx
  __int64 v3; // rsi
  bool v4; // zf
  void *v5; // rcx
  void *v6; // rbx
  HANDLE ProcessHeap; // rax
  HKEY v8; // rcx
  void *v9; // rbx
  HANDLE v10; // rax
  void *v11; // rcx
  void *v12; // rcx
  void *v13; // r8
  void *v14; // rsi
  int v15; // ecx
  int v16; // ecx
  HANDLE v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  RTL_SRWLOCK *v20; // [rsp+30h] [rbp+8h] BYREF

  CUser::DeactivateLogonHoursTimers(this);
  CUser::StopDeferredPostAuthenticationWork(this);
  v2 = qword_1400CB490;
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
  v4 = *((_DWORD *)this + 157) == 1;
  v20 = (RTL_SRWLOCK *)((char *)this + 528);
  if ( v4 )
    CUser::StopWinlogonRegistryKeyListener(this);
  if ( *((_DWORD *)this + 135) == 2 )
  {
    *((_DWORD *)this + 135) = 1;
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v20);
    StopAndReleaseTimer((struct _TP_TIMER **)this + 72);
    AcquireSRWLockExclusive((PSRWLOCK)this + 66);
    v20 = (RTL_SRWLOCK *)((char *)this + 528);
    CUser::StopUserPresencePollingUnderLock(this);
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v20);
  v5 = (void *)*((_QWORD *)this + 58);
  if ( v5 && WaitForSingleObject(v5, 0) != 258 )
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
  v6 = (void *)*((_QWORD *)this + 20);
  ProcessHeap = GetProcessHeap();
  HeapFree(ProcessHeap, 0, v6);
  *((_QWORD *)this + 20) = 0LL;
  HeapFree(*((HANDLE *)this + 1), 0, *((LPVOID *)this + 32));
  *((_QWORD *)this + 32) = 0LL;
  v8 = (HKEY)*((_QWORD *)this + 28);
  if ( v8 )
  {
    RegCloseKey(v8);
    *((_QWORD *)this + 28) = 0LL;
  }
  v9 = (void *)*((_QWORD *)this + 15);
  v10 = GetProcessHeap();
  HeapFree(v10, 0, v9);
  *((_QWORD *)this + 15) = 0LL;
  v11 = (void *)*((_QWORD *)this + 17);
  if ( v11 )
  {
    NtClose(v11);
    *((_QWORD *)this + 17) = 0LL;
  }
  v12 = (void *)*((_QWORD *)this + 18);
  if ( v12 )
  {
    NtClose(v12);
    *((_QWORD *)this + 18) = 0LL;
  }
  if ( *((_QWORD *)this + 63) )
    UHHeapFree((void **)this + 63);
  v13 = (void *)*((_QWORD *)this + 27);
  if ( v13 )
  {
    HeapFree(*((HANDLE *)this + 1), 0, v13);
    *((_QWORD *)this + 27) = 0LL;
  }
  v14 = (void *)*((_QWORD *)this + 29);
  if ( v14 )
  {
    v15 = *((_DWORD *)this + 60);
    if ( v15 )
    {
      v16 = v15 - 1;
      if ( v16 )
      {
        if ( v16 == 1 )
        {
          v17 = GetProcessHeap();
          HeapFree(v17, 0, v14);
        }
      }
      else if ( LsaFreeReturnBuffer(*((PVOID *)this + 29)) < 0 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgs(v19, v18);
      }
    }
    else
    {
      UHHeapFree((void **)this + 29);
    }
    *((_QWORD *)this + 29) = 0LL;
  }
}
