/*
 * XREFs of W32pProcessCallout
 * Callers:
 *     <none>
 * Callees:
 *     AllocateW32Process
 *     DereferenceW32ProcessEx
 *     UserSetLastError
 */

__int64 __fastcall W32pProcessCallout(__int64 a1)
{
  __int64 v1; // r15
  __int64 v2; // rdi
  bool v4; // bp
  __int64 v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  BOOL v11; // r14d
  int v12; // eax
  int v13; // ebx
  int v14; // eax
  __int64 v15; // rdx
  __int64 v17; // rdx
  volatile signed __int32 *v18; // r14
  int v19; // eax
  __int64 v20; // rdx
  int W32Process; // eax
  unsigned int v22; // edi
  char v23; // si
  __int64 ProcessWin32Process; // rbx
  unsigned int CurrentProcessId; // eax
  __int64 v26; // rdx
  __int64 ThreadWin32Thread; // rax
  __int64 v28; // rcx
  int v29; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_QWORD *)a1;
  v2 = 0LL;
  v4 = 1;
  if ( *(_QWORD *)(SGDGetSessionState(a1) + 40) )
  {
    v6 = *(_QWORD *)(SGDGetSessionState(v5) + 32) + 23520LL;
    KeEnterCriticalRegion();
    GreAcquirePushLockShared(v6);
    v8 = *(_QWORD *)(SGDGetSessionState(v7) + 32);
    v11 = *(_QWORD *)(v8 + 23496) == PsGetCurrentProcess(v10, v9);
    if ( v6 )
    {
      GreReleasePushLockShared(v6);
      KeLeaveCriticalRegion();
    }
  }
  else
  {
    v11 = 0;
  }
  v12 = *(_DWORD *)(a1 + 8) & 1;
  if ( v11 )
  {
    if ( v12 )
    {
      W32Process = AllocateW32Process(v1);
      v22 = W32Process;
      if ( W32Process == 1073741851 )
      {
        v23 = 0;
      }
      else
      {
        v23 = 1;
        if ( W32Process < 0 )
        {
          return v22;
        }
      }
      ProcessWin32Process = PsGetProcessWin32Process(v1);
      CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
      LOBYTE(v26) = 1;
      *(_DWORD *)(ProcessWin32Process + 56) = CurrentProcessId & 0xFFFFFFFC;
      v22 = GdiProcessCallout(ProcessWin32Process, v26);
      if ( (v22 & 0x80000000) == 0 || !v23 )
      {
        return v22;
      }
      v28 = ProcessWin32Process;
    }
    else
    {
      ThreadWin32Thread = PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
      if ( ThreadWin32Thread )
      {
        PsSetThreadWin32Thread((__int64)KeGetCurrentThread(), 0LL, ThreadWin32Thread);
      }
      v22 = GdiProcessCallout(0LL, 0LL);
      ProcessWin32Process = PsGetProcessWin32Process(v1);
      v28 = ProcessWin32Process;
    }
    vMarkFreeW32Process(v28);
    DereferenceW32ProcessEx(ProcessWin32Process, 0);
    return v22;
  }
  if ( v12 )
  {
    ExEnterCriticalRegionAndAcquireFastMutexUnsafe(gpW32FastMutex);
    if ( PsGetProcessWin32Process(v1) )
    {
      v13 = 1073741851;
    }
    else
    {
      v18 = (volatile signed __int32 *)Win32AllocPoolWithQuotaZInit(W32ProcessSize, 1768977237LL);
      if ( v18 )
      {
        v29 = 0;
        SystemPrng((__int64)&v29, 4LL);
        v19 = v29;
        LOBYTE(v20) = 1;
        if ( !v29 )
        {
          v19 = 1;
        }
        v29 = v19;
        *((_DWORD *)v18 + 73) = v19;
        GdiPreUserProcessCallout((__int64)v18, v20);
        *(_QWORD *)v18 = v1;
        v13 = PsSetProcessWin32Process(v1, (__int64)v18, 0LL);
        if ( v13 < 0 )
        {
          UserSetLastError(5);
          Win32FreePool((void *)v18);
        }
        else
        {
          ObfReferenceObject(*(PVOID *)v18);
          _InterlockedAdd(v18 + 2, 1u);
        }
      }
      else
      {
        UserSetLastError(8);
        v13 = -1073741801;
      }
    }
    ExReleaseFastMutexUnsafeAndLeaveCriticalRegion(gpW32FastMutex);
    if ( v13 >= 0 )
    {
      v4 = v13 != 1073741851;
      v2 = PsGetProcessWin32Process(v1);
      *(_DWORD *)(v2 + 56) = (unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC;
      v14 = xxxUserProcessCallout(v2, a1);
      v13 = v14;
      if ( v14 == 1073741851 )
      {
        return 1073741851LL;
      }
      if ( v14 >= 0 )
      {
        LOBYTE(v15) = 1;
        v13 = GdiProcessCallout(v2, v15);
        if ( v13 < 0 )
        {
          xxxUserProcessCallout(v2, 0LL);
        }
        else
        {
          LOBYTE(v17) = 1;
          v13 = DCompositionProcessCallout(v2, v17);
          if ( v13 < 0 )
          {
            xxxUserProcessCallout(v2, 0LL);
            GdiProcessCallout(v2, 0LL);
          }
        }
      }
    }
  }
  else
  {
    v2 = PsGetProcessWin32Process(v1);
    xxxUserProcessCallout(v2, 0LL);
    DCompositionProcessCallout(v2, 0LL);
    GdiProcessCallout(v2, 0LL);
    v13 = 0;
  }
  if ( (*(_DWORD *)(a1 + 8) & 1) == 0 || v13 < 0 )
  {
    if ( v2 )
    {
      GdiUnmapGDIW32PIDLockedBitmaps(v2);
      if ( v4 )
      {
        vMarkFreeW32Process(v2);
        DereferenceW32ProcessEx(v2, 1);
      }
    }
  }
  return (unsigned int)v13;
}
