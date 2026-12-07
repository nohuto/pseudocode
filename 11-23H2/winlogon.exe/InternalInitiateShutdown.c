/*
 * XREFs of ?InternalInitiateShutdown@@YAKEKKPEAGH@Z
 * Callers:
 *     ?HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z
 *     ?PseudoLogging_Off@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     WinMain
 * Callees:
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z
 *     IsInitiateShutdownWPresent
 *     MyRtlAdjustPrivilege
 *     WPP_SF_
 *     WPP_SF_D
 *     WPP_SF_l
 */

__int64 __fastcall InternalInitiateShutdown(char a1, DWORD a2, DWORD a3, unsigned __int16 *a4, int a5)
{
  NTSTATUS v9; // eax
  NTSTATUS v10; // edi
  DWORD v11; // eax
  ULONG v12; // edi
  CUser *v13; // rcx
  NTSTATUS v14; // eax
  bool v16[4]; // [rsp+30h] [rbp-28h] BYREF
  ULONG v17; // [rsp+34h] [rbp-24h]

  v16[0] = 0;
  if ( !IsInitiateShutdownWPresent() )
  {
    return 50LL;
  }
  WLEventWrite(&WLEvt_InitiateShutdown_Start, a2);
  v9 = MyRtlAdjustPrivilege(0x13u, 1, a1, v16);
  v10 = v9;
  if ( v9 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x18u,
        (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids,
        v9);
    }
    v12 = RtlNtStatusToDosError(v10);
    v17 = v12;
  }
  else
  {
    v11 = InitiateShutdownW(0LL, a4, 0, a2, a3);
    v12 = v11;
    v17 = v11;
    if ( v11 )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_l(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x19u,
          (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids,
          v11);
        v13 = WPP_GLOBAL_Control;
      }
      if ( a5 )
      {
        if ( v13 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v13 + 28) & 1) != 0 && *((_BYTE *)v13 + 25) )
        {
          WPP_SF_(*((_QWORD *)v13 + 2), 0x1Au, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
        }
        NtShutdownSystem(ShutdownReboot);
      }
    }
  }
  if ( !v16[0] )
  {
    v14 = MyRtlAdjustPrivilege(0x13u, 0, a1, v16);
    if ( v14 < 0
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Bu,
        (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids,
        v14);
    }
  }
  WLEventWrite(&WLEvt_InitiateShutdown_Stop, v12);
  return v12;
}
