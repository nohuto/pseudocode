/*
 * XREFs of ?_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z @ 0x1804043EC
 * Callers:
 *     ?OnCancelled@COperationStatusTile@@UEAAXXZ @ 0x1803F7550 (-OnCancelled@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnCancelling@COperationStatusTile@@UEAAXXZ @ 0x1803F7650 (-OnCancelling@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnCompleted@COperationStatusTile@@UEAAXXZ @ 0x1803F7B20 (-OnCompleted@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnDiscovering@COperationStatusTile@@UEAAXXZ @ 0x1803F7CF0 (-OnDiscovering@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnExecuting@COperationStatusTile@@UEAAXXZ @ 0x1803F88B0 (-OnExecuting@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnIndeterminate@COperationStatusTile@@UEAAXXZ @ 0x1803F8BF0 (-OnIndeterminate@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnPaused@COperationStatusTile@@UEAAXXZ @ 0x1803F9350 (-OnPaused@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnPausing@COperationStatusTile@@UEAAXXZ @ 0x1803F9540 (-OnPausing@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnResuming@COperationStatusTile@@UEAAXXZ @ 0x1803F97B0 (-OnResuming@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnResumingComplete@COperationStatusTile@@UEAAXXZ @ 0x1803F9860 (-OnResumingComplete@COperationStatusTile@@UEAAXXZ.c)
 * Callees:
 *     ?EnterIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x1803F5C7C (-EnterIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ.c)
 *     ?ExitIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x1803F5E18 (-ExitIndeterminateMode@COperationStatusTileRateChart@@QEAAJXZ.c)
 *     ?SetMarqueeMode@OperationTileElement@@QEAAX_N@Z @ 0x1803FB518 (-SetMarqueeMode@OperationTileElement@@QEAAX_N@Z.c)
 *     ?_ResumeCore@COperationStatusTileProgressTimer@@AEAAJW4ResumeFlags@1@@Z @ 0x18040397C (-_ResumeCore@COperationStatusTileProgressTimer@@AEAAJW4ResumeFlags@1@@Z.c)
 *     ?_SuspendCore@COperationStatusTileProgressTimer@@AEAAJW4SuspendFlags@1@@Z @ 0x180405580 (-_SuspendCore@COperationStatusTileProgressTimer@@AEAAJW4SuspendFlags@1@@Z.c)
 */

void __fastcall COperationStatusTile::_SetIndeterminateMode(COperationStatusTile *this, unsigned __int8 a2)
{
  __int64 v4; // rcx
  COperationStatusTileRateChart *v5; // rcx

  if ( a2 != *((_BYTE *)this + 512) )
  {
    *((_BYTE *)this + 512) = a2;
    v4 = *((_QWORD *)this + 23);
    if ( a2 )
      COperationStatusTileProgressTimer::_SuspendCore(v4, 6LL);
    else
      COperationStatusTileProgressTimer::_ResumeCore(v4, 0);
    OperationTileElement::SetMarqueeMode(*((OperationTileElement **)this + 19), a2);
    v5 = (COperationStatusTileRateChart *)*((_QWORD *)this + 22);
    if ( a2 )
      COperationStatusTileRateChart::EnterIndeterminateMode(v5);
    else
      COperationStatusTileRateChart::ExitIndeterminateMode(v5);
  }
}
