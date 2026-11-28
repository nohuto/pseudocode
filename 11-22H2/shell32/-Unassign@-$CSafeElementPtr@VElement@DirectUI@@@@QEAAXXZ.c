/*
 * XREFs of ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x1801B8BEC
 * Callers:
 *     ?_FindLastLocationTarget@COperationStatusTile@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1801BA7FA (-_FindLastLocationTarget@COperationStatusTile@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ??1?$CSafeElementPtr@VElement@DirectUI@@@@QEAA@XZ @ 0x1803F496C (--1-$CSafeElementPtr@VElement@DirectUI@@@@QEAA@XZ.c)
 *     ??1COperationStatusTile@@EEAA@XZ @ 0x1803F4D1C (--1COperationStatusTile@@EEAA@XZ.c)
 *     ??1OperationTileHost@@UEAA@XZ @ 0x1803F4F70 (--1OperationTileHost@@UEAA@XZ.c)
 *     ?OnEvent@OperationTileHost@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803F8E40 (-OnEvent@OperationTileHost@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnKeyFocusMoved@OperationTileHost@@UEAAXPEAVElement@DirectUI@@0@Z @ 0x1803F97C0 (-OnKeyFocusMoved@OperationTileHost@@UEAAXPEAVElement@DirectUI@@0@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSafeElementPtr<DirectUI::Element>::Unassign(__int64 a1)
{
  DirectUI::Element *v2; // rcx

  v2 = *(DirectUI::Element **)(a1 + 8);
  if ( v2 )
  {
    DirectUI::Element::RemoveListener(v2, (struct DirectUI::IElementListener *)a1);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
}
