/*
 * XREFs of ?OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1803F9A90
 * Callers:
 *     <none>
 * Callees:
 *     ?_ProcessDPIChangedEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z @ 0x1801BB6C0 (-_ProcessDPIChangedEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z.c)
 *     ?_ProcessAnimationChangeEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z @ 0x180403418 (-_ProcessAnimationChangeEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z.c)
 *     ?_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z @ 0x180403478 (-_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z.c)
 *     ?_ProcessEventTerminateAnimation@COperationStatusTile@@AEAA_NPEAUEvent@DirectUI@@PEA_N@Z @ 0x180403788 (-_ProcessEventTerminateAnimation@COperationStatusTile@@AEAA_NPEAUEvent@DirectUI@@PEA_N@Z.c)
 *     ?_ProcessRoutedEvent@COperationStatusTile@@AEAA_NPEAVElement@DirectUI@@PEBUEvent@3@@Z @ 0x180403980 (-_ProcessRoutedEvent@COperationStatusTile@@AEAA_NPEAVElement@DirectUI@@PEBUEvent@3@@Z.c)
 *     ?_ProcessThemeChangeEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z @ 0x180403AEC (-_ProcessThemeChangeEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z.c)
 */

void __fastcall COperationStatusTile::OnListenedEvent(
        COperationStatusTile *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  __int64 v3; // rax
  COperationStatusTile *v4; // rdi
  bool v7; // al
  bool v8; // [rsp+30h] [rbp+8h] BYREF

  v3 = *((_QWORD *)a3 + 1);
  v4 = (COperationStatusTile *)((char *)this - 48);
  if ( v3 == NotifyTileLostFocusUID )
  {
    if ( !*((_BYTE *)a3 + 32) )
      *((_BYTE *)this + 497) = 0;
  }
  else if ( v3 == NotifyTileReceivedFocusUID )
  {
    *((_BYTE *)this + 497) = 1;
  }
  v8 = 0;
  v7 = COperationStatusTile::_ProcessEventTerminateAnimation(v4, a3, &v8);
  if ( v8
    || v7
    || COperationStatusTile::_ProcessRoutedEvent(v4, a2, a3)
    || COperationStatusTile::_ProcessBubbledOrDirectEvent(v4, a3)
    || COperationStatusTile::_ProcessThemeChangeEvent(v4, a3)
    || COperationStatusTile::_ProcessAnimationChangeEvent(v4, a3)
    || COperationStatusTile::_ProcessDPIChangedEvent((COperationStatusTileRateChart **)v4, a3) )
  {
    *((_BYTE *)a3 + 16) = 1;
  }
}
