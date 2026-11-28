/*
 * XREFs of ?WlInactivityTimeoutHandler@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140068BEC
 * Callers:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140008790 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     ?WlInactivityTimeoutHandler_Locked@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140068C8C (-WlInactivityTimeoutHandler_Locked@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?WlInactivityTimeoutHandler_Logged_On@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140068EF0 (-WlInactivityTimeoutHandler_Logged_On@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?WlInactivityTimeoutHandler_Logged_On_Hibernating@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14006920C (-WlInactivityTimeoutHandler_Logged_On_Hibernating@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlInactivityTimeoutHandler_Welcome@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14006936C (-WlInactivityTimeoutHandler_Welcome@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 */

void __fastcall WlInactivityTimeoutHandler(struct _WLSM_GLOBAL_CONTEXT *a1, unsigned int a2)
{
  __int64 v4; // rcx

  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 68LL, &WPP_9c18ab671221381626cab8868253e78d_Traceguids);
  }
  v4 = *((_QWORD *)a1 + 4);
  if ( v4 )
  {
    if ( *(_DWORD *)(*((_QWORD *)a1 + 2) + 384LL) )
    {
      WlInactivityTimeoutHandler_Locked(a1, a2);
    }
    else if ( *(_DWORD *)(v4 + 516) )
    {
      WlInactivityTimeoutHandler_Logged_On_Hibernating(a1);
    }
    else
    {
      WlInactivityTimeoutHandler_Logged_On(a1, a2);
    }
  }
  else
  {
    WlInactivityTimeoutHandler_Welcome(a1, a2);
  }
}
