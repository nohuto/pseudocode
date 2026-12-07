/*
 * XREFs of ?_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z
 * Callers:
 *     ?_HandleInterruptComplete@COperationStatusTile@@AEAAXXZ
 *     ?OnDone@COperationStatusTile@@UEAAXXZ
 *     ?OnInterrupting@COperationStatusTile@@UEAAXXZ
 *     ?SetTileDisplayMode@COperationStatusTile@@UEAAJ_N@Z
 * Callees:
 *     ??$element_cast@VScrollViewer@DirectUI@@@@YAPEAVScrollViewer@DirectUI@@PEAVElement@1@@Z
 *     ??0CScrollBarFlickerRemover@@QEAA@PEAVScrollViewer@DirectUI@@@Z
 *     ?_ExecuteStartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z
 *     ?_PutStateMachineOnHold@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z
 *     ?GetParentByID@CopyTileAnimationUtils@@YAPEAVElement@DirectUI@@PEAV23@G@Z
 *     ?UnsetDisplayStateOnHoldMode@CUIDisplayStateMachine@@QEAAJXZ
 *     ?UpdateScrollBar@CScrollBarFlickerRemover@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall COperationStatusTile::_StartAnimation(__int64 a1, unsigned int a2)
{
  int started; // edi
  unsigned __int16 v5; // ax
  struct DirectUI::Element *ParentByID; // rax
  struct DirectUI::ScrollViewer *v7; // rax
  char v9; // [rsp+40h] [rbp+18h] BYREF

  started = COperationStatusTile::_PutStateMachineOnHold(a1, a2);
  if ( started >= 0 )
  {
    v5 = StrToID((__int64)L"eltScroll");
    ParentByID = CopyTileAnimationUtils::GetParentByID(
                   *(CopyTileAnimationUtils **)(a1 + 152),
                   (struct DirectUI::Element *)v5);
    v7 = (struct DirectUI::ScrollViewer *)element_cast<DirectUI::ScrollViewer>((__int64)ParentByID);
    CScrollBarFlickerRemover::CScrollBarFlickerRemover((CScrollBarFlickerRemover *)&v9, v7);
    started = COperationStatusTile::_ExecuteStartAnimation(a1, a2);
    if ( started < 0 )
    {
      *(_BYTE *)(a1 + 536) = 0;
      CUIDisplayStateMachine::UnsetDisplayStateOnHoldMode((CUIDisplayStateMachine *)(a1 + 216));
    }
    CScrollBarFlickerRemover::UpdateScrollBar((CScrollBarFlickerRemover *)&v9);
  }
  return (unsigned int)started;
}
