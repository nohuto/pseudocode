/*
 * XREFs of ?_AlertTimer@COperationStatusTileProgressTimer@@AEAAXW4AlertTimerOptions@1@@Z @ 0x180376CA8
 * Callers:
 *     ?_UpdateTimerState@COperationStatusTileProgressTimer@@AEAAX_K00000N@Z @ 0x18016C234 (-_UpdateTimerState@COperationStatusTileProgressTimer@@AEAAX_K00000N@Z.c)
 *     ?AlertTimeRemainingCalculation@COperationStatusTile@@UEAAJXZ @ 0x18036E5F0 (-AlertTimeRemainingCalculation@COperationStatusTile@@UEAAJXZ.c)
 *     ?_ResumeCore@COperationStatusTileProgressTimer@@AEAAJW4ResumeFlags@1@@Z @ 0x1803804C4 (-_ResumeCore@COperationStatusTileProgressTimer@@AEAAJW4ResumeFlags@1@@Z.c)
 * Callees:
 *     ?_AlertTimerCore@COperationStatusTileProgressTimer@@AEAAXNNINNI@Z @ 0x180376CFC (-_AlertTimerCore@COperationStatusTileProgressTimer@@AEAAXNNINNI@Z.c)
 */

void __fastcall COperationStatusTileProgressTimer::_AlertTimer(COperationStatusTileProgressTimer *a1, int a2)
{
  if ( !*((_BYTE *)a1 + 155) && !*((_BYTE *)a1 + 152) || a2 == 1 )
    COperationStatusTileProgressTimer::_AlertTimerCore(a1, 0.4, 0.1, 0xFu, 0.4, 0.1, 0xFu);
}
