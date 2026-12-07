/*
 * XREFs of xxxSetWindowLong
 * Callers:
 *     ?xxxDesktopWndProcWorker@@YA_JPEAUtagWND@@I_K_J@Z
 *     NtUserSetWindowLong
 * Callees:
 *     ??1CProcessAttachDetach@@QEAA@XZ
 *     Feature_Backport_UserModeTooltips__private_IsEnabledDeviceUsage
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     safe_cast_wf_to_PDIALOG
 *     UserSetLastError
 *     xxxSetWindowData
 */

__int64 __fastcall xxxSetWindowLong(struct tagWND *a1, int a2, unsigned int a3, int a4, int a5)
{
  __int64 v6; // r12
  __int64 v7; // rdi
  unsigned int v9; // ebx
  __int64 v10; // rcx
  HANDLE ThreadProcessId; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // eax
  __int64 CurrentProcess; // rax
  __int64 v16; // rcx
  __int64 v17; // rdx
  unsigned __int64 v18; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rsi
  __int64 v24; // rax
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rdx
  char *v29; // r15
  _DWORD *v30; // rax
  int v31; // ecx
  int v33; // ecx
  __int16 *v34; // rdx
  unsigned int v35; // ecx
  __int16 v36; // r8
  _DWORD *v37; // rdx
  __int64 v38; // rsi
  BOOL v39; // ecx
  int v40; // eax
  __int64 v41; // rcx
  unsigned __int64 v42; // r8
  int v43; // edi
  __int64 v44; // r8
  unsigned int *v45; // rax
  __int64 v46; // rcx
  _BYTE v47[4]; // [rsp+20h] [rbp-68h] BYREF
  unsigned int v48; // [rsp+24h] [rbp-64h]
  char *v49; // [rsp+28h] [rbp-60h]

  v6 = a3;
  v7 = a2;
  v9 = 0;
  v47[0] = 0;
  v10 = *((_QWORD *)a1 + 2);
  if ( (*(_DWORD *)(v10 + 496) & 0xC) != 0 && (*(_DWORD *)(gptiCurrent + 496LL) & 0xC) == 0 )
  {
    goto LABEL_10;
  }
  ThreadProcessId = PsGetThreadProcessId(*(PETHREAD *)v10);
  if ( ThreadProcessId == (HANDLE)gpidLogon )
  {
    ThreadProcessId = PsGetThreadProcessId((PETHREAD)*gptiCurrent);
    if ( ThreadProcessId != (HANDLE)gpidLogon )
    {
      goto LABEL_10;
    }
  }
  if ( (unsigned __int8)Enforced(ThreadProcessId)
    || (CurrentProcess = PsGetCurrentProcess(v13, v12), (unsigned int)IsProcessDwm(CurrentProcess)) )
  {
    v14 = 1;
    goto LABEL_11;
  }
  v16 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 432LL);
  v17 = *(_QWORD *)(gptiCurrent + 432LL);
  if ( *(_DWORD *)(v17 + 780) != *(_DWORD *)(v16 + 780) || (v14 = 1, *(_DWORD *)(v17 + 784) != *(_DWORD *)(v16 + 784)) )
  {
LABEL_10:
    v14 = 0;
  }
LABEL_11:
  if ( !v14 )
  {
    goto LABEL_73;
  }
  if ( (int)v7 >= 0 )
  {
    v18 = *(unsigned int *)(*((_QWORD *)a1 + 5) + 248LL);
    if ( v7 + 4 > v18 )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v18);
      v20 = CurrentProcessWin32Process;
      if ( CurrentProcessWin32Process )
      {
        v20 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
      }
      v21 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 432LL);
      if ( v21 != v20 )
      {
        v22 = *(unsigned int *)(*((_QWORD *)a1 + 5) + 232LL);
        if ( (v22 & 0x10) == 0 )
        {
          v23 = v21 + 896;
          v24 = PsGetCurrentProcessWin32Process(v22);
          v25 = v24;
          if ( v24 )
          {
            v25 = -(__int64)(*(_QWORD *)v24 != 0LL) & v24;
          }
          if ( !(unsigned __int8)CheckAccess(v25 + 896, v23) )
          {
            v27 = PsGetCurrentProcessWin32Process(v26);
            v28 = v27;
            if ( v27 )
            {
              v28 = -(__int64)(*(_QWORD *)v27 != 0LL) & v27;
            }
            if ( *(int *)(v28 + 12) >= 0 )
            {
              goto LABEL_73;
            }
          }
          KeAttachProcess(**(PRKPROCESS **)(*((_QWORD *)a1 + 2) + 432LL));
          v47[0] = 1;
        }
      }
    }
  }
  v29 = (char *)a1 + 40;
  v49 = (char *)a1 + 40;
  if ( (*(_WORD *)(*((_QWORD *)a1 + 5) + 42LL) & 0x2FFF) == 0 )
  {
    goto LABEL_51;
  }
  v30 = (_DWORD *)safe_cast_wf_to_PDIALOG((__int64)a1);
  if ( v30 )
  {
    if ( (_DWORD)v7 )
    {
      if ( (_DWORD)v7 != 16 )
      {
        if ( (unsigned int)v7 <= 0x1D )
        {
          v31 = 1415;
LABEL_50:
          UserSetLastError(v31);
          goto LABEL_40;
        }
        goto LABEL_51;
      }
      if ( *(_DWORD *)(*(_QWORD *)v29 + 248LL) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 717);
      }
      else if ( *(int *)(*(_QWORD *)v29 + 200LL) >= 30 )
      {
        v9 = v30[4];
        v48 = v9;
        *((_QWORD *)v30 + 2) = (int)v6;
LABEL_40:
        CProcessAttachDetach::~CProcessAttachDetach((CProcessAttachDetach *)v47);
        return v9;
      }
      if ( *(int *)(*(_QWORD *)v29 + 200LL) < 30 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 718);
      }
      goto LABEL_40;
    }
    v9 = *v30;
    v48 = *v30;
    *(_QWORD *)v30 = (int)v6;
    goto LABEL_40;
  }
  if ( (int)v7 < 0 )
  {
LABEL_52:
    if ( (unsigned int)(v7 + 21) <= 9 )
    {
      v33 = 547;
      if ( _bittest(&v33, v7 + 21) )
      {
        v9 = xxxSetWindowData(a1, v7, v6, a4);
        goto LABEL_40;
      }
    }
    goto LABEL_49;
  }
  if ( (int)v7 < *(unsigned __int16 *)(gpsi + 2LL * ((*(_WORD *)(*(_QWORD *)v29 + 42LL) & 0x2FFFu) - 666) + 328) - 328 )
  {
    if ( (*(_WORD *)(*(_QWORD *)v29 + 42LL) & 0x2FFF) != 0x2A7 )
    {
      goto LABEL_49;
    }
    if ( (_DWORD)v7 )
    {
      if ( (_DWORD)v7 != 8 )
      {
        goto LABEL_49;
      }
      v48 = **(_DWORD **)(*(_QWORD *)v29 + 296LL);
      if ( v48 )
      {
        if ( *(char *)(*(_QWORD *)v29 + 19LL) >= 0 )
        {
          goto LABEL_49;
        }
      }
    }
    goto LABEL_48;
  }
LABEL_51:
  if ( (int)v7 < 0 )
  {
    goto LABEL_52;
  }
LABEL_48:
  if ( (unsigned __int64)(unsigned int)v7 + 4 > (unsigned int)(*(_DWORD *)(*(_QWORD *)v29 + 248LL)
                                                             + *(_DWORD *)(*(_QWORD *)v29 + 200LL)) )
  {
LABEL_49:
    v31 = 1413;
    goto LABEL_50;
  }
  if ( !a5 )
  {
    goto LABEL_67;
  }
  v34 = *(__int16 **)(*((_QWORD *)a1 + 17) + 8LL);
  if ( !_bittest16(v34 + 3, 8u) )
  {
    goto LABEL_67;
  }
  v35 = 0;
  v36 = *v34;
  v37 = &gDefaultServerClasses;
  while ( v36 != *(_WORD *)(gpsi + 2LL * ((*v37 >> 3) & 0x1F) + 868) )
  {
    ++v35;
    v37 += 12;
    if ( v35 >= 8 )
    {
      goto LABEL_67;
    }
  }
  v38 = 6LL * v35;
  if ( (int)v7 >= *((_DWORD *)&gDefaultServerClasses + 12 * v35 + 6) )
  {
    goto LABEL_67;
  }
  v39 = Feature_Backport_UserModeTooltips__private_IsEnabledDeviceUsage() != 0;
  v40 = *((_DWORD *)&gDefaultServerClasses + 2 * v38) & 0xF8;
  if ( v39 )
  {
    if ( v40 == 176 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 797);
    }
    goto LABEL_67;
  }
  if ( v40 == 176 && (unsigned __int64)((int)v7 + 4LL) <= 0xFFFFFFFFFFFFFEE8uLL )
  {
LABEL_67:
    v41 = *(_QWORD *)v29;
    v42 = *(unsigned int *)(*(_QWORD *)v29 + 248LL);
    if ( (int)v7 + 4LL <= v42 )
    {
      v46 = *((_QWORD *)a1 + 35);
      v9 = *(_DWORD *)((int)v7 + v46);
      *(_DWORD *)((int)v7 + v46) = v6;
    }
    else
    {
      v43 = v7 - v42;
      v44 = *(_QWORD *)(v41 + 296);
      if ( (*(_DWORD *)(v41 + 232) & 0x10) != 0 )
      {
        v45 = (unsigned int *)(v44 + v43 + *(_QWORD *)(*((_QWORD *)a1 + 3) + 136LL));
      }
      else
      {
        v45 = (unsigned int *)(v43 + v44);
      }
      v9 = *v45;
      v48 = *v45;
      *v45 = v6;
    }
    goto LABEL_40;
  }
LABEL_73:
  UserSetLastError(5);
  CProcessAttachDetach::~CProcessAttachDetach((CProcessAttachDetach *)v47);
  return 0LL;
}
