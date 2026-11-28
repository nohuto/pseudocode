/*
 * XREFs of ?TSJobCallback@@YAXPEAXE@Z @ 0x14008D8C0
 * Callers:
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001ED00 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?AsyncLogoff@@YAKK@Z @ 0x1400085DC (-AsyncLogoff@@YAKK@Z.c)
 *     WPP_SF_l @ 0x14001604C (WPP_SF_l.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14002095C (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x140022994 (UHHeapFree.c)
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 *     WPP_SF_DD @ 0x140088744 (WPP_SF_DD_ea_140088744.c)
 *     ?CleanupSysProcs@@YAXXZ @ 0x14008A7A8 (-CleanupSysProcs@@YAXXZ.c)
 *     ?IsProcInSysProcs@@YAH_KPEAX@Z @ 0x14008BD4C (-IsProcInSysProcs@@YAH_KPEAX@Z.c)
 *     ?ReadSysProcsFromRegistry@@YAXXZ @ 0x14008C37C (-ReadSysProcsFromRegistry@@YAXXZ.c)
 */

void __fastcall TSJobCallback(HANDLE *a1, char a2)
{
  char v2; // si
  HANDLE *v3; // rdi
  unsigned int v4; // r12d
  HANDLE v5; // r13
  _DWORD *v6; // r14
  void *v7; // rsi
  CUser *v8; // rcx
  __int64 v9; // rdx
  DWORD v10; // ebx
  _DWORD *v11; // rax
  HANDLE v12; // rax
  __int64 v13; // rcx
  void *v14; // rcx
  HANDLE *v15; // rbx
  HANDLE v16; // rcx
  HANDLE v17; // rcx
  void *v19; // [rsp+40h] [rbp-68h] BYREF
  HANDLE *v20; // [rsp+48h] [rbp-60h] BYREF
  DWORD LastError; // [rsp+50h] [rbp-58h]
  unsigned int v22; // [rsp+54h] [rbp-54h]
  void *v23; // [rsp+58h] [rbp-50h]
  int JobObjectInformation[4]; // [rsp+60h] [rbp-48h] BYREF

  v2 = a2;
  v3 = a1;
  v20 = a1;
  v4 = 0;
  v5 = 0LL;
  v23 = 0LL;
  if ( a2 )
  {
    if ( RtlInitializeCriticalSection(&stru_1400E4C50) < 0 )
      return;
    g_pTSJobCallbackLock = &stru_1400E4C50;
  }
  RtlEnterCriticalSection(g_pTSJobCallbackLock);
  if ( !dword_1400E4C48 )
  {
    if ( v2 )
    {
      ReadSysProcsFromRegistry();
      v5 = v3[2];
      v23 = v5;
      v3[2] = 0LL;
      v3[1] = 0LL;
    }
    if ( v3[1] )
    {
      v3[1] = 0LL;
      CloseHandle(v3[2]);
      v3[2] = 0LL;
    }
    if ( v5 )
      goto LABEL_43;
    v6 = 0LL;
    v19 = 0LL;
    v7 = 0LL;
    if ( QueryInformationJobObject(*v3, JobObjectBasicProcessIdList, JobObjectInformation, 0x10u, 0LL)
      || (LastError = GetLastError(), LastError == 234) )
    {
      if ( !JobObjectInformation[0] )
        goto LABEL_38;
      v10 = 8 * JobObjectInformation[0] + 8;
      v11 = WLAlloc(v10);
      v6 = v11;
      v19 = v11;
      if ( !v11 )
        goto LABEL_38;
      if ( QueryInformationJobObject(*v3, JobObjectBasicProcessIdList, v11, v10, 0LL)
        || (LastError = GetLastError(), LastError == 234) )
      {
        while ( 1 )
        {
          v22 = v4;
          if ( v4 >= v6[1] )
            goto LABEL_38;
          if ( v7 )
            CloseHandle(v7);
          v12 = OpenProcess(0x101000u, 0, v6[2 * v4 + 2]);
          v7 = v12;
          if ( v12 )
          {
            if ( !(unsigned int)IsProcInSysProcs(*(_QWORD *)&v6[2 * v4 + 2], v12) )
            {
              v5 = v7;
              v23 = v7;
              v7 = 0LL;
              goto LABEL_38;
            }
          }
          else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                 && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            GetLastError();
            WPP_SF_DD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              167LL,
              (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
          }
          ++v4;
        }
      }
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_38:
        if ( v6 )
          UHHeapFree(&v19);
        if ( v7 )
          CloseHandle(v7);
        v2 = a2;
LABEL_43:
        if ( v5 )
        {
          v3[2] = v5;
          if ( !RegisterWaitForSingleObject(v3 + 1, v5, TSJobCallback, v3, 0xFFFFFFFF, 8u) )
          {
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              GetLastError();
              WPP_SF_l(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                168LL,
                (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
            }
            v3[1] = 0LL;
            CloseHandle(v3[2]);
            v3[2] = 0LL;
          }
        }
        if ( !v3[1] && !v2 && *((_QWORD *)v3[4] + 4) )
        {
          AsyncLogoff((PVOID)0x14);
          UHHeapFree((void **)&v20);
          v3 = v20;
        }
        if ( v3 )
          v13 = (__int64)v3[1];
        else
          v13 = 0LL;
        v14 = (void *)_InterlockedExchange64((volatile __int64 *)&g_hTSJobCallbackWaitHandle, v13);
        if ( v14 == (void *)-1LL )
        {
          v15 = v20;
          if ( v20 )
          {
            v16 = v20[1];
            if ( v16 )
            {
              UnregisterWait(v16);
              v15[1] = 0LL;
            }
            v17 = v15[2];
            if ( v17 )
            {
              CloseHandle(v17);
              v15[2] = 0LL;
            }
            UHHeapFree((void **)&v20);
          }
          dword_1400E4C48 = 1;
        }
        else if ( v14 )
        {
          UnregisterWait(v14);
        }
        goto LABEL_68;
      }
      v9 = 166LL;
    }
    else
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_38;
      }
      v9 = 165LL;
    }
    WPP_SF_l(*((_QWORD *)v8 + 2), v9, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
    goto LABEL_38;
  }
  CleanupSysProcs();
LABEL_68:
  RtlLeaveCriticalSection(g_pTSJobCallbackLock);
}
