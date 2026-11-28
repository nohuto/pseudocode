/*
 * XREFs of ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x140082B68
 * Callers:
 *     ?MprCancelNotification@@YAXXZ @ 0x1400092B0 (-MprCancelNotification@@YAXXZ.c)
 *     ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000B9E0 (-MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001ED00 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WaitForInactivityExecuteThread@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140080CE4 (-WaitForInactivityExecuteThread@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?JobManagerCallback@@YAXPEAXE@Z @ 0x1400824E0 (-JobManagerCallback@@YAXPEAXE@Z.c)
 *     ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400914C0 (-MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WLGeneric_SecureCredUI_Operation_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140095BB0 (-WLGeneric_SecureCredUI_Operation_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_DDqqD @ 0x140082F68 (WPP_SF_DDqqD.c)
 *     WPP_SF_lDDqqD @ 0x140082FEC (WPP_SF_lDDqqD.c)
 */

__int64 __fastcall TerminateJob(struct _WINLOGON_JOB *a1, UINT a2)
{
  NTSTATUS v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // r8
  BOOL v7; // eax
  __int64 v8; // r8
  BOOL v9; // r15d
  __int64 v10; // rbx
  __int64 v11; // rdi
  int v12; // esi
  int v13; // ebp
  DWORD LastError; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  NTSTATUS v17; // eax

  v4 = RtlEnterCriticalSection(&JobManagerLock);
  RtlNtStatusToDosError(v4);
  v5 = 0;
  if ( JobManagerIsStarted )
  {
    v6 = *((unsigned int *)a1 + 12);
    if ( (_DWORD)v6 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_DDqqD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          34LL,
          v6,
          *((unsigned int *)a1 + 4),
          *((_DWORD *)a1 + 5),
          *((_QWORD *)a1 + 3),
          *((_QWORD *)a1 + 4),
          *((_DWORD *)a1 + 12));
      }
      v5 = 1;
    }
    else
    {
      v7 = TerminateJobObject(*((HANDLE *)a1 + 3), a2);
      *((_DWORD *)a1 + 12) = v7;
      v9 = v7;
      if ( v7 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_DDqqD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            35LL,
            v8,
            *((unsigned int *)a1 + 4),
            *((_DWORD *)a1 + 5),
            *((_QWORD *)a1 + 3),
            *((_QWORD *)a1 + 4),
            v7);
        }
      }
      else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
             && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v10 = *((_QWORD *)a1 + 4);
        v11 = *((_QWORD *)a1 + 3);
        v12 = *((_DWORD *)a1 + 5);
        v13 = *((_DWORD *)a1 + 4);
        LastError = GetLastError();
        WPP_SF_lDDqqD(*((_QWORD *)WPP_GLOBAL_Control + 2), v15, v16, LastError, v13, v12, v11, v10, v9);
      }
      v5 = *((_DWORD *)a1 + 12);
    }
  }
  v17 = RtlLeaveCriticalSection(&JobManagerLock);
  RtlNtStatusToDosError(v17);
  return v5;
}
