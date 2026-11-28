/*
 * XREFs of ?MprCancelNotification@@YAXXZ @ 0x1400092B0
 * Callers:
 *     ?WLGeneric_MPRLogonNotify_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14000B920 (-WLGeneric_MPRLogonNotify_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_MPRChangeLogonNotify_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140090BC0 (-WLGeneric_MPRChangeLogonNotify_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_MPRChangeNotify_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140090C80 (-WLGeneric_MPRChangeNotify_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_MPRChangeUnlockNotify_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140090D40 (-WLGeneric_MPRChangeUnlockNotify_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_MPRLogonNotify_Unlock_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140090E00 (-WLGeneric_MPRLogonNotify_Unlock_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z @ 0x140080FDC (-DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z.c)
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x140081A68 (-TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 */

void MprCancelNotification(void)
{
  struct _WINLOGON_JOB *v0; // rcx
  struct _WINLOGON_JOB *v1; // [rsp+30h] [rbp+8h] BYREF

  v0 = g_pJob;
  if ( g_pJob )
  {
    g_pJob = 0LL;
    v1 = v0;
    TerminateJob(v0, 0x42Bu);
    DeletepJob(&v1, 0);
  }
}
