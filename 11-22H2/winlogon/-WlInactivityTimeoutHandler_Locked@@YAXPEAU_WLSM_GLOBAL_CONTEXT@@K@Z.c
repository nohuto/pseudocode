/*
 * XREFs of ?WlInactivityTimeoutHandler_Locked@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14007FDAC
 * Callers:
 *     ?WlInactivityTimeoutHandler@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14007FD0C (-WlInactivityTimeoutHandler@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 * Callees:
 *     ?AsyncLogoff@@YAKK@Z @ 0x1400085DC (-AsyncLogoff@@YAKK@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000C470 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     WPP_SF_d @ 0x14003DD48 (WPP_SF_d_ea_14003DD48.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     memset_0 @ 0x1400564C6 (memset_0.c)
 *     ?WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z @ 0x1400806E8 (-WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z.c)
 *     ?SetInactivitySettings@CSession@@QEAAKU_INACTIVITY_SETTINGS@@@Z @ 0x1400967C0 (-SetInactivitySettings@CSession@@QEAAKU_INACTIVITY_SETTINGS@@@Z.c)
 */

void __fastcall WlInactivityTimeoutHandler_Locked(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  char v4; // r14
  CUser *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rbx
  _OWORD *v8; // rdx
  _OWORD *v9; // rax
  _BYTE v10[560]; // [rsp+20h] [rbp-478h] BYREF
  _DWORD v11[140]; // [rsp+250h] [rbp-248h] BYREF

  v4 = 0;
  memset_0(v11, 0, 0x224uLL);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 42LL, (__int64)&WPP_9c18ab671221381626cab8868253e78d_Traceguids);
  }
  WlLoadInactivitySettings(a1, (struct _INACTIVITY_SETTINGS *)v11);
  if ( a2 == 2 && v11[0] != 3 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_30;
    }
    v6 = 43LL;
    goto LABEL_11;
  }
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0 )
  {
    v7 = 4LL;
  }
  else
  {
    v7 = 4LL;
    if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 44LL, (__int64)&WPP_9c18ab671221381626cab8868253e78d_Traceguids);
      v5 = WPP_GLOBAL_Control;
    }
  }
  if ( v11[0] )
  {
    if ( v11[0] == 1 )
      goto LABEL_27;
    if ( v11[0] != 2 )
    {
      if ( v11[0] != 3 )
      {
        if ( v11[0] != 4 )
        {
          if ( v5 == (CUser *)&WPP_GLOBAL_Control || (*((_DWORD *)v5 + 7) & 0x20000) == 0 || *((_BYTE *)v5 + 25) < 2u )
            goto LABEL_30;
          v6 = 45LL;
LABEL_11:
          WPP_SF_d(*((_QWORD *)v5 + 2), v6, (__int64)&WPP_9c18ab671221381626cab8868253e78d_Traceguids);
          goto LABEL_30;
        }
LABEL_27:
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
        WlStateMachineSetSignal(7LL, 0LL);
        goto LABEL_30;
      }
      v4 = 1;
    }
  }
LABEL_30:
  if ( v4 )
    AsyncLogoff((PVOID)0x14);
}
