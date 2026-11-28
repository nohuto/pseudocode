/*
 * XREFs of ?EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetry@@AEAAXXZ @ 0x180225648
 * Callers:
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@1@@Z @ 0x18022150C (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplore.c)
 *     ?GetActionProperties@ActionDetails@FileExplorerTelemetry@@UEAA?AW4ActionProperties@2@XZ @ 0x180226630 (-GetActionProperties@ActionDetails@FileExplorerTelemetry@@UEAA-AW4ActionProperties@2@XZ.c)
 *     ?GetCommandString@ActionDetails@FileExplorerTelemetry@@UEAAPEBGXZ @ 0x180226C40 (-GetCommandString@ActionDetails@FileExplorerTelemetry@@UEAAPEBGXZ.c)
 *     ?GetContextMenuType@ActionDetails@FileExplorerTelemetry@@UEAA?AW4ContextMenuType@2@XZ @ 0x180226C70 (-GetContextMenuType@ActionDetails@FileExplorerTelemetry@@UEAA-AW4ContextMenuType@2@XZ.c)
 *     ?GetRibbonCommandId@ActionDetails@FileExplorerTelemetry@@UEAAIXZ @ 0x180227E40 (-GetRibbonCommandId@ActionDetails@FileExplorerTelemetry@@UEAAIXZ.c)
 *     ?GetRibbonUIExecutionVerb@ActionDetails@FileExplorerTelemetry@@UEAA?AW4UI_EXECUTIONVERB@@XZ @ 0x180227E70 (-GetRibbonUIExecutionVerb@ActionDetails@FileExplorerTelemetry@@UEAA-AW4UI_EXECUTIONVERB@@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall FileExplorerTelemetry::ActionDetails::EnsureDataReadyForTelemetry(
        FileExplorerTelemetry::ActionDetails *this)
{
  if ( !*((_BYTE *)this + 184) )
    (*(void (__fastcall **)(FileExplorerTelemetry::ActionDetails *))(*(_QWORD *)this + 40LL))(this);
  *((_BYTE *)this + 184) = 1;
}
