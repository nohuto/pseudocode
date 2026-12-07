/*
 * XREFs of NtGdiSetPUMPDOBJ
 * Callers:
 *     <none>
 * Callees:
 *     ??1UMPDREF@@QEAA@XZ
 *     ?bIsProcessLocalSystem@@YAHPEAU_EPROCESS@@@Z
 *     ?bSandboxedCurrentProcess@@YAHXZ
 *     ?bTryAcquireExclussiveAccess@UMPDOBJ@@QEAA_NXZ
 *     ?GetThreadCurrentObj@UMPDOBJ@@SAPEAV1@PEAU_W32THREAD@@@Z
 *     ?ReferenceServerProcess@UMPDOBJ@@QEAAXPEAU_EPROCESS@@@Z
 *     W32GetCurrentThread
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall NtGdiSetPUMPDOBJ(Gre::Base *a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  int v6; // r14d
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct _EPROCESS *CurrentProcess; // rax
  ULONG64 v12; // rcx
  __int64 ThreadWin32Thread; // rsi
  int v14; // edx
  _KPROCESS *v15; // r14
  __int64 v16; // rdx
  __int64 v17; // rcx
  struct _EPROCESS *v18; // rax
  _QWORD *v19; // rdi
  __int64 v20; // rax
  __int64 v21; // rcx
  struct UMPDOBJ *ThreadCurrentObj; // rax
  __int64 v23; // rdx
  __int64 v24; // rbx
  void *v25; // rcx
  PEPROCESS Process[7]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v28; // [rsp+60h] [rbp+8h] BYREF
  int v29; // [rsp+68h] [rbp+10h]

  v6 = a2;
  if ( a1 )
  {
    LOBYTE(a2) = 17;
    v8 = HmgShareLock((__int64)a1, a2);
  }
  else
  {
    v8 = 0LL;
  }
  v28 = v8;
  if ( v6 )
  {
    if ( !a1 || !v8 )
    {
      goto LABEL_48;
    }
LABEL_9:
    if ( *((_DWORD *)Gre::Base::Globals(a1) + 1628) == 1 )
    {
      if ( v8 )
      {
        Process[0] = 0LL;
        PsLookupProcessByProcessId((HANDLE)*(int *)(v8 + 424), Process);
        if ( (unsigned int)bIsProcessLocalSystem(Process[0]) )
        {
          CurrentProcess = (struct _EPROCESS *)PsGetCurrentProcess(v10, v9);
          if ( !(unsigned int)bIsProcessLocalSystem(CurrentProcess) )
          {
            goto LABEL_48;
          }
        }
      }
    }
    ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( !ThreadWin32Thread )
    {
      goto LABEL_48;
    }
    if ( v6 )
    {
      Process[2] = 0LL;
      v14 = *(_DWORD *)(v8 + 440);
      v29 = v14;
      if ( a4 )
      {
        v12 = (ULONG64)(a4 + 1);
        if ( (unsigned __int64)(a4 + 1) > MmUserProbeAddress || v12 <= (unsigned __int64)a4 )
        {
          v12 = MmUserProbeAddress;
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        *a4 = v14;
      }
      if ( v14 )
      {
        if ( (unsigned int)bSandboxedCurrentProcess(v12) )
        {
          goto LABEL_48;
        }
        if ( *(_DWORD *)(v8 + 424) == ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
        {
          goto LABEL_48;
        }
        if ( *(_QWORD *)(ThreadWin32Thread + 40) != ThreadWin32Thread + 40 )
        {
          goto LABEL_48;
        }
        v15 = (_KPROCESS *)Win32AllocPoolZInit(16LL, 1684631623LL);
        Process[1] = v15;
        if ( !v15 )
        {
          goto LABEL_48;
        }
        if ( (unsigned __int64)(a3 + 1) > MmUserProbeAddress || a3 + 1 <= a3 )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        *a3 = 0LL;
        if ( !UMPDOBJ::bTryAcquireExclussiveAccess((UMPDOBJ *)v8) )
        {
          Win32FreePool(v15);
          goto LABEL_48;
        }
        *(_QWORD *)v15 = *(_QWORD *)(v8 + 416);
        *((_DWORD *)v15 + 2) = *(_DWORD *)(v8 + 424);
        *(_QWORD *)(ThreadWin32Thread + 72) = v15;
        v18 = (struct _EPROCESS *)PsGetCurrentProcess(v17, v16);
        UMPDOBJ::ReferenceServerProcess((UMPDOBJ *)v8, v18);
        v19 = (_QWORD *)(v8 + 40);
        v20 = W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 40;
        v21 = *(_QWORD *)v20;
        if ( *(_QWORD *)(*(_QWORD *)v20 + 8LL) != v20 )
        {
          __fastfail(3u);
        }
        *v19 = v21;
        v19[1] = v20;
        *(_QWORD *)(v21 + 8) = v19;
        *(_QWORD *)v20 = v19;
        v28 = 0LL;
      }
      else
      {
        if ( (struct UMPDOBJ *)v8 != UMPDOBJ::GetThreadCurrentObj((struct _W32THREAD *)ThreadWin32Thread) )
        {
          goto LABEL_48;
        }
        if ( (unsigned __int64)(a3 + 1) > MmUserProbeAddress || a3 + 1 <= a3 )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        *a3 = 0LL;
      }
    }
    else
    {
      if ( a3 + 1 < a3 || (unsigned __int64)(a3 + 1) > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      ThreadCurrentObj = UMPDOBJ::GetThreadCurrentObj((struct _W32THREAD *)ThreadWin32Thread);
      v24 = (__int64)ThreadCurrentObj;
      if ( !ThreadCurrentObj || v23 != *(_QWORD *)ThreadCurrentObj )
      {
        goto LABEL_48;
      }
      if ( *((_DWORD *)ThreadCurrentObj + 110) )
      {
        if ( *((_QWORD *)ThreadCurrentObj + 3) != W32GetCurrentThread() )
        {
          goto LABEL_48;
        }
        *(_BYTE *)(v24 + 32) |= 2u;
        UMPDOBJ::vRelease(v24, 1LL);
        v25 = *(void **)(ThreadWin32Thread + 72);
        if ( v25 )
        {
          Win32FreePool(v25);
          *(_QWORD *)(ThreadWin32Thread + 72) = 0LL;
        }
      }
    }
    UMPDREF::~UMPDREF((void **)&v28);
    return 1LL;
  }
  if ( a3 )
  {
    goto LABEL_9;
  }
LABEL_48:
  UMPDREF::~UMPDREF((void **)&v28);
  return 0LL;
}
