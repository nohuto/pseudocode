/*
 * XREFs of ?_EvaluateEvent@CUIDisplayStateMachine@@AEAAXXZ @ 0x1801D79F0
 * Callers:
 *     ?SetOnTimerEvent@CUIDisplayStateMachine@@QEAAXXZ @ 0x1801D7952 (-SetOnTimerEvent@CUIDisplayStateMachine@@QEAAXXZ.c)
 *     ?_ChangeState@CUICommandStateMachine@@AEAAXW4UI_VISIBLE_STATE@@@Z @ 0x180590050 (-_ChangeState@CUICommandStateMachine@@AEAAXW4UI_VISIBLE_STATE@@@Z.c)
 *     ?UnsetDisplayStateOnHoldMode@CUIDisplayStateMachine@@QEAAJXZ @ 0x1805C7DD4 (-UnsetDisplayStateOnHoldMode@CUIDisplayStateMachine@@QEAAJXZ.c)
 * Callees:
 *     ?MillisecondsElapsed@CTimeCounter@@QEAA_KXZ @ 0x1805C7DA4 (-MillisecondsElapsed@CTimeCounter@@QEAA_KXZ.c)
 *     ?_ChangeState@CUIDisplayStateMachine@@AEAAXW4UI_VISIBLE_STATE@@@Z @ 0x1805C7E04 (-_ChangeState@CUIDisplayStateMachine@@AEAAXW4UI_VISIBLE_STATE@@@Z.c)
 */

void __fastcall CUIDisplayStateMachine::_EvaluateEvent(CUIDisplayStateMachine *this)
{
  __int64 v2; // rdx
  __int64 v3; // rdi
  unsigned __int64 v4; // r8
  CTimeCounter *v5; // rcx
  __int64 v6; // [rsp+20h] [rbp-18h]

  v2 = *((int *)this + 2) + 16LL * *(int *)this;
  v3 = *((int *)&unk_18078F6C0 + 3 * v2 + 2);
  v6 = *(_QWORD *)((char *)&unk_18078F6C0 + 12 * v2);
  if ( (_DWORD)v6 != 14 )
  {
    v4 = 0LL;
    if ( HIDWORD(v6) )
    {
      if ( HIDWORD(v6) == 1 )
      {
        v5 = (CUIDisplayStateMachine *)((char *)this + 40);
      }
      else
      {
        if ( HIDWORD(v6) != 2 )
          goto LABEL_9;
        v5 = (CUIDisplayStateMachine *)((char *)this + 64);
      }
    }
    else
    {
      v5 = (CUIDisplayStateMachine *)((char *)this + 16);
    }
    v4 = CTimeCounter::MillisecondsElapsed(v5);
LABEL_9:
    if ( v4 >= 9 * v3 / 0xAuLL )
      CUIDisplayStateMachine::_ChangeState(this, (unsigned int)v6);
  }
}
