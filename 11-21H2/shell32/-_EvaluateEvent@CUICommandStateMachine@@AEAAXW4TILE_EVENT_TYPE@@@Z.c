/*
 * XREFs of ?_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z @ 0x1804F74C4
 * Callers:
 *     ?SetMode@COperationStatusTile@@UEAAJW4OPERATION_MODE@@@Z @ 0x180375F50 (-SetMode@COperationStatusTile@@UEAAJW4OPERATION_MODE@@@Z.c)
 *     ?_SetStateMachineOperationTileEvent@COperationStatusTile@@AEAAXW4OPERATION_EVENT@@@Z @ 0x180381CC8 (-_SetStateMachineOperationTileEvent@COperationStatusTile@@AEAAXW4OPERATION_EVENT@@@Z.c)
 *     ?_SetStateMachineUserEvent@COperationStatusTile@@AEAAXW4USER_CLICK@@@Z @ 0x180381D0C (-_SetStateMachineUserEvent@COperationStatusTile@@AEAAXW4USER_CLICK@@@Z.c)
 *     ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z @ 0x180383504 (-_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ChangeState@CUICommandStateMachine@@AEAAXW4UI_VISIBLE_STATE@@@Z @ 0x1804F7400 (-_ChangeState@CUICommandStateMachine@@AEAAXW4UI_VISIBLE_STATE@@@Z.c)
 */

void __fastcall CUICommandStateMachine::_EvaluateEvent(int *a1, int a2)
{
  char v2; // r8
  __int64 v3; // rbp
  char v4; // si
  __int64 v6; // rbx
  int v7; // edx
  __int128 v8; // [rsp+20h] [rbp-18h]

  v2 = 0;
  v3 = a2;
  v4 = 0;
  v6 = 0LL;
  v7 = 14;
  while ( !v2 )
  {
    if ( v4 )
      return;
    v8 = *((_OWORD *)&off_18064B570 + 21 * a1[4] + 7 * v3 + v6);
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
  CUICommandStateMachine::_ChangeState((__int64)a1, v7);
}
