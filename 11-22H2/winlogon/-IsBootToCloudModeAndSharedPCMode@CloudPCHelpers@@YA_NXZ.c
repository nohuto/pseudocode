/*
 * XREFs of ?IsBootToCloudModeAndSharedPCMode@CloudPCHelpers@@YA_NXZ @ 0x1400028D4
 * Callers:
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000D5D0 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140020990 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14002D4A0 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 * Callees:
 *     ?GetCloudPCMode@CloudPCHelpers@@YA?AW4Mode@1@XZ @ 0x140008860 (-GetCloudPCMode@CloudPCHelpers@@YA-AW4Mode@1@XZ.c)
 *     ?IsSharedPCMode@@YA_NXZ @ 0x140083DD8 (-IsSharedPCMode@@YA_NXZ.c)
 */

char __fastcall CloudPCHelpers::IsBootToCloudModeAndSharedPCMode(CloudPCHelpers *this)
{
  char v1; // bl

  v1 = 1;
  if ( (unsigned int)CloudPCHelpers::GetCloudPCMode(this) != 1 || !IsSharedPCMode() )
    return 0;
  return v1;
}
