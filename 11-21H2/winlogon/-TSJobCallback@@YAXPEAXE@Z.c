/*
 * XREFs of ?TSJobCallback@@YAXPEAXE@Z @ 0x140075D00
 * Callers:
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14002AFA0 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14000AA78 (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x14000ABEC (UHHeapFree.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     ?AsyncLogoff@@YAKK@Z @ 0x140039400 (-AsyncLogoff@@YAKK@Z.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     WPP_SF_DD @ 0x140070614 (WPP_SF_DD_ea_140070614.c)
 *     ?CleanupSysProcs@@YAXXZ @ 0x140072D4C (-CleanupSysProcs@@YAXXZ.c)
 *     ?IsProcInSysProcs@@YAH_KPEAX@Z @ 0x140074294 (-IsProcInSysProcs@@YAH_KPEAX@Z.c)
 *     ?ReadSysProcsFromRegistry@@YAXXZ @ 0x140074898 (-ReadSysProcsFromRegistry@@YAXXZ.c)
 */

void __fastcall TSJobCallback(HANDLE *a1, char a2)
{
  char v2; // si
  HANDLE *v3; // rdi
  unsigned int v4; // r15d
  HANDLE v5; // r13
  HANDLE v6; // rax
  _DWORD *v7; // r14
  void *v8; // rsi
  DWORD v9; // eax
  CUser *v10; // rcx
  __int64 v11; // rdx
  DWORD v12; // ebx
  _DWORD *v13; // rax
  HANDLE v14; // rax
  int v15; // ebx
  DWORD LastError; // eax
  DWORD v17; // eax
  __int64 v18; // rcx
  void *v19; // rcx
  HANDLE *v20; // rbx
  HANDLE v21; // rcx
  HANDLE v22; // rcx
  void *v24; // [rsp+40h] [rbp-68h] BYREF
  HANDLE *v25; // [rsp+48h] [rbp-60h] BYREF
  DWORD v26; // [rsp+50h] [rbp-58h]
  unsigned int v27; // [rsp+54h] [rbp-54h]
  void *v28; // [rsp+58h] [rbp-50h]
  int JobObjectInformation[4]; // [rsp+60h] [rbp-48h] BYREF

  v2 = a2;
  v3 = a1;
  v25 = a1;
  v4 = 0;
  v5 = 0LL;
  v28 = 0LL;
  if ( a2 )
  {
    if ( RtlInitializeCriticalSection(&stru_1400CC750) < 0 )
      return;
    g_pTSJobCallbackLock = &stru_1400CC750;
  }
  RtlEnterCriticalSection(g_pTSJobCallbackLock);
  if ( !dword_1400CC74C )
  {
    if ( v2 )
    {
      ReadSysProcsFromRegistry();
      v5 = v3[2];
      v28 = v5;
      v3[2] = 0LL;
      v3[1] = 0LL;
      v6 = 0LL;
    }
    else
    {
      v6 = v3[1];
    }
    if ( v6 )
    {
      v3[1] = 0LL;
      CloseHandle(v3[2]);
      v3[2] = 0LL;
    }
    if ( v5 )
      goto LABEL_44;
    v7 = 0LL;
    v24 = 0LL;
    v8 = 0LL;
    if ( QueryInformationJobObject(*v3, JobObjectBasicProcessIdList, JobObjectInformation, 0x10u, 0LL)
      || (v9 = GetLastError(), v26 = v9, v9 == 234) )
    {
      if ( !JobObjectInformation[0] )
        goto LABEL_39;
      v12 = 8 * JobObjectInformation[0] + 8;
      v13 = WLAlloc(v12);
      v7 = v13;
      v24 = v13;
      if ( !v13 )
        goto LABEL_39;
      if ( QueryInformationJobObject(*v3, JobObjectBasicProcessIdList, v13, v12, 0LL)
        || (v9 = GetLastError(), v26 = v9, v9 == 234) )
      {
        while ( 1 )
        {
          v27 = v4;
          if ( v4 >= v7[1] )
            goto LABEL_39;
          if ( v8 )
            CloseHandle(v8);
          v14 = OpenProcess(0x101000u, 0, v7[2 * v4 + 2]);
          v8 = v14;
          if ( v14 )
          {
            if ( !(unsigned int)IsProcInSysProcs(*(_QWORD *)&v7[2 * v4 + 2], v14) )
            {
              v5 = v8;
              v28 = v8;
              v8 = 0LL;
              goto LABEL_39;
            }
          }
          else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                 && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v15 = v7[2 * v4 + 2];
            LastError = GetLastError();
            WPP_SF_DD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              152LL,
              &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids,
              LastError,
              v15);
          }
          ++v4;
        }
      }
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_39:
        if ( v7 )
          UHHeapFree(&v24);
        if ( v8 )
          CloseHandle(v8);
        v2 = a2;
LABEL_44:
        if ( v5 )
        {
          v3[2] = v5;
          if ( !RegisterWaitForSingleObject(v3 + 1, v5, TSJobCallback, v3, 0xFFFFFFFF, 8u) )
          {
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v17 = GetLastError();
              WPP_SF_l(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                153LL,
                &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids,
                v17);
            }
            v3[1] = 0LL;
            CloseHandle(v3[2]);
            v3[2] = 0LL;
          }
        }
        if ( !v3[1] && !v2 && *((_QWORD *)v3[4] + 4) )
        {
          AsyncLogoff((PVOID)0x14);
          UHHeapFree((void **)&v25);
          v3 = v25;
        }
        if ( v3 )
          v18 = (__int64)v3[1];
        else
          v18 = 0LL;
        v19 = (void *)_InterlockedExchange64((volatile __int64 *)&g_hTSJobCallbackWaitHandle, v18);
        if ( v19 == (void *)-1LL )
        {
          v20 = v25;
          if ( v25 )
          {
            v21 = v25[1];
            if ( v21 )
            {
              UnregisterWait(v21);
              v20[1] = 0LL;
            }
            v22 = v20[2];
            if ( v22 )
            {
              CloseHandle(v22);
              v20[2] = 0LL;
            }
            UHHeapFree((void **)&v25);
          }
          dword_1400CC74C = 1;
        }
        else if ( v19 )
        {
          UnregisterWait(v19);
        }
        goto LABEL_69;
      }
      v11 = 151LL;
    }
    else
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_39;
      }
      v11 = 150LL;
    }
    WPP_SF_l(*((_QWORD *)v10 + 2), v11, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids, v9);
    goto LABEL_39;
  }
  CleanupSysProcs();
LABEL_69:
  RtlLeaveCriticalSection(g_pTSJobCallbackLock);
}
