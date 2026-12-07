/*
 * XREFs of ?_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z
 * Callers:
 *     ?OnCancelled@COperationStatusTile@@UEAAXXZ
 *     ?OnCancelling@COperationStatusTile@@UEAAXXZ
 *     ?OnCompleted@COperationStatusTile@@UEAAXXZ
 *     ?OnDiscovering@COperationStatusTile@@UEAAXXZ
 *     ?OnExecuting@COperationStatusTile@@UEAAXXZ
 *     ?OnIndeterminate@COperationStatusTile@@UEAAXXZ
 *     ?OnPaused@COperationStatusTile@@UEAAXXZ
 *     ?OnPausing@COperationStatusTile@@UEAAXXZ
 *     ?OnResuming@COperationStatusTile@@UEAAXXZ
 *     ?OnResumingComplete@COperationStatusTile@@UEAAXXZ
 * Callees:
 *     ?_ResumeCore@COperationStatusTileProgressTimer@@AEAAJW4ResumeFlags@1@@Z
 *     ?_SuspendCore@COperationStatusTileProgressTimer@@AEAAJW4SuspendFlags@1@@Z
 *     ?EnterIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ
 *     ?ExitIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ
 *     ?SetMarqueeMode@OperationTileElement@@QEAAX_N@Z
 */

void __fastcall COperationStatusTile::_SetIndeterminateMode(COperationStatusTile *this, unsigned __int8 a2)
{
  COperationStatusTileProgressTimer *v4; // rcx
  COperationStatusTileRateChart *v5; // rcx

  if ( a2 != *((_BYTE *)this + 512) )
  {
    *((_BYTE *)this + 512) = a2;
    v4 = (COperationStatusTileProgressTimer *)*((_QWORD *)this + 23);
    if ( a2 )
    {
      COperationStatusTileProgressTimer::_SuspendCore(v4, 6);
    }
    else
    {
      COperationStatusTileProgressTimer::_ResumeCore((__int64)v4, 0);
    }
    OperationTileElement::SetMarqueeMode(*((OperationTileElement **)this + 19), a2);
    v5 = (COperationStatusTileRateChart *)*((_QWORD *)this + 22);
    if ( a2 )
    {
      COperationStatusTileRateChart::EnterIndeterminateMode(v5);
    }
    else
    {
      COperationStatusTileRateChart::ExitIndeterminateMode(v5);
    }
  }
}
