/*
 * XREFs of ?WlInactivityTimeoutHandler_Locked@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 * Callers:
 *     ?WlInactivityTimeoutHandler@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 * Callees:
 *     ?AsyncLogoff@@YAKK@Z
 *     ?SetInactivitySettings@CSession@@QEAAKU_INACTIVITY_SETTINGS@@@Z
 *     ?WlLoadInactivitySettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     __security_check_cookie
 *     memset_0
 *     WPP_SF_
 *     WPP_SF_d
 */

void __fastcall WlInactivityTimeoutHandler_Locked(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  char v4; // r14
  int v5; // r9d
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  unsigned __int16 v7; // dx
  __int64 v8; // rbx
  _OWORD *v9; // rdx
  int *v10; // rax
  _OWORD v11[35]; // [rsp+20h] [rbp-478h] BYREF
  int v12[140]; // [rsp+250h] [rbp-248h] BYREF

  v4 = 0;
  memset_0(v12, 0, 0x224uLL);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x2Au, (__int64)&WPP_9c18ab671221381626cab8868253e78d_Traceguids);
  }
  WlLoadInactivitySettings(a1, (struct _INACTIVITY_SETTINGS *)v12);
  if ( a2 == 2 )
  {
    v5 = v12[0];
    if ( v12[0] != 3 )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        goto LABEL_30;
      }
      v7 = 43;
      goto LABEL_11;
    }
  }
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0 )
  {
    v8 = 4LL;
  }
  else
  {
    v8 = 4LL;
    if ( WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x2Cu, (__int64)&WPP_9c18ab671221381626cab8868253e78d_Traceguids, v12[0]);
      v6 = WPP_GLOBAL_Control;
    }
  }
  v5 = v12[0];
  if ( v12[0] )
  {
    if ( v12[0] == 1 )
    {
      goto LABEL_27;
    }
    if ( v12[0] != 2 )
    {
      if ( v12[0] != 3 )
      {
        if ( v12[0] != 4 )
        {
          if ( v6 == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || (v6->Flags[0] & 0x20000) == 0 || v6->Level < 2u )
          {
            goto LABEL_30;
          }
          v7 = 45;
LABEL_11:
          WPP_SF_d(v6->Logger, v7, (__int64)&WPP_9c18ab671221381626cab8868253e78d_Traceguids, v5);
          goto LABEL_30;
        }
LABEL_27:
        v9 = v11;
        v10 = v12;
        do
        {
          *v9 = *(_OWORD *)v10;
          v9[1] = *((_OWORD *)v10 + 1);
          v9[2] = *((_OWORD *)v10 + 2);
          v9[3] = *((_OWORD *)v10 + 3);
          v9[4] = *((_OWORD *)v10 + 4);
          v9[5] = *((_OWORD *)v10 + 5);
          v9[6] = *((_OWORD *)v10 + 6);
          v9 += 8;
          *(v9 - 1) = *((_OWORD *)v10 + 7);
          v10 += 32;
          --v8;
        }
        while ( v8 );
        *v9 = *(_OWORD *)v10;
        v9[1] = *((_OWORD *)v10 + 1);
        *((_DWORD *)v9 + 8) = v10[8];
        CSession::SetInactivitySettings(*((_QWORD *)a1 + 2), v11);
        WlStateMachineSetSignal(7u, 0LL);
        goto LABEL_30;
      }
      v4 = 1;
    }
  }
LABEL_30:
  if ( v4 )
  {
    AsyncLogoff((PVOID)0x14);
  }
}
