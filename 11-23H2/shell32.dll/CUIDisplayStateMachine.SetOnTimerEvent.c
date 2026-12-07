/*
 * XREFs of ?SetOnTimerEvent@CUIDisplayStateMachine@@QEAAXXZ
 * Callers:
 *     ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z
 * Callees:
 *     ?_EvaluateEvent@CUIDisplayStateMachine@@AEAAXXZ
 *     ?_ExecuteEntryActionsIfNeeded@CUIDisplayStateMachine@@AEAAXXZ
 *     ?_ExecuteExitActionsIfNeeded@CUIDisplayStateMachine@@AEAAXXZ
 *     ?MillisecondsElapsed@CTimeCounter@@QEAA_KXZ
 *     ?UnsetDisplayStateOnHoldMode@CUIDisplayStateMachine@@QEAAJXZ
 */

void __fastcall CUIDisplayStateMachine::SetOnTimerEvent(CUIDisplayStateMachine *this)
{
  ULONGLONG v2; // rbx

  if ( *((_BYTE *)this + 96) )
  {
    v2 = 9LL * *((_QWORD *)this + 16) / 0xAuLL;
    if ( CTimeCounter::MillisecondsElapsed((CUIDisplayStateMachine *)((char *)this + 104)) >= v2 )
    {
      CUIDisplayStateMachine::UnsetDisplayStateOnHoldMode(this);
    }
  }
  if ( *((_BYTE *)this + 97) && !*((_BYTE *)this + 96) )
  {
    CUIDisplayStateMachine::_ExecuteEntryActionsIfNeeded(this);
  }
  CUIDisplayStateMachine::_EvaluateEvent(this);
  if ( *((_BYTE *)this + 98) && !*((_BYTE *)this + 96) )
  {
    CUIDisplayStateMachine::_ExecuteExitActionsIfNeeded(this);
  }
  if ( *((_BYTE *)this + 97) )
  {
    if ( !*((_BYTE *)this + 96) )
    {
      CUIDisplayStateMachine::_ExecuteEntryActionsIfNeeded(this);
    }
  }
}
