/*
 * XREFs of ?WLGeneric_MPRChangeUnlockNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ
 *     ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     WPP_SF_
 */

__int64 __fastcall WLGeneric_MPRChangeUnlockNotify_Execute(
        struct _StateMachineCallContext *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  CMachine **v4; // rbx

  v4 = (CMachine **)*((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x21u, (__int64)&WPP_0ea4689726ba3570eb279077a31c47c3_Traceguids);
  }
  MprChangeNotifyHelper(v4, 1, a3, a4);
  CGlobalStore::FreeCredentials(*v4);
  return WlStateMachineSetSignal(0, 0LL);
}
