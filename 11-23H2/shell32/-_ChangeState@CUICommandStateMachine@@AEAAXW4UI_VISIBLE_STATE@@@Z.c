/*
 * XREFs of ?_ChangeState@CUICommandStateMachine@@AEAAXW4UI_VISIBLE_STATE@@@Z @ 0x180590050
 * Callers:
 *     ?_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z @ 0x1801D628E (-_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EvaluateEvent@CUIDisplayStateMachine@@AEAAXXZ @ 0x1801D79F0 (-_EvaluateEvent@CUIDisplayStateMachine@@AEAAXXZ.c)
 */

void __fastcall CUICommandStateMachine::_ChangeState(__int64 a1, int a2)
{
  CUIDisplayStateMachine *v4; // rcx
  __int64 v5; // rcx
  void (*v6)(void); // rax

  if ( a2 != 14 )
  {
    *(_DWORD *)(a1 + 12) = *(_DWORD *)(a1 + 16);
    *(_DWORD *)(a1 + 16) = a2;
    v4 = (CUIDisplayStateMachine *)(a1 + 24);
    *((_DWORD *)v4 + 2) = a2;
    CUIDisplayStateMachine::_EvaluateEvent(v4);
    v5 = *(_QWORD *)(a1 + 160);
    if ( v5 )
    {
      switch ( a2 )
      {
        case 6:
          v6 = *(void (**)(void))(*(_QWORD *)v5 + 80LL);
LABEL_7:
          v6();
          return;
        case 4:
          v6 = *(void (**)(void))(*(_QWORD *)v5 + 48LL);
          goto LABEL_7;
        case 8:
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 104LL))(v5);
          if ( *(_DWORD *)(a1 + 12) == 2 )
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 160) + 32LL))(*(_QWORD *)(a1 + 160));
          break;
      }
    }
  }
}
