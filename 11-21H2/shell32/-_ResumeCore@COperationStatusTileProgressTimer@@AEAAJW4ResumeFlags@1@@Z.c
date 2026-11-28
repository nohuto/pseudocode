/*
 * XREFs of ?_ResumeCore@COperationStatusTileProgressTimer@@AEAAJW4ResumeFlags@1@@Z @ 0x1803804C4
 * Callers:
 *     ?OnCommandResuming@COperationStatusTile@@UEAAXXZ @ 0x180371A40 (-OnCommandResuming@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnInterruptingComplete@COperationStatusTile@@UEAAXXZ @ 0x180373020 (-OnInterruptingComplete@COperationStatusTile@@UEAAXXZ.c)
 *     ?_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z @ 0x180381398 (-_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z.c)
 * Callees:
 *     ?_AlertTimerCore@COperationStatusTileProgressTimer@@AEAAXNNINNI@Z @ 0x180376CFC (-_AlertTimerCore@COperationStatusTileProgressTimer@@AEAAXNNINNI@Z.c)
 *     ?_SetCalculatingMessage@COperationStatusTileProgressTimer@@AEAAJXZ @ 0x1803809B4 (-_SetCalculatingMessage@COperationStatusTileProgressTimer@@AEAAJXZ.c)
 *     ?_ShowCore@COperationStatusTileProgressTimer@@AEAAJW4ShowOptions@1@@Z @ 0x1803824A0 (-_ShowCore@COperationStatusTileProgressTimer@@AEAAJW4ShowOptions@1@@Z.c)
 */

void __fastcall COperationStatusTileProgressTimer::_ResumeCore(__int64 a1, char a2)
{
  char v3; // cl
  int v4; // eax

  v3 = a2 & 1;
  if ( *(_BYTE *)(a1 + 155) && (!v3 || v3 == *(_BYTE *)(a1 + 158)) )
  {
    if ( v3 )
    {
      v4 = COperationStatusTileProgressTimer::_ShowCore(a1, (a2 & 2) != 0);
    }
    else
    {
      if ( (a2 & 2) == 0 )
      {
LABEL_9:
        *(_WORD *)(a1 + 155) = 0;
        *(_DWORD *)(a1 + 8) = 0;
        if ( *(_BYTE *)(a1 + 153) )
          COperationStatusTileProgressTimer::_AlertTimer((COperationStatusTileProgressTimer *)a1, 1);
        else
          COperationStatusTileProgressTimer::_AlertTimerCore(
            (COperationStatusTileProgressTimer *)a1,
            0.5,
            0.1,
            20,
            0.5,
            0.1,
            0x14u);
        return;
      }
      v4 = COperationStatusTileProgressTimer::_SetCalculatingMessage((COperationStatusTileProgressTimer *)a1);
    }
    if ( v4 < 0 )
      return;
    goto LABEL_9;
  }
}
