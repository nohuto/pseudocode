/*
 * XREFs of ?WlInactivityTimeoutHandler_Welcome@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x1400815A8
 * Callers:
 *     ?WlInactivityTimeoutHandler@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140080E0C (-WlInactivityTimeoutHandler@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000C470 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     WPP_SF_d @ 0x14003DE78 (WPP_SF_d_ea_14003DE78.c)
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 *     memset_0 @ 0x1400575D6 (memset_0.c)
 *     ?WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z @ 0x1400817E8 (-WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z.c)
 *     ?SetInactivitySettings@CSession@@QEAAKU_INACTIVITY_SETTINGS@@@Z @ 0x140097900 (-SetInactivitySettings@CSession@@QEAAKU_INACTIVITY_SETTINGS@@@Z.c)
 */

void __fastcall WlInactivityTimeoutHandler_Welcome(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  CUser *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rbx
  _OWORD *v7; // rdx
  _OWORD *v8; // rax
  _BYTE v9[560]; // [rsp+20h] [rbp-478h] BYREF
  _DWORD v10[140]; // [rsp+250h] [rbp-248h] BYREF

  memset_0(v10, 0, 0x224uLL);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 56LL, (__int64)&WPP_9c18ab671221381626cab8868253e78d_Traceguids);
  }
  WlLoadInactivitySettings(a1, (struct _INACTIVITY_SETTINGS *)v10);
  if ( a2 == 2 )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v5 = 57LL;
LABEL_10:
      WPP_SF_d(*((_QWORD *)v4 + 2), v5, (__int64)&WPP_9c18ab671221381626cab8868253e78d_Traceguids);
    }
  }
  else
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0 )
    {
      v6 = 4LL;
    }
    else
    {
      v6 = 4LL;
      if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 58LL, (__int64)&WPP_9c18ab671221381626cab8868253e78d_Traceguids);
        v4 = WPP_GLOBAL_Control;
      }
    }
    if ( v10[0] )
    {
      switch ( v10[0] )
      {
        case 1:
          goto LABEL_25;
        case 2:
        case 3:
          return;
        case 4:
LABEL_25:
          v7 = v9;
          v8 = v10;
          do
          {
            *v7 = *v8;
            v7[1] = v8[1];
            v7[2] = v8[2];
            v7[3] = v8[3];
            v7[4] = v8[4];
            v7[5] = v8[5];
            v7[6] = v8[6];
            v7 += 8;
            *(v7 - 1) = v8[7];
            v8 += 8;
            --v6;
          }
          while ( v6 );
          *v7 = *v8;
          v7[1] = v8[1];
          *((_DWORD *)v7 + 8) = *((_DWORD *)v8 + 8);
          CSession::SetInactivitySettings(*((_QWORD *)a1 + 2), v9);
          WlStateMachineSetSignal(7LL, 0LL);
          return;
      }
      if ( v4 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v4 + 7) & 0x20000) != 0 && *((_BYTE *)v4 + 25) >= 2u )
      {
        v5 = 59LL;
        goto LABEL_10;
      }
    }
  }
}
