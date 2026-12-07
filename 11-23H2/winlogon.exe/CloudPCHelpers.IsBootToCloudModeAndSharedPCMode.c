/*
 * XREFs of ?IsBootToCloudModeAndSharedPCMode@CloudPCHelpers@@YA_NXZ
 * Callers:
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?GetCloudPCMode@CloudPCHelpers@@YA?AW4Mode@1@XZ
 *     ?IsSharedPCMode@@YA_NXZ
 */

char __fastcall CloudPCHelpers::IsBootToCloudModeAndSharedPCMode(CloudPCHelpers *this)
{
  char v1; // bl

  v1 = 1;
  if ( (unsigned int)CloudPCHelpers::GetCloudPCMode() != 1 || !IsSharedPCMode() )
  {
    return 0;
  }
  return v1;
}
