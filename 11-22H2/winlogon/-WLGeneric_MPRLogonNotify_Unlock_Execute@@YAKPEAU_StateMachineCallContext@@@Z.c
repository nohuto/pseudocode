/*
 * XREFs of ?WLGeneric_MPRLogonNotify_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140090D90
 * Callers:
 *     <none>
 * Callees:
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x1400091FC (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000B9E0 (-MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 */

__int64 __fastcall WLGeneric_MPRLogonNotify_Unlock_Execute(struct _StateMachineCallContext *a1)
{
  CMachine **v1; // rbx

  v1 = (CMachine **)*((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 37LL, (__int64)&WPP_0ea4689726ba3570eb279077a31c47c3_Traceguids);
  }
  MprLogonNotifyHelper(v1, 1LL);
  CGlobalStore::FreeCredentials(*v1);
  return WlStateMachineSetSignal(0LL, 0LL);
}
