/*
 * XREFs of xxxQueryInformationThread
 * Callers:
 *     NtUserQueryInformationThread
 * Callees:
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z
 *     ?IsProcessUserService@@YAHQEAU_EPROCESS@@@Z
 *     ?IsThreadHungTimeCheck@@YA_NPEBUtagTHREADINFO@@K@Z
 *     GetTaskName
 *     GreIsProcessSystemCritical
 *     LockW32Thread
 *     PopAndFreeW32ThreadLock
 *     W32GetThreadWin32Thread
 *     xxxRestoreCsrssThreadDesktop
 *     xxxSetCsrssThreadDesktop
 */

NTSTATUS __fastcall xxxQueryInformationThread(void *a1, int a2, __int64 a3, unsigned int a4)
{
  int v4; // edi
  __int64 ThreadWin32Thread; // r14
  __int64 v8; // r13
  NTSTATUS result; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  PETHREAD v13; // r12
  int v14; // r15d
  int v15; // ebx
  __int64 ProcessWin32Process; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  int v20; // ebx
  PEPROCESS ThreadProcess; // rax
  bool v22; // zf
  _KTHREAD *v23; // rbx
  int v24; // r12d
  int v25; // r12d
  int v26; // r12d
  unsigned int v27; // r14d
  int v28; // eax
  unsigned __int64 v29; // rcx
  __int64 i; // rbx
  HANDLE ThreadId; // rax
  __int64 v32; // rcx
  PETHREAD v33; // rcx
  int v34; // r12d
  __int64 v35; // rdx
  __int64 *v36; // rax
  __int64 v37; // rax
  struct _EPROCESS *v38; // rax
  PEPROCESS v39; // rax
  _KPROCESS *v40; // rax
  __int64 v41; // rax
  char v42; // r13
  _KPROCESS *v43; // rax
  __int64 v44; // rdx
  PACCESS_TOKEN v45; // r12
  PETHREAD Thread; // [rsp+30h] [rbp-30h] BYREF
  PVOID Object; // [rsp+38h] [rbp-28h] BYREF
  _PS_PKG_CLAIM v48; // [rsp+40h] [rbp-20h] BYREF
  __int128 v49; // [rsp+48h] [rbp-18h] BYREF
  __int64 v50; // [rsp+58h] [rbp-8h]
  int v51; // [rsp+A8h] [rbp+48h] BYREF
  unsigned int v52; // [rsp+B8h] [rbp+58h]

  v52 = a4;
  v4 = 0;
  ThreadWin32Thread = 0LL;
  v8 = 0LL;
  if ( a2 == 11 )
  {
    Thread = 0LL;
    result = ObReferenceObjectByHandle(a1, 0x400u, (POBJECT_TYPE)PsProcessType, 1, (PVOID *)&Thread, 0LL);
    v13 = Thread;
    v14 = result;
    if ( result < 0 )
    {
      return result;
    }
    v15 = *(_DWORD *)SGDGetUserSessionState(v11, v10, v12);
    if ( (unsigned int)PsGetProcessSessionId((__int64)v13) == v15 )
    {
      ProcessWin32Process = PsGetProcessWin32Process((__int64)v13);
      v8 = ProcessWin32Process;
      if ( ProcessWin32Process )
      {
        v8 = -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL) & ProcessWin32Process;
      }
    }
    goto LABEL_16;
  }
  Object = 0LL;
  v14 = ObReferenceObjectByHandle(a1, 0x40u, (POBJECT_TYPE)PsThreadType, 1, &Object, 0LL);
  Thread = (PETHREAD)Object;
  if ( v14 >= 0 )
  {
    v20 = *(_DWORD *)SGDGetUserSessionState(v18, v17, v19);
    ThreadProcess = PsGetThreadProcess(Thread);
    v22 = (unsigned int)PsGetProcessSessionId((__int64)ThreadProcess) == v20;
    v23 = Thread;
    if ( v22 )
    {
      ThreadWin32Thread = W32GetThreadWin32Thread((__int64)Thread);
    }
    if ( a2 )
    {
      v24 = a2 - 1;
      if ( v24 )
      {
        v25 = v24 - 1;
        if ( v25 )
        {
          v26 = v25 - 2;
          if ( v26 )
          {
            if ( v26 == 7 )
            {
              v13 = 0LL;
LABEL_16:
              v27 = 0;
              if ( v52 >= 8 )
              {
                if ( v8 && (v28 = *(_DWORD *)(v8 + 384)) != 0 )
                {
                  v29 = 8LL * (unsigned int)(v28 + 1);
                  if ( v29 <= v52 )
                  {
                    for ( i = *(_QWORD *)(v8 + 328); i; i = *(_QWORD *)(i + 672) )
                    {
                      ThreadId = PsGetThreadId(*(PETHREAD *)i);
                      v32 = v27++;
                      *(_QWORD *)(a3 + 8 * v32) = ThreadId;
                    }
                    *(_QWORD *)(a3 + 8LL * v27) = 0LL;
                  }
                  else
                  {
                    *(_QWORD *)a3 = v29;
                    v14 = -1073741801;
                  }
                }
                else
                {
                  *(_QWORD *)a3 = 0LL;
                }
              }
              else
              {
                v14 = -1073741811;
              }
              v33 = v13;
              goto LABEL_73;
            }
            v14 = -1073741821;
          }
          else
          {
            if ( ThreadWin32Thread )
            {
              LOBYTE(v4) = IsThreadHungTimeCheck((const struct tagTHREADINFO *)ThreadWin32Thread, *(_DWORD *)a3);
            }
            *(_DWORD *)a3 = v4;
          }
LABEL_72:
          v33 = v23;
LABEL_73:
          ObfDereferenceObject(v33);
          return v14;
        }
        if ( ThreadWin32Thread )
        {
          GetTaskName(ThreadWin32Thread, (_WORD *)a3, v52);
          goto LABEL_72;
        }
      }
      else if ( ThreadWin32Thread )
      {
        *(_DWORD *)a3 = *(_DWORD *)(ThreadWin32Thread + 496);
        goto LABEL_72;
      }
      v14 = -1073741816;
      goto LABEL_72;
    }
    v34 = *(_DWORD *)(a3 + 12);
    *(_OWORD *)a3 = 0LL;
    if ( ThreadWin32Thread )
    {
      v35 = *(_QWORD *)(ThreadWin32Thread + 464);
      if ( v35 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(v35 + 40) + 64LL) & 4) == 0 )
        {
          v36 = *(__int64 **)(*(_QWORD *)(v35 + 8) + 24LL);
          if ( v36 )
          {
            v37 = *v36;
          }
          else
          {
            v37 = 0LL;
          }
          *(_QWORD *)a3 = v37;
        }
      }
    }
    if ( PsGetThreadProcessId(v23) == (HANDLE)gpidLogon
      || PsGetThreadProcessId(v23) == (HANDLE)gpidLogonUI
      || (v38 = PsGetThreadProcess(v23), GreIsProcessSystemCritical(v38))
      || (v39 = PsGetThreadProcess(v23), (unsigned int)IsProcessDwm((__int64)v39))
      || (v40 = PsGetThreadProcess(v23), (unsigned int)IsProcessUserService(v40)) )
    {
      *(_DWORD *)(a3 + 8) = 1;
    }
    else
    {
      if ( ThreadWin32Thread && *(_QWORD *)(ThreadWin32Thread + 464) )
      {
        v41 = *(_QWORD *)(ThreadWin32Thread + 432);
        if ( v41 && (*(_DWORD *)(v41 + 824) & 0x80u) != 0 && (v34 & 0x800) == 0 )
        {
          *(_DWORD *)(a3 + 8) = 1;
        }
        goto LABEL_63;
      }
      v42 = 1;
      if ( (v34 & 0x800) != 0 )
      {
        goto LABEL_60;
      }
      v43 = PsGetThreadProcess(v23);
      v45 = PsReferencePrimaryToken(v43);
      if ( !v45 )
      {
        goto LABEL_60;
      }
      v51 = 0;
      Thread = 0LL;
      v48 = 0LL;
      if ( (int)AppModelPolicy_GetPolicy_Internal(v45, v44, &v51, &v48, (unsigned __int64 *)&Thread) >= 0
        && v51 == 65537 )
      {
        *(_DWORD *)(a3 + 8) = 1;
        v42 = 0;
      }
      ObfDereferenceObject(v45);
      if ( v42 )
      {
LABEL_60:
        *(_DWORD *)(a3 + 8) = 2;
      }
    }
    if ( !ThreadWin32Thread )
    {
LABEL_65:
      if ( (*(_DWORD *)(a3 + 12) & 1) != 0 && !*(_DWORD *)(a3 + 8) )
      {
        v49 = 0LL;
        v50 = 0LL;
        if ( *(_QWORD *)(gptiCurrent + 464LL) != *(_QWORD *)(ThreadWin32Thread + 464) )
        {
          LockW32Thread(ThreadWin32Thread, &v49);
          if ( !*(_QWORD *)(gptiCurrent + 464LL)
            || (v14 = xxxRestoreCsrssThreadDesktop((__int64 *)(a3 + 16), 0), v14 >= 0) )
          {
            v14 = xxxSetCsrssThreadDesktop(*(_DWORD **)(ThreadWin32Thread + 464), (PVOID *)(a3 + 16));
          }
          PopAndFreeW32ThreadLock((__int64)&v49);
        }
      }
      goto LABEL_72;
    }
LABEL_63:
    if ( *(_DWORD *)(ThreadWin32Thread + 912) )
    {
      *(_DWORD *)(a3 + 12) |= 1u;
    }
    goto LABEL_65;
  }
  return v14;
}
