/*
 * XREFs of xxxSetProcessWindowStation
 * Callers:
 *     EditionSetProcessWindowStationEntryPoint
 * Callees:
 *     ?xxxDisownClipboard@@YAXPEAUtagWND@@@Z
 *     PushW32ThreadLock
 *     UserSetLastError
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall xxxSetProcessWindowStation(HANDLE SourceHandle, __int64 a2, int a3)
{
  _KTHREAD *CurrentThread; // rbx
  KPROCESSOR_MODE v5; // r13
  __int64 CurrentProcess; // r14
  PEPROCESS ThreadProcess; // rax
  __int64 ProcessWin32Process; // rax
  __int64 v10; // rbx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  _DWORD *v15; // rsi
  unsigned int v16; // edi
  __int64 v17; // rax
  void *ProcessWin32WindowStation; // rdi
  int v19; // edx
  int v20; // eax
  unsigned int v21; // edx
  int v22; // eax
  BOOLEAN v23; // al
  int v24; // ecx
  unsigned int v25; // ecx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rcx
  PVOID *v34; // rdi
  _QWORD *v35; // rcx
  PVOID *v36; // rdx
  ULONG v37; // eax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 ThreadWin32Thread; // rax
  _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+48h] [rbp-19h] BYREF
  PVOID Object; // [rsp+50h] [rbp-11h] BYREF
  HANDLE TargetHandle; // [rsp+58h] [rbp-9h] BYREF
  __int128 v45; // [rsp+60h] [rbp-1h] BYREF
  __int64 v46; // [rsp+70h] [rbp+Fh]
  __int128 v47; // [rsp+78h] [rbp+17h] BYREF
  __int64 v48; // [rsp+88h] [rbp+27h]
  PVOID v49; // [rsp+E0h] [rbp+7Fh] BYREF

  CurrentThread = KeGetCurrentThread();
  v5 = a2;
  CurrentProcess = PsGetCurrentProcess(SourceHandle, a2);
  TargetHandle = 0LL;
  HandleInformation = 0LL;
  ThreadProcess = PsGetThreadProcess(CurrentThread);
  ProcessWin32Process = PsGetProcessWin32Process((__int64)ThreadProcess);
  v10 = ProcessWin32Process;
  if ( ProcessWin32Process )
  {
    v10 = -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL) & ProcessWin32Process;
  }
  Object = 0LL;
  v11 = ObReferenceObjectByHandle(SourceHandle, 0, ExWindowStationObjectType, v5, &Object, &HandleInformation);
  v15 = Object;
  v16 = v11;
  if ( v11 < 0 )
  {
    v37 = RtlNtStatusToDosError(v11);
    UserSetLastError(v37);
    return v16;
  }
  if ( *v15 != *(_DWORD *)SGDGetUserSessionState(v13, v12, v14) )
  {
    UserSetLastError(87);
    ObfDereferenceObject(v15);
    return 3221225485LL;
  }
  if ( v10 )
  {
    v17 = *(_QWORD *)(v10 + 664);
    if ( v17 )
    {
      if ( (_DWORD *)v17 != v15 )
      {
        v28 = v17 + 112;
        v29 = *(_QWORD *)(v17 + 112);
        if ( v29 && *(_QWORD *)(*(_QWORD *)(v29 + 16) + 432LL) == v10 )
        {
          if ( a3 )
          {
            HMAssignmentUnlock(v28);
          }
          else
          {
            v46 = 0LL;
            v48 = 0LL;
            v45 = 0LL;
            v47 = 0LL;
            PushW32ThreadLock((__int64)v15, &v45, UserDereferenceObject);
            ThreadLockAlways(*(_QWORD *)(*(_QWORD *)(v10 + 664) + 112LL), (__int64)&v47);
            xxxDisownClipboard(*(struct tagWND **)(*(_QWORD *)(v10 + 664) + 112LL));
            ThreadUnlock1(v39, v38, v40);
            ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
            *(_QWORD *)(ThreadWin32Thread + 16) = v45;
          }
        }
        v30 = *(_QWORD *)(v10 + 664) + 96LL;
        if ( *(_QWORD *)v30 && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v30 + 16LL) + 432LL) == v10 )
        {
          HMAssignmentUnlock(v30);
          *(_QWORD *)(*(_QWORD *)(v10 + 664) + 80LL) = 0LL;
        }
        v31 = *(_QWORD *)(v10 + 664);
        v32 = *(_QWORD *)(v31 + 80);
        if ( v32 && *(_QWORD *)(v32 + 432) == v10 )
        {
          *(_QWORD *)(v31 + 80) = 0LL;
        }
        v33 = *(_QWORD *)(v10 + 664) + 104LL;
        if ( *(_QWORD *)v33 && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v33 + 16LL) + 432LL) == v10 )
        {
          HMAssignmentUnlock(v33);
        }
        v34 = (PVOID *)(*(_QWORD *)(v10 + 664) + 152LL);
        while ( 1 )
        {
          v35 = *v34;
          if ( !*v34 )
          {
            break;
          }
          v36 = (PVOID *)(v35 + 30);
          if ( *(_QWORD *)(v35[2] + 432LL) == v10 )
          {
            v49 = *v34;
            *v34 = *v36;
            *v36 = 0LL;
            *((_DWORD *)v49 + 80) &= ~0x800000u;
            HMAssignmentUnlock((__int64)&v49);
          }
          else
          {
            v34 = (PVOID *)(v35 + 30);
          }
        }
      }
    }
  }
  if ( *(HANDLE *)(v10 + 672) != SourceHandle )
  {
    if ( !(unsigned int)SetHandleFlag((__int64)SourceHandle, 1LL, 1LL) )
    {
      ObfDereferenceObject(v15);
      return 3221225495LL;
    }
    v27 = *(_QWORD *)(v10 + 672);
    if ( v27 )
    {
      SetHandleFlag(v27, 1LL, 0LL);
    }
  }
  LockObjectAssignment(v10 + 664, (__int64)v15);
  ObfDereferenceObject(v15);
  *(_QWORD *)(v10 + 672) = SourceHandle;
  ProcessWin32WindowStation = (void *)PsGetProcessWin32WindowStation(CurrentProcess);
  if ( ProcessWin32WindowStation )
  {
    v49 = 0LL;
    if ( ObReferenceObjectByHandle(ProcessWin32WindowStation, 0, ExWindowStationObjectType, v5, &v49, 0LL) < 0 )
    {
      PsSetProcessWindowStation(CurrentProcess, 0LL);
    }
    else
    {
      if ( v15 != v49 )
      {
        ObCloseHandle(ProcessWin32WindowStation, 1);
        PsSetProcessWindowStation(CurrentProcess, 0LL);
      }
      ObfDereferenceObject(v49);
    }
  }
  if ( !PsGetProcessWin32WindowStation(CurrentProcess)
    && ZwDuplicateObject(
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         SourceHandle,
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         &TargetHandle,
         0,
         0,
         2u) >= 0 )
  {
    PsSetProcessWindowStation(CurrentProcess, (__int64)TargetHandle);
  }
  v19 = *(_DWORD *)(v10 + 12);
  *(_DWORD *)(v10 + 680) = HandleInformation.GrantedAccess;
  v20 = v19;
  v21 = v19 & 0xFFFBFFFF;
  v22 = v20 | 0x40000;
  if ( (v15[16] & 4) == 0 )
  {
    v21 = v22;
  }
  *(_DWORD *)(v10 + 12) = v21;
  v23 = RtlAreAllAccessesGranted(HandleInformation.GrantedAccess, 0x200u);
  v24 = *(_DWORD *)(v10 + 12);
  if ( v23 )
  {
    v25 = v24 | 0x10;
  }
  else
  {
    v25 = v24 & 0xFFFFFFEF;
  }
  *(_DWORD *)(v10 + 12) = v25;
  return 0LL;
}
