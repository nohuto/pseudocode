/*
 * XREFs of ?RestartNtuserInactivityTimer@CSession@@QEAAXPEAX@Z
 * Callers:
 *     ?WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_No_Unlock_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z
 *     WPP_SF_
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
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x37u, (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids);
        }
      }
    }
    if ( SystemParametersInfoW(0xFu, (UINT)pvParam, 0LL, 0)
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x38u, (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids);
    }
  }
}
