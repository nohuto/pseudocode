/*
 * XREFs of ?WlInactivityTimeoutHandler_Welcome@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14006936C
 * Callers:
 *     ?WlInactivityTimeoutHandler@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140068BEC (-WlInactivityTimeoutHandler@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008C94 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_d @ 0x14000AB30 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     memset_0 @ 0x140040656 (memset_0.c)
 *     ?WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z @ 0x1400695A4 (-WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z.c)
 *     ?SetInactivitySettings@CSession@@QEAAKU_INACTIVITY_SETTINGS@@@Z @ 0x14007FC54 (-SetInactivitySettings@CSession@@QEAAKU_INACTIVITY_SETTINGS@@@Z.c)
 */

void __fastcall WlInactivityTimeoutHandler_Welcome(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  CUser *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r9
  __int64 v7; // rbx
  _OWORD *v8; // rdx
  _OWORD *v9; // rax
  _BYTE v10[560]; // [rsp+20h] [rbp-478h] BYREF
  _DWORD v11[140]; // [rsp+250h] [rbp-248h] BYREF

  memset_0(v11, 0, 0x224uLL);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 56LL, &WPP_9c18ab671221381626cab8868253e78d_Traceguids);
  }
  WlLoadInactivitySettings(a1, (struct _INACTIVITY_SETTINGS *)v11);
  if ( a2 == 2 )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v5 = 57LL;
      v6 = v11[0];
LABEL_10:
      WPP_SF_d(*((_QWORD *)v4 + 2), v5, &WPP_9c18ab671221381626cab8868253e78d_Traceguids, v6);
    }
  }
  else
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0 )
    {
      v7 = 4LL;
    }
    else
    {
      v7 = 4LL;
      if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 58LL, &WPP_9c18ab671221381626cab8868253e78d_Traceguids, v11[0]);
        v4 = WPP_GLOBAL_Control;
      }
    }
    v6 = v11[0];
    if ( v11[0] )
    {
      if ( v11[0] == 1 )
        goto LABEL_24;
      if ( v11[0] <= 3u )
        return;
      if ( v11[0] == 4 )
      {
LABEL_24:
        v8 = v10;
        v9 = v11;
        do
        {
          *v8 = *v9;
          v8[1] = v9[1];
          v8[2] = v9[2];
          v8[3] = v9[3];
          v8[4] = v9[4];
          v8[5] = v9[5];
          v8[6] = v9[6];
          v8 += 8;
          *(v8 - 1) = v9[7];
          v9 += 8;
          --v7;
        }
        while ( v7 );
        *v8 = *v9;
        v8[1] = v9[1];
        *((_DWORD *)v8 + 8) = *((_DWORD *)v9 + 8);
        CSession::SetInactivitySettings(*((_QWORD *)a1 + 2), v10);
        WlStateMachineSetSignal(7u, 0LL);
      }
      else if ( v4 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v4 + 7) & 0x20000) != 0 && *((_BYTE *)v4 + 25) >= 2u )
      {
        v5 = 59LL;
        goto LABEL_10;
      }
    }
  }
}
