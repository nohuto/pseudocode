/*
 * XREFs of ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x140040A98
 * Callers:
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000D5E0 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     WinMain @ 0x14000DDE0 (WinMain.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140010680 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?PseudoLogging_Off@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140088B88 (-PseudoLogging_Off@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z @ 0x1400A1CF4 (-HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z.c)
 * Callees:
 *     WPP_SF_l @ 0x14001604C (WPP_SF_l.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14002E280 (WPP_SF_D.c)
 *     MyRtlAdjustPrivilege @ 0x140040C44 (MyRtlAdjustPrivilege.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140040D58 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     IsInitiateShutdownWPresent @ 0x14004453C (IsInitiateShutdownWPresent.c)
 */

__int64 __fastcall InternalInitiateShutdown(char a1, unsigned int a2, DWORD a3, WCHAR *a4, int a5)
{
  __int64 v9; // r8
  __int64 v10; // rdx
  NTSTATUS v11; // edi
  ULONG v12; // edi
  __int64 v13; // r8
  CUser *v14; // rcx
  _BYTE v16[4]; // [rsp+30h] [rbp-28h] BYREF
  ULONG v17; // [rsp+34h] [rbp-24h]

  v16[0] = 0;
  if ( !(unsigned __int8)IsInitiateShutdownWPresent() )
    return 50LL;
  WLEventWrite(&WLEvt_InitiateShutdown_Start, a2);
  LOBYTE(v9) = a1;
  LOBYTE(v10) = 1;
  v11 = MyRtlAdjustPrivilege(19LL, v10, v9, v16);
  if ( v11 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
    }
    v12 = RtlNtStatusToDosError(v11);
    v17 = v12;
  }
  else
  {
    v12 = InitiateShutdownW(0LL, a4, 0, a2, a3);
    v17 = v12;
    if ( v12 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
        v14 = WPP_GLOBAL_Control;
      }
      if ( a5 )
      {
        if ( v14 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v14 + 28) & 1) != 0 && *((_BYTE *)v14 + 25) )
          WPP_SF_(*((_QWORD *)v14 + 2), 26LL, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
        NtShutdownSystem(ShutdownReboot);
      }
    }
  }
  if ( !v16[0] )
  {
    LOBYTE(v13) = a1;
    if ( (int)MyRtlAdjustPrivilege(19LL, 0LL, v13, v16) < 0
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
    }
  }
  WLEventWrite(&WLEvt_InitiateShutdown_Stop, v12);
  return v12;
}
