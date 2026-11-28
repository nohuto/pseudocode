/*
 * XREFs of ?FreeWebDialogUri@CGlobalStore@@QEAAXXZ @ 0x14002B310
 * Callers:
 *     ??1CGlobalStore@@UEAA@XZ @ 0x14002AED4 (--1CGlobalStore@@UEAA@XZ.c)
 *     ?SetWebDialogUri@CGlobalStore@@QEAAKPEBG@Z @ 0x14007F9B4 (-SetWebDialogUri@CGlobalStore@@QEAAKPEBG@Z.c)
 *     ?WLGeneric_Request_Web_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140086F70 (-WLGeneric_Request_Web_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?CleanupUnlock@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14009FDAC (-CleanupUnlock@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     WPP_SF_S @ 0x14001A8A0 (WPP_SF_S_ea_14001A8A0.c)
 *     UHHeapFree @ 0x140022994 (UHHeapFree.c)
 */

void __fastcall CGlobalStore::FreeWebDialogUri(CGlobalStore *this)
{
  void **v1; // rbx
  __int64 v2; // r9

  v1 = (void **)((char *)this + 168);
  v2 = *((_QWORD *)this + 21);
  if ( v2 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 28LL, (__int64)&WPP_64707e219b8c3f4f5ae4096d9706c116_Traceguids, v2);
    }
    UHHeapFree(v1);
    *v1 = 0LL;
  }
}
