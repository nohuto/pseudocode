/*
 * XREFs of ?WlInactivityTimeoutHandler_Locked@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140068C8C
 * Callers:
 *     ?WlInactivityTimeoutHandler@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140068BEC (-WlInactivityTimeoutHandler@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008C94 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_d @ 0x14000AB30 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     ?AsyncLogoff@@YAKK@Z @ 0x140039400 (-AsyncLogoff@@YAKK@Z.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     memset_0 @ 0x140040656 (memset_0.c)
 *     ?WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z @ 0x1400695A4 (-WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z.c)
 *     ?SetInactivitySettings@CSession@@QEAAKU_INACTIVITY_SETTINGS@@@Z @ 0x14007FC54 (-SetInactivitySettings@CSession@@QEAAKU_INACTIVITY_SETTINGS@@@Z.c)
 */

void __fastcall WlInactivityTimeoutHandler_Locked(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  char v4; // r14
  __int64 v5; // r9
  CUser *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rbx
  _OWORD *v9; // rdx
  _OWORD *v10; // rax
  _BYTE v11[560]; // [rsp+20h] [rbp-478h] BYREF
  _DWORD v12[140]; // [rsp+250h] [rbp-248h] BYREF

  v4 = 0;
  memset_0(v12, 0, 0x224uLL);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 42LL, &WPP_9c18ab671221381626cab8868253e78d_Traceguids);
  }
  WlLoadInactivitySettings(a1, (struct _INACTIVITY_SETTINGS *)v12);
  if ( a2 == 2 )
  {
    v5 = v12[0];
    if ( v12[0] != 3 )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
      {
        goto LABEL_30;
      }
      v7 = 43LL;
      goto LABEL_11;
    }
  }
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0 )
  {
    v8 = 4LL;
  }
  else
  {
    v8 = 4LL;
    if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 44LL, &WPP_9c18ab671221381626cab8868253e78d_Traceguids, v12[0]);
      v6 = WPP_GLOBAL_Control;
    }
  }
  v5 = v12[0];
  if ( v12[0] )
  {
    if ( v12[0] == 1 )
      goto LABEL_27;
    if ( v12[0] != 2 )
    {
      if ( v12[0] != 3 )
      {
        if ( v12[0] != 4 )
        {
          if ( v6 == (CUser *)&WPP_GLOBAL_Control || (*((_DWORD *)v6 + 7) & 0x20000) == 0 || *((_BYTE *)v6 + 25) < 2u )
            goto LABEL_30;
          v7 = 45LL;
LABEL_11:
          WPP_SF_d(*((_QWORD *)v6 + 2), v7, &WPP_9c18ab671221381626cab8868253e78d_Traceguids, v5);
          goto LABEL_30;
        }
LABEL_27:
        v9 = v11;
        v10 = v12;
        do
        {
          *v9 = *v10;
          v9[1] = v10[1];
          v9[2] = v10[2];
          v9[3] = v10[3];
          v9[4] = v10[4];
          v9[5] = v10[5];
          v9[6] = v10[6];
          v9 += 8;
          *(v9 - 1) = v10[7];
          v10 += 8;
          --v8;
        }
        while ( v8 );
        *v9 = *v10;
        v9[1] = v10[1];
        *((_DWORD *)v9 + 8) = *((_DWORD *)v10 + 8);
        CSession::SetInactivitySettings(*((_QWORD *)a1 + 2), v11);
        WlStateMachineSetSignal(7u, 0LL);
        goto LABEL_30;
      }
      v4 = 1;
    }
  }
LABEL_30:
  if ( v4 )
    AsyncLogoff((PVOID)0x14);
}
