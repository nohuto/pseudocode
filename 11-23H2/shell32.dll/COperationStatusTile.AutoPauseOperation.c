/*
 * XREFs of ?AutoPauseOperation@COperationStatusTile@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_FlashOperationManagerWindow@COperationStatusTile@@AEBAXXZ
 *     ?_SetStateMachineUserEvent@COperationStatusTile@@AEAAXW4USER_CLICK@@@Z
 */

__int64 __fastcall COperationStatusTile::AutoPauseOperation(COperationStatusTile *this)
{
  int v1; // edx
  __int64 result; // rax
  COperationStatusTile *v3; // rbx

  v1 = *((_DWORD *)this + 48);
  result = 1LL;
  if ( v1 == 1 || v1 == 7 )
  {
    v3 = (COperationStatusTile *)((char *)this - 24);
    COperationStatusTile::_SetStateMachineUserEvent((__int64)this - 24, 0);
    COperationStatusTile::_FlashOperationManagerWindow(v3);
    return 0LL;
  }
  return result;
}
