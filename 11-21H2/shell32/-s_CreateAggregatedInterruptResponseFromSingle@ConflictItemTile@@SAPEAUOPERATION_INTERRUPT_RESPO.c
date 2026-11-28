/*
 * XREFs of ?s_CreateAggregatedInterruptResponseFromSingle@ConflictItemTile@@SAPEAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@HW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@@Z @ 0x180384464
 * Callers:
 *     ?OnEvent@ConflictItemTile@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180372090 (-OnEvent@ConflictItemTile@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_CancelCore@COperationStatusTile@@AEAAXW4CancelTileOptions@1@@Z @ 0x18037757C (-_CancelCore@COperationStatusTile@@AEAAXW4CancelTileOptions@1@@Z.c)
 *     ?_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z @ 0x18037F3A0 (-_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall ConflictItemTile::s_CreateAggregatedInterruptResponseFromSingle(int a1, int a2)
{
  _QWORD *v4; // rbx
  _DWORD *v5; // rax

  v4 = CoTaskMemAlloc(0x18uLL);
  if ( v4 )
  {
    v5 = CoTaskMemAlloc(4uLL);
    if ( v5 )
    {
      *(_DWORD *)v4 = a1;
      v4[1] = v5;
      *((_DWORD *)v4 + 4) = 1;
      *v5 = a2;
    }
    else
    {
      CoTaskMemFree(v4);
      return 0LL;
    }
  }
  return v4;
}
