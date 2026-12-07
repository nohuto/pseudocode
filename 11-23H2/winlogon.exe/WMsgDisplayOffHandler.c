/*
 * XREFs of ?WMsgDisplayOffHandler@@YAXH@Z
 * Callers:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z
 *     ?WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z
 * Callees:
 *     ?WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     WPP_SF_
 *     WPP_SF_l
 */

void __fastcall WMsgDisplayOffHandler(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  int v1; // ebx
  CUser *v2; // rcx
  unsigned __int16 v3; // dx
  unsigned int v4; // ecx
  unsigned int v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0;
  v1 = (int)a1;
  if ( qword_1400E4530 )
  {
    if ( g_fLockConsoleOnWake )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x17u, (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
      }
    }
    else
    {
      WlInactivityGetEASSettings(a1, &v5);
      if ( !v5 )
      {
        if ( !v1 && *((_DWORD *)qword_1400E4520 + 82) != 8 )
        {
          v2 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            v3 = 26;
LABEL_10:
            WPP_SF_(*((_QWORD *)v2 + 2), v3, (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
            return;
          }
          return;
        }
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x19u, (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
        }
        v4 = 36;
LABEL_30:
        WlStateMachineSetSignal(v4, 0LL);
        return;
      }
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_l(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x18u,
          (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids,
          v5);
      }
    }
    v4 = 34;
    goto LABEL_30;
  }
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v3 = 22;
    goto LABEL_10;
  }
}
