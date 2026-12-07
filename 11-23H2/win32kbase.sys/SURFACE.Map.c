/*
 * XREFs of ?Map@SURFACE@@QEAA?AW4SurfaceMapStatus@1@PEAXPEAVDC@@@Z
 * Callers:
 *     ?bMap@SURFREFVIEW@@QEAAHPEAU_SURFOBJ@@@Z
 * Callees:
 *     ?MapKernelSectionForUserMapping@@YAJPEAXPEAU_EPROCESS@@_KPEAPEAX@Z
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     ?vUnlockSimple@W32PIDLOCK@@QEAAXXZ
 *     EtwTraceGreLockReleaseSemaphore
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall SURFACE::Map(__int64 a1)
{
  unsigned int *v3; // rsi
  unsigned int v4; // ebx
  unsigned int i; // eax
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  _ERESOURCE *v10; // rbx
  __int64 v11; // r8
  _QWORD *CurrentProcessWin32Process; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  _QWORD *v15; // rcx
  unsigned int v16; // edi
  _QWORD *v17; // rax
  _QWORD *v18; // rdx
  int v19; // eax
  unsigned int v20; // ebx
  struct _EPROCESS *CurrentProcess; // rax
  _QWORD *v22; // rax
  _QWORD *v23; // rax
  _QWORD *v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  _QWORD *v29; // rax
  bool v30; // zf
  char *v31; // rdx
  __int64 v32; // rcx
  _ERESOURCE *v33; // [rsp+50h] [rbp+8h] BYREF
  void *v34; // [rsp+68h] [rbp+20h] BYREF

  v34 = 0LL;
  if ( !*(_QWORD *)(a1 + 248) && (*(_DWORD *)(a1 + 116) & 1) == 0
    || !_bittest16((const signed __int16 *)(a1 + 102), 0xBu) )
  {
    return 0LL;
  }
  v3 = (unsigned int *)(a1 + 272);
  v4 = (unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC;
  KeWaitForSingleObject((PVOID)(*((_QWORD *)v3 + 5) + 64LL), UserRequest, 0, 0, 0LL);
  for ( i = *v3; *v3; i = *v3 )
  {
    if ( i == v4 )
    {
      break;
    }
    v32 = *((_QWORD *)v3 + 5);
    ++v3[1];
    KeReleaseMutex((PRKMUTEX)(v32 + 64), 0);
    KeWaitForSingleObject(*((PVOID *)v3 + 5), UserRequest, 0, 0, 0LL);
    KeWaitForSingleObject((PVOID)(*((_QWORD *)v3 + 5) + 64LL), UserRequest, 0, 0, 0LL);
  }
  v6 = v3[2] + 1;
  *v3 = v4;
  v3[2] = v6;
  if ( v6 > (int)v3[3] )
  {
    v3[3] = v6;
  }
  KeReleaseMutex((PRKMUTEX)(*((_QWORD *)v3 + 5) + 64LL), 0);
  KeWaitForSingleObject((PVOID)(*(_QWORD *)(a1 + 312) + 64LL), UserRequest, 0, 0, 0LL);
  v10 = *(_ERESOURCE **)(*(_QWORD *)(SGDGetSessionState(v7) + 24) + 104LL);
  v33 = v10;
  if ( v10 )
  {
    PsEnterPriorityRegion();
    ExEnterCriticalRegionAndAcquireResourceExclusive(v10);
  }
  CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v9, v8, v11);
  if ( CurrentProcessWin32Process && !*CurrentProcessWin32Process )
  {
    CurrentProcessWin32Process = 0LL;
  }
  v15 = *(_QWORD **)(a1 + 264);
  if ( v15 == CurrentProcessWin32Process )
  {
    if ( v10 )
    {
      EtwTraceGreLockReleaseSemaphore((__int64)L"hsem", (__int64)v10);
      ExReleaseResourceAndLeaveCriticalRegion(v10);
      PsLeavePriorityRegion();
      v10 = 0LL;
    }
    v16 = 1;
    goto LABEL_17;
  }
  if ( v15 )
  {
    v17 = (_QWORD *)(a1 + 528);
    v15 = *(_QWORD **)(a1 + 528);
    if ( v15[1] != a1 + 528 )
    {
      goto LABEL_42;
    }
    v18 = *(_QWORD **)(a1 + 536);
    if ( (_QWORD *)*v18 != v17 )
    {
      goto LABEL_42;
    }
    *v18 = v15;
    v15[1] = v18;
    *(_QWORD *)(a1 + 536) = a1 + 528;
    *v17 = v17;
    v13 = *(_QWORD *)(a1 + 72);
    if ( v13 )
    {
      MmUnmapViewOfSection(**(_QWORD **)(a1 + 264), v13);
    }
  }
  v19 = *(_DWORD *)(a1 + 116);
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_QWORD *)(a1 + 256) = 0LL;
  if ( (v19 & 1) != 0
    || (v20 = *(_DWORD *)(a1 + 64),
        *(_QWORD *)(a1 + 72) = 0LL,
        *(_QWORD *)(a1 + 80) = 0LL,
        CurrentProcess = (struct _EPROCESS *)PsGetCurrentProcess(v15, v13, v14),
        MapKernelSectionForUserMapping(*(_QWORD *)(a1 + 248), CurrentProcess, v20, &v34),
        v34) )
  {
    v22 = (_QWORD *)PsGetCurrentProcessWin32Process(v15, v13, v14);
    if ( v22 && !*v22 )
    {
      v22 = 0LL;
    }
    v23 = v22 + 28;
    v24 = (_QWORD *)(a1 + 528);
    v25 = *v23;
    if ( *(_QWORD **)(*v23 + 8LL) == v23 )
    {
      *v24 = v25;
      *(_QWORD *)(a1 + 536) = v23;
      *(_QWORD *)(v25 + 8) = v24;
      *v23 = v24;
      *(_QWORD *)(a1 + 256) = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
      v29 = (_QWORD *)PsGetCurrentProcessWin32Process(v27, v26, v28);
      if ( v29 && !*v29 )
      {
        v29 = 0LL;
      }
      *(_QWORD *)(a1 + 264) = v29;
      if ( (*(_DWORD *)(a1 + 116) & 1) == 0 )
      {
        v30 = (*(_BYTE *)(a1 + 102) & 1) == 0;
        v31 = (char *)v34;
        *(_QWORD *)(a1 + 72) = v34;
        if ( v30 )
        {
          *(_QWORD *)(a1 + 80) = &v31[*(_DWORD *)(a1 + 64) + *(_DWORD *)(a1 + 88)];
        }
        else
        {
          *(_QWORD *)(a1 + 80) = v31;
        }
      }
      SEMOBJ::vUnlock((SEMOBJ *)&v33);
      SEMOBJ::vUnlock((SEMOBJ *)&v33);
      return 0LL;
    }
LABEL_42:
    __fastfail(3u);
  }
  SEMOBJ::vUnlock((SEMOBJ *)&v33);
  KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(a1 + 312) + 64LL), 0);
  W32PIDLOCK::vUnlockSimple((W32PIDLOCK *)v3);
  v10 = v33;
  v16 = 2;
LABEL_17:
  if ( v10 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"hsem", (__int64)v10);
    ExReleaseResourceAndLeaveCriticalRegion(v10);
    PsLeavePriorityRegion();
  }
  return v16;
}
