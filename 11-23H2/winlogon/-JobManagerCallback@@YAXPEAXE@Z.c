/*
 * XREFs of ?JobManagerCallback@@YAXPEAXE@Z @ 0x1400824E0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_l @ 0x14001604C (WPP_SF_l.c)
 *     WPP_SF_q @ 0x140020630 (WPP_SF_q.c)
 *     ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z @ 0x1400820DC (-DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z.c)
 *     ?GetNextProcessFromJob@@YAPEAXPEAX@Z @ 0x14008224C (-GetNextProcessFromJob@@YAPEAXPEAX@Z.c)
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x140082B68 (-TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     WPP_SF_ql @ 0x1400830D8 (WPP_SF_ql.c)
 */

void __fastcall JobManagerCallback(PVOID a1, char a2)
{
  int v4; // r14d
  NTSTATUS v5; // eax
  __int64 v6; // r8
  NTSTATUS v7; // eax
  ULONG dwMilliseconds; // edi
  HANDLE NextProcessFromJob; // rbp
  CUser *v10; // rcx
  __int64 v11; // rdx
  NTSTATUS v12; // eax
  struct _WINLOGON_JOB *v13; // [rsp+60h] [rbp+8h] BYREF

  v13 = (struct _WINLOGON_JOB *)a1;
  v4 = 1;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 20LL, (__int64)&WPP_0dafbddec43b3b8d75685e9f611780a0_Traceguids);
  }
  v5 = RtlEnterCriticalSection(&JobManagerLock);
  RtlNtStatusToDosError(v5);
  if ( !JobManagerIsStarted || !*((_DWORD *)a1 + 13) )
  {
    v7 = RtlLeaveCriticalSection(&JobManagerLock);
    RtlNtStatusToDosError(v7);
    return;
  }
  if ( !a2 )
  {
    dwMilliseconds = *((_DWORD *)a1 + 14);
    if ( dwMilliseconds != -1 )
      dwMilliseconds -= GetTickCount();
    if ( dwMilliseconds )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_ql(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, v6, *((_QWORD *)a1 + 3), dwMilliseconds);
      }
      NextProcessFromJob = GetNextProcessFromJob(*((HANDLE *)a1 + 3));
      if ( NextProcessFromJob )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 22LL, (__int64)&WPP_0dafbddec43b3b8d75685e9f611780a0_Traceguids);
        }
        UnregisterWaitEx(*((HANDLE *)a1 + 5), 0LL);
        *((_QWORD *)a1 + 5) = 0LL;
        CloseHandle(*((HANDLE *)a1 + 4));
        *((_QWORD *)a1 + 4) = NextProcessFromJob;
        if ( dwMilliseconds != -1 )
          *((_DWORD *)a1 + 14) = dwMilliseconds + GetTickCount();
        if ( RegisterWaitForSingleObject(
               (PHANDLE)a1 + 5,
               NextProcessFromJob,
               JobManagerCallback,
               a1,
               dwMilliseconds,
               8u) )
        {
          v4 = 0;
        }
        else
        {
          GetLastError();
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_l(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              23LL,
              (__int64)&WPP_0dafbddec43b3b8d75685e9f611780a0_Traceguids);
          }
        }
        goto LABEL_38;
      }
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        v11 = 24LL;
LABEL_37:
        WPP_SF_q(*((_QWORD *)v10 + 2), v11, (__int64)&WPP_0dafbddec43b3b8d75685e9f611780a0_Traceguids);
      }
    }
    else
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        v11 = 25LL;
        goto LABEL_37;
      }
    }
  }
LABEL_38:
  v12 = RtlLeaveCriticalSection(&JobManagerLock);
  RtlNtStatusToDosError(v12);
  if ( v4 )
  {
    if ( !TerminateJob((struct _WINLOGON_JOB *)a1, 0x42Bu) )
    {
      GetLastError();
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, (__int64)&WPP_0dafbddec43b3b8d75685e9f611780a0_Traceguids);
      }
    }
    DeletepJob(&v13, 1);
  }
}
