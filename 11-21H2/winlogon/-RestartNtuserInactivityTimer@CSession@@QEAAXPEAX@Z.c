/*
 * XREFs of ?RestartNtuserInactivityTimer@CSession@@QEAAXPEAX@Z @ 0x14007FA3C
 * Callers:
 *     ?WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006E3A0 (-WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_No_Unlock_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006E870 (-WLGeneric_No_Unlock_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140077CA0 (-WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     ?WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x140020EAC (-WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 */

void __fastcall CSession::RestartNtuserInactivityTimer(CSession *this, void *a2)
{
  CSession *v2; // [rsp+30h] [rbp+8h] BYREF
  void *pvParam; // [rsp+38h] [rbp+10h] BYREF

  pvParam = a2;
  v2 = this;
  WlInactivityGetEASSettings(this, (unsigned int *)&v2);
  if ( SystemParametersInfoW(0xEu, 0, &pvParam, 0) )
  {
    if ( (_DWORD)v2 )
    {
      if ( (unsigned int)v2 < (unsigned int)pvParam )
      {
        LODWORD(pvParam) = (_DWORD)v2;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 57LL, &WPP_8010bb08af753dca8960bdfc8790e4ef_Traceguids);
        }
      }
    }
    if ( SystemParametersInfoW(0xFu, (UINT)pvParam, 0LL, 0)
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 58LL, &WPP_8010bb08af753dca8960bdfc8790e4ef_Traceguids);
    }
  }
}
