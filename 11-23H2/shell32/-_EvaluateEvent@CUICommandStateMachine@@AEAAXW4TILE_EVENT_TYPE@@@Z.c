/*
 * XREFs of ?_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z @ 0x1801D628E
 * Callers:
 *     ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z @ 0x1801BD378 (-_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z.c)
 *     ?SetMode@COperationStatusTile@@UEAAJW4OPERATION_MODE@@@Z @ 0x1803FB580 (-SetMode@COperationStatusTile@@UEAAJW4OPERATION_MODE@@@Z.c)
 *     ?_SetStateMachineOperationTileEvent@COperationStatusTile@@AEAAXW4OPERATION_EVENT@@@Z @ 0x180404D1C (-_SetStateMachineOperationTileEvent@COperationStatusTile@@AEAAXW4OPERATION_EVENT@@@Z.c)
 *     ?_SetStateMachineUserEvent@COperationStatusTile@@AEAAXW4USER_CLICK@@@Z @ 0x180404D60 (-_SetStateMachineUserEvent@COperationStatusTile@@AEAAXW4USER_CLICK@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ChangeState@CUICommandStateMachine@@AEAAXW4UI_VISIBLE_STATE@@@Z @ 0x180590050 (-_ChangeState@CUICommandStateMachine@@AEAAXW4UI_VISIBLE_STATE@@@Z.c)
 */

void __fastcall CUICommandStateMachine::_EvaluateEvent(int *a1, int a2)
{
  char v2; // r8
  __int64 v3; // rbp
  char v4; // si
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int128 v8; // [rsp+20h] [rbp-18h]

  v2 = 0;
  v3 = a2;
  v4 = 0;
  v6 = 0LL;
  v7 = 14LL;
  while ( !v2 )
  {
    if ( v4 )
      return;
    v8 = *((_OWORD *)&off_1806FE810 + 21 * a1[4] + 7 * v3 + v6);
    if ( (_QWORD)v8 )
    {
      a1[5] = a1[6];
      v2 = ((__int64 (__fastcall *)(int *))v8)(a1);
    }
    else
    {
      v4 = 1;
    }
    if ( ++v6 >= 7 )
    {
      if ( !v2 )
        return;
      v7 = DWORD2(v8);
      break;
    }
    v7 = DWORD2(v8);
  }
  CUICommandStateMachine::_ChangeState(a1, v7);
}
