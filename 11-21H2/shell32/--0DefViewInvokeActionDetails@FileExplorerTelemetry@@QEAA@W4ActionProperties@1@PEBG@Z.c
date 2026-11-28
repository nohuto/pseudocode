/*
 * XREFs of ??0DefViewInvokeActionDetails@FileExplorerTelemetry@@QEAA@W4ActionProperties@1@PEBG@Z @ 0x18021F4FC
 * Callers:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x18023E71C (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall FileExplorerTelemetry::DefViewInvokeActionDetails::DefViewInvokeActionDetails(
        __int64 a1,
        int a2,
        char *a3)
{
  char *v4; // rcx

  *(_QWORD *)(a1 + 172) = 0LL;
  *(_DWORD *)(a1 + 180) = 0;
  *(_BYTE *)(a1 + 184) = 0;
  v4 = (char *)(a1 + 12);
  *(_QWORD *)a1 = &FileExplorerTelemetry::DefViewInvokeActionDetails::`vftable';
  *(_DWORD *)(a1 + 8) = a2;
  *(_WORD *)v4 = 0;
  if ( a3 )
    StringCchCopyW(v4, 80LL, a3);
  return a1;
}
