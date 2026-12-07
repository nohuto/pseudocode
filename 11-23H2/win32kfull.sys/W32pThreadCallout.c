/*
 * XREFs of W32pThreadCallout
 * Callers:
 *     <none>
 * Callees:
 *     AllocateW32Thread
 *     FreeW32Thread
 *     UserSetLastError
 */

__int64 __fastcall W32pThreadCallout(__int64 a1, unsigned int a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdi
  __int64 v6; // r14
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  BOOL v11; // r15d
  _QWORD *Pool2; // rbx
  _QWORD *v13; // r14
  int v14; // ebx
  __int64 v16; // rsi
  __int64 *ThreadWin32Thread; // rax
  __int64 *v18; // rax
  int W32Thread; // r14d
  int v20; // eax

  v5 = 0LL;
  if ( *(_QWORD *)(SGDGetSessionState(a1) + 40) )
  {
    v6 = *(_QWORD *)(SGDGetSessionState(v4) + 32) + 23520LL;
    KeEnterCriticalRegion();
    GreAcquirePushLockShared(v6);
    v8 = *(_QWORD *)(SGDGetSessionState(v7) + 32);
    v11 = *(_QWORD *)(v8 + 23496) == PsGetCurrentProcess(v10, v9);
    if ( v6 )
    {
      GreReleasePushLockShared(v6);
      KeLeaveCriticalRegion();
    }
    if ( v11 )
    {
      W32Thread = 0;
      if ( !a2 )
      {
        W32Thread = AllocateW32Thread(a1);
      }
      v20 = GdiThreadCallout(a1, a2);
      v14 = v20;
      if ( a2 )
      {
        goto LABEL_27;
      }
      if ( W32Thread < 0 )
      {
        return (unsigned int)v14;
      }
      if ( v20 >= 0 )
      {
LABEL_27:
        if ( a2 != 1 )
        {
          return (unsigned int)v14;
        }
      }
      FreeW32Thread(a1);
      return (unsigned int)v14;
    }
  }
  if ( a2 )
  {
LABEL_9:
    v14 = DCompositionThreadCallout(a1, a2);
    if ( v14 < 0 )
    {
      goto LABEL_32;
    }
    v14 = GdiThreadCallout(a1, a2);
    if ( v14 < 0 )
    {
      goto LABEL_32;
    }
    v14 = UserThreadCallout(a1, a2);
    if ( v14 >= 0 )
    {
      v14 = 0;
      if ( !a2 )
      {
        return (unsigned int)v14;
      }
    }
    if ( a2 )
    {
LABEL_32:
      if ( a2 != 1 && v14 >= 0 )
      {
        return (unsigned int)v14;
      }
    }
    else
    {
      if ( v14 >= 0 )
      {
        return (unsigned int)v14;
      }
      GdiThreadCalloutCleanup(a1);
    }
    v16 = 0LL;
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread(a1);
    if ( ThreadWin32Thread )
    {
      v16 = *ThreadWin32Thread;
    }
    vMarkFreeW32Thread(v16);
    v18 = (__int64 *)PsGetThreadWin32Thread(a1);
    if ( v18 )
    {
      v5 = *v18;
    }
    DereferenceW32Thread(v5);
    return (unsigned int)v14;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xC8uLL, 'ntsU');
  if ( Pool2 )
  {
    v13 = (_QWORD *)Win32AllocPoolWithQuotaZInit(W32ThreadSize, 1769239381LL);
    if ( v13 )
    {
      ExInitializeFastOwnerEntry((__int64)(Pool2 + 7));
      ExInitializeFastOwnerEntry((__int64)(Pool2 + 16));
      *v13 = a1;
      *Pool2 = v13;
      PsSetThreadWin32Thread(a1, (__int64)Pool2, 0LL);
      ReferenceW32Thread((__int64)v13);
      goto LABEL_9;
    }
    ExFreePoolWithTag(Pool2, 0);
  }
  UserSetLastError(8);
  return 3221225495LL;
}
