/*
 * XREFs of NtUserGetDpiForMonitor
 * Callers:
 *     <none>
 * Callees:
 *     DrvGetCurrentDpiInfoFromHDev
 *     EngMulDiv
 *     HMValidateSharedHandle
 *     memset
 *     PrivateAPI::_anonymous_namespace_::EnterSharedCritInternal
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 *     UserSetLastStatus
 *     W32GetCurrentThreadDpiAwarenessContext
 */

__int64 __fastcall NtUserGetDpiForMonitor(int a1, int a2, INT *a3, INT *a4)
{
  INT v6; // esi
  INT v7; // r14d
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v10; // r15
  int v11; // r12d
  _DWORD *v12; // rdx
  ULONG64 v13; // rcx
  _DWORD *v14; // rdx
  INT v16; // edi
  NTSTATUS CurrentDpiInfoFromHDev; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v27; // rdx
  INT v28; // edx
  INT v29; // ebx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rax
  INT v34; // edx
  INT v35; // ebx
  INT v36; // eax
  INT v37[28]; // [rsp+30h] [rbp-98h] BYREF

  v6 = 0;
  v7 = 0;
  PrivateAPI::_anonymous_namespace_::EnterSharedCritInternal();
  v8 = HMValidateSharedHandle(a1);
  v9 = v8;
  if ( !v8 || (v10 = *(_QWORD *)(v8 + 80)) == 0 )
  {
    v11 = 0;
    UserSetLastError(6);
    goto LABEL_12;
  }
  if ( a2 )
  {
    v16 = 96;
    memset(v37, 0, 0x60uLL);
    CurrentDpiInfoFromHDev = DrvGetCurrentDpiInfoFromHDev(v10, (__int64)v37);
    if ( CurrentDpiInfoFromHDev < 0 )
    {
      v11 = 0;
      UserSetLastStatus(CurrentDpiInfoFromHDev);
      goto LABEL_12;
    }
    v11 = 1;
    if ( a2 == 2 )
    {
      if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 2 )
      {
        v6 = v37[10];
        v7 = v37[11];
      }
      else
      {
        if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 1 )
        {
          CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v24, v23, v25);
          v27 = CurrentProcessWin32Process;
          if ( CurrentProcessWin32Process )
          {
            v27 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
          }
          v28 = *(unsigned __int16 *)(v27 + 284);
          v16 = v28;
        }
        else
        {
          v28 = 96;
        }
        v29 = *(unsigned __int16 *)(*(_QWORD *)(v9 + 40) + 60LL);
        v6 = EngMulDiv(v37[10], v28, v29);
        v7 = EngMulDiv(v37[11], v16, v29);
      }
      if ( (v37[23] & 1) != 0 || (v37[23] & 2) != 0 || !v6 )
      {
        v7 = 0;
        v6 = 0;
        UserSetLastError(50);
        v11 = 0;
      }
      goto LABEL_21;
    }
    if ( a2 == 1 )
    {
      if ( !v37[14] || (v37[23] & 2) != 0 )
      {
        v7 = 96;
        v6 = 96;
      }
      else
      {
        v6 = EngMulDiv(v37[14], 96, 100);
        v7 = EngMulDiv(v37[15], 96, 100);
      }
      if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 1 )
      {
        v33 = PsGetCurrentProcessWin32Process(v31, v30, v32);
        if ( v33 )
        {
          v33 &= -(__int64)(*(_QWORD *)v33 != 0LL);
        }
        v34 = *(unsigned __int16 *)(v33 + 284);
        v16 = v34;
      }
      else
      {
        if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 2 )
        {
          goto LABEL_21;
        }
        v34 = 96;
      }
      v35 = *(unsigned __int16 *)(*(_QWORD *)(v9 + 40) + 60LL);
      v6 = EngMulDiv(v6, v34, v35);
      v7 = EngMulDiv(v7, v16, v35);
    }
LABEL_21:
    if ( SLOBYTE(v37[23]) < 0 )
    {
      v36 = v7;
      v7 = v6;
      v6 = v36;
    }
    goto LABEL_7;
  }
  v11 = 1;
  if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 2 )
  {
    v6 = *(unsigned __int16 *)(*(_QWORD *)(v9 + 40) + 60LL);
  }
  else if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 1 )
  {
    v21 = PsGetCurrentProcessWin32Process(v19, v18, v20);
    v22 = v21;
    if ( v21 )
    {
      v22 = -(__int64)(*(_QWORD *)v21 != 0LL) & v21;
    }
    v6 = *(unsigned __int16 *)(v22 + 284);
  }
  else
  {
    v6 = 96;
  }
  v7 = v6;
LABEL_7:
  v12 = a3;
  if ( (unsigned __int64)a3 >= MmUserProbeAddress )
  {
    v12 = (_DWORD *)MmUserProbeAddress;
  }
  *v12 = *v12;
  v13 = MmUserProbeAddress;
  v14 = a4;
  if ( (unsigned __int64)a4 >= MmUserProbeAddress )
  {
    v14 = (_DWORD *)MmUserProbeAddress;
  }
  *v14 = *v14;
  *a3 = v6;
  *a4 = v7;
LABEL_12:
  UserSessionSwitchLeaveCrit(v13);
  return v11;
}
