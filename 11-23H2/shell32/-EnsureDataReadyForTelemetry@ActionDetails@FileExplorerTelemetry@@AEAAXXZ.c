/*
 * XREFs of ?EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetry@@AEAAXXZ @ 0x1801B1FF2
 * Callers:
 *     ?GetActionProperties@ActionDetails@FileExplorerTelemetry@@UEAA?AW4ActionProperties@2@XZ @ 0x18036C7D0 (-GetActionProperties@ActionDetails@FileExplorerTelemetry@@UEAA-AW4ActionProperties@2@XZ.c)
 *     ?GetCommandString@ActionDetails@FileExplorerTelemetry@@UEAAPEBGXZ @ 0x18036CC60 (-GetCommandString@ActionDetails@FileExplorerTelemetry@@UEAAPEBGXZ.c)
 *     ?GetContextMenuType@ActionDetails@FileExplorerTelemetry@@UEAA?AW4ContextMenuType@2@XZ @ 0x18036CC90 (-GetContextMenuType@ActionDetails@FileExplorerTelemetry@@UEAA-AW4ContextMenuType@2@XZ.c)
 *     ?GetIsKeyboardInvoked@ActionDetails@FileExplorerTelemetry@@UEAA_NXZ @ 0x18036D660 (-GetIsKeyboardInvoked@ActionDetails@FileExplorerTelemetry@@UEAA_NXZ.c)
 *     ?GetRibbonCommandId@ActionDetails@FileExplorerTelemetry@@UEAAIXZ @ 0x18036E130 (-GetRibbonCommandId@ActionDetails@FileExplorerTelemetry@@UEAAIXZ.c)
 *     ?GetRibbonUIExecutionVerb@ActionDetails@FileExplorerTelemetry@@UEAA?AW4UI_EXECUTIONVERB@@XZ @ 0x18036E160 (-GetRibbonUIExecutionVerb@ActionDetails@FileExplorerTelemetry@@UEAA-AW4UI_EXECUTIONVERB@@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall FileExplorerTelemetry::ActionDetails::EnsureDataReadyForTelemetry(
        FileExplorerTelemetry::ActionDetails *this)
{
  if ( !*((_BYTE *)this + 185) )
    (*(void (__fastcall **)(FileExplorerTelemetry::ActionDetails *))(*(_QWORD *)this + 48LL))(this);
  *((_BYTE *)this + 185) = 1;
}
