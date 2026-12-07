/*
 * XREFs of ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ
 * Callers:
 *     ??1?$CSafeElementPtr@VElement@DirectUI@@@@QEAA@XZ
 *     ??1COperationStatusTile@@EEAA@XZ
 *     ??1OperationTileHost@@UEAA@XZ
 *     ?_FindLastLocationTarget@COperationStatusTile@@AEAAXPEAVElement@DirectUI@@@Z
 *     ?OnEvent@OperationTileHost@@UEAAXPEAUEvent@DirectUI@@@Z
 *     ?OnKeyFocusMoved@OperationTileHost@@UEAAXPEAVElement@DirectUI@@0@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CSafeElementPtr<DirectUI::Element>::Unassign(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    result = DirectUI::Element::RemoveListener(v2, a1);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  return result;
}
