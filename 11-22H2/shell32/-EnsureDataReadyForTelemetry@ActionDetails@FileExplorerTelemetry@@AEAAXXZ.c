/*
 * XREFs of ?EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetry@@AEAAXXZ @ 0x1801B1B82
 * Callers:
 *     ?GetActionProperties@ActionDetails@FileExplorerTelemetry@@UEAA?AW4ActionProperties@2@XZ @ 0x18036CFE0 (-GetActionProperties@ActionDetails@FileExplorerTelemetry@@UEAA-AW4ActionProperties@2@XZ.c)
 *     ?GetCommandString@ActionDetails@FileExplorerTelemetry@@UEAAPEBGXZ @ 0x18036D470 (-GetCommandString@ActionDetails@FileExplorerTelemetry@@UEAAPEBGXZ.c)
 *     ?GetContextMenuType@ActionDetails@FileExplorerTelemetry@@UEAA?AW4ContextMenuType@2@XZ @ 0x18036D4A0 (-GetContextMenuType@ActionDetails@FileExplorerTelemetry@@UEAA-AW4ContextMenuType@2@XZ.c)
 *     ?GetIsKeyboardInvoked@ActionDetails@FileExplorerTelemetry@@UEAA_NXZ @ 0x18036DE70 (-GetIsKeyboardInvoked@ActionDetails@FileExplorerTelemetry@@UEAA_NXZ.c)
 *     ?GetRibbonCommandId@ActionDetails@FileExplorerTelemetry@@UEAAIXZ @ 0x18036E940 (-GetRibbonCommandId@ActionDetails@FileExplorerTelemetry@@UEAAIXZ.c)
 *     ?GetRibbonUIExecutionVerb@ActionDetails@FileExplorerTelemetry@@UEAA?AW4UI_EXECUTIONVERB@@XZ @ 0x18036E970 (-GetRibbonUIExecutionVerb@ActionDetails@FileExplorerTelemetry@@UEAA-AW4UI_EXECUTIONVERB@@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall FileExplorerTelemetry::ActionDetails::EnsureDataReadyForTelemetry(
        FileExplorerTelemetry::ActionDetails *this)
{
  if ( !*((_BYTE *)this + 185) )
    (*(void (__fastcall **)(FileExplorerTelemetry::ActionDetails *))(*(_QWORD *)this + 48LL))(this);
  *((_BYTE *)this + 185) = 1;
}
