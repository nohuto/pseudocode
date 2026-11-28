/*
 * XREFs of ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x1400091FC
 * Callers:
 *     ?WLGeneric_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400040B0 (-WLGeneric_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140005A00 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_MPRLogonNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000B970 (-WLGeneric_MPRLogonNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140010670 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140026D40 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ??1CGlobalStore@@UEAA@XZ @ 0x14002AEC4 (--1CGlobalStore@@UEAA@XZ.c)
 *     ?SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x140038434 (-SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 *     ?ChangingPassword@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x14007C7EC (-ChangingPassword@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?WLGeneric_PostChangeActions_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14007D5B0 (-WLGeneric_PostChangeActions_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140085610 (-WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400861D0 (-WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_MPRChangeLogonNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140090B50 (-WLGeneric_MPRChangeLogonNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_MPRChangeNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140090C10 (-WLGeneric_MPRChangeNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_MPRChangeUnlockNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140090CD0 (-WLGeneric_MPRChangeUnlockNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_MPRLogonNotify_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140090D90 (-WLGeneric_MPRLogonNotify_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CGlobalStore::FreeCredentials(CGlobalStore *this)
{
  __int64 v1; // rax
  void *v3; // rdi

  v1 = *((_QWORD *)this + 14);
  if ( v1 )
  {
    v3 = *(void **)(v1 + 16);
    if ( v3 )
    {
      memset(v3, 0, *(unsigned int *)(v1 + 8));
      VirtualUnlock(*(LPVOID *)(*((_QWORD *)this + 14) + 16LL), *(unsigned int *)(*((_QWORD *)this + 14) + 8LL));
      VirtualFree(*(LPVOID *)(*((_QWORD *)this + 14) + 16LL), 0LL, 0x8000u);
    }
    HeapFree(*((HANDLE *)this + 1), 0, *((LPVOID *)this + 14));
    *((_QWORD *)this + 14) = 0LL;
  }
}
