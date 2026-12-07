/*
 * XREFs of ?EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetry@@AEAAXXZ
 * Callers:
 *     ?GetActionProperties@ActionDetails@FileExplorerTelemetry@@UEAA?AW4ActionProperties@2@XZ
 *     ?GetCommandString@ActionDetails@FileExplorerTelemetry@@UEAAPEBGXZ
 *     ?GetContextMenuType@ActionDetails@FileExplorerTelemetry@@UEAA?AW4ContextMenuType@2@XZ
 *     ?GetIsKeyboardInvoked@ActionDetails@FileExplorerTelemetry@@UEAA_NXZ
 *     ?GetRibbonCommandId@ActionDetails@FileExplorerTelemetry@@UEAAIXZ
 *     ?GetRibbonUIExecutionVerb@ActionDetails@FileExplorerTelemetry@@UEAA?AW4UI_EXECUTIONVERB@@XZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall FileExplorerTelemetry::ActionDetails::EnsureDataReadyForTelemetry(
        FileExplorerTelemetry::ActionDetails *this)
{
  if ( !*((_BYTE *)this + 185) )
  {
    (*(void (__fastcall **)(FileExplorerTelemetry::ActionDetails *))(*(_QWORD *)this + 48LL))(this);
  }
  *((_BYTE *)this + 185) = 1;
}
