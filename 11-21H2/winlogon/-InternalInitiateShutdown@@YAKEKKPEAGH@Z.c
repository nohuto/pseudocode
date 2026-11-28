/*
 * XREFs of ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x140025BFC
 * Callers:
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140022440 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140025260 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     WinMain @ 0x140025F70 (WinMain.c)
 *     ?PseudoLogging_Off@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140070A50 (-PseudoLogging_Off@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z @ 0x14008A448 (-HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     MyRtlAdjustPrivilege @ 0x140025DA8 (MyRtlAdjustPrivilege.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140027C7C (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     IsInitiateShutdownWPresent @ 0x14003D87C (IsInitiateShutdownWPresent.c)
 */

__int64 __fastcall InternalInitiateShutdown(char a1, unsigned int a2, DWORD a3, WCHAR *a4, int a5)
{
  __int64 v9; // r8
  __int64 v10; // rdx
  int v11; // eax
  NTSTATUS v12; // edi
  DWORD v13; // eax
  __int64 v14; // r8
  ULONG v15; // edi
  CUser *v16; // rcx
  int v17; // eax
  _BYTE v19[4]; // [rsp+30h] [rbp-28h] BYREF
  ULONG v20; // [rsp+34h] [rbp-24h]

  v19[0] = 0;
  if ( !(unsigned __int8)IsInitiateShutdownWPresent() )
    return 50LL;
  WLEventWrite(&WLEvt_InitiateShutdown_Start, a2);
  LOBYTE(v9) = a1;
  LOBYTE(v10) = 1;
  v11 = MyRtlAdjustPrivilege(19LL, v10, v9, v19);
  v12 = v11;
  if ( v11 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        24LL,
        &WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids,
        (unsigned int)v11);
    }
    v15 = RtlNtStatusToDosError(v12);
    v20 = v15;
  }
  else
  {
    v13 = InitiateShutdownW(0LL, a4, 0, a2, a3);
    v15 = v13;
    v20 = v13;
    if ( v13 )
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids, v13);
        v16 = WPP_GLOBAL_Control;
      }
      if ( a5 )
      {
        if ( v16 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v16 + 28) & 1) != 0 && *((_BYTE *)v16 + 25) )
          WPP_SF_(*((_QWORD *)v16 + 2), 26LL, &WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids);
        NtShutdownSystem(ShutdownReboot);
      }
    }
  }
  if ( !v19[0] )
  {
    LOBYTE(v14) = a1;
    v17 = MyRtlAdjustPrivilege(19LL, 0LL, v14, v19);
    if ( v17 < 0
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        27LL,
        &WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids,
        (unsigned int)v17);
    }
  }
  WLEventWrite(&WLEvt_InitiateShutdown_Stop, v15);
  return v15;
}
