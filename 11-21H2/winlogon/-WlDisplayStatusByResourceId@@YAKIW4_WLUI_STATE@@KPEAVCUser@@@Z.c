/*
 * XREFs of ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x140011C20
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400018A0 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140003BA0 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140018130 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x1400206DC (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x140021010 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140022440 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140025260 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140027D10 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140029190 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14002BD40 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ChangingPassword@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x140065A8C (-ChangingPassword@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006D560 (-WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?LockoutHandleFailedLogon@@YAHPEAT_LARGE_INTEGER@@HH@Z @ 0x140070804 (-LockoutHandleFailedLogon@@YAHPEAT_LARGE_INTEGER@@HH@Z.c)
 *     ?WlDisplayPowerMessageStatus@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4POWER_ACTION@@W4_SYSTEM_POWER_STATE@@H@Z @ 0x14007A8D8 (-WlDisplayPowerMessageStatus@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4POWER_ACTION@@W4_SYSTEM_POWER_STATE.c)
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z @ 0x140089F80 (-HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     WPP_SF_S @ 0x140011E50 (WPP_SF_S.c)
 *     WluiDisplayStatus @ 0x140011EBC (WluiDisplayStatus.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     IsWinLogonExtPresent @ 0x14003D52C (IsWinLogonExtPresent.c)
 *     memcpy_0 @ 0x14004063E (memcpy_0.c)
 *     WPP_SF_SD @ 0x140067A90 (WPP_SF_SD.c)
 */

__int64 __fastcall WlDisplayStatusByResourceId(unsigned __int16 a1, unsigned int a2, unsigned int a3, __int64 a4)
{
  unsigned int v8; // r14d
  int v9; // r15d
  void *v10; // rsi
  HRSRC Resource; // rax
  HGLOBAL v12; // rax
  _WORD *v13; // rax
  _WORD *v14; // rbx
  unsigned __int16 v15; // ax
  char *v16; // rbx
  int i; // edi
  char *v18; // rbx
  size_t v19; // rbp
  HANDLE ProcessHeap; // rax
  void *v21; // rax
  CUser *v22; // rcx
  unsigned int v23; // eax
  HANDLE v24; // rax
  DWORD LastError; // eax
  DWORD v27; // ebx
  CUser *v28; // rcx
  DWORD v29; // eax

  if ( (unsigned __int8)((__int64 (*)(void))IsWinLogonExtPresent)() )
  {
    v8 = 14;
    v9 = 0;
    if ( a4 )
    {
      if ( NtCurrentTeb()->IsImpersonating )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids);
        }
      }
      else
      {
        if ( ImpersonateLoggedOnUser(*(HANDLE *)(a4 + 136)) )
          goto LABEL_5;
        LastError = GetLastError();
        v27 = LastError;
        v28 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            24LL,
            &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids,
            LastError);
          v28 = WPP_GLOBAL_Control;
        }
        if ( !v27 )
        {
LABEL_5:
          v9 = 1;
        }
        else if ( v28 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v28 + 28) & 1) != 0 && *((_BYTE *)v28 + 25) >= 2u )
        {
          WPP_SF_l(*((_QWORD *)v28 + 2), 22LL, &WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids, v27);
        }
      }
    }
    v10 = 0LL;
    Resource = FindResourceExW(0LL, (LPCWSTR)6, (LPCWSTR)((a1 >> 4) + 1), 0);
    if ( Resource )
    {
      v12 = LoadResource(0LL, Resource);
      if ( v12 )
      {
        v13 = LockResource(v12);
        v14 = v13;
        if ( v13 )
        {
          v15 = *v13;
          v16 = (char *)(v14 + 1);
          for ( i = a1 & 0xF; i; --i )
          {
            v18 = &v16[2 * v15];
            v15 = *(_WORD *)v18;
            v16 = v18 + 2;
          }
          v19 = 2LL * v15;
          ProcessHeap = GetProcessHeap();
          v21 = HeapAlloc(ProcessHeap, 8u, v19 + 2);
          v10 = v21;
          if ( v21 )
            memcpy_0(v21, v16, v19);
        }
      }
    }
    if ( v9 && !RevertToSelf() )
    {
      v29 = GetLastError();
      v22 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_16:
        if ( !v10 )
          return v8;
        if ( g_fLaunchedFirstLogonAnimation )
        {
          if ( v22 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v22 + 28) & 1) != 0 && *((_BYTE *)v22 + 25) >= 2u )
            WPP_SF_S(*((_QWORD *)v22 + 2), 28LL, &WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids);
        }
        else if ( (unsigned __int8)IsWinLogonExtPresent(v22) )
        {
          v23 = WluiDisplayStatus(v10, a2, a3);
          v8 = v23;
          if ( v23 )
          {
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_SD(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                29,
                (unsigned int)&WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids,
                (_DWORD)v10,
                v23);
            }
          }
          else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                 && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids);
          }
          goto LABEL_24;
        }
        v8 = 0;
LABEL_24:
        v24 = GetProcessHeap();
        HeapFree(v24, 0, v10);
        return v8;
      }
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids, v29);
    }
    v22 = WPP_GLOBAL_Control;
    goto LABEL_16;
  }
  return 0LL;
}
