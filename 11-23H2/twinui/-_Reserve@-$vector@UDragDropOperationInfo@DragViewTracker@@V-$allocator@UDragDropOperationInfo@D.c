/*
 * XREFs of ?_Reserve@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@IEAAX_K@Z @ 0x180216774
 * Callers:
 *     ?push_back@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@QEAAXAEBUDragDropOperationInfo@DragViewTracker@@@Z @ 0x1802168E0 (-push_back@-$vector@UDragDropOperationInfo@DragViewTracker@@V-$allocator@UDragDropOperationInfo@.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18009B5D8 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@IEAAX_K@Z @ 0x1802162F0 (-_Reallocate@-$vector@UDragDropOperationInfo@DragViewTracker@@V-$allocator@UDragDropOperationInf.c)
 */

char *__fastcall std::vector<DragViewTracker::DragDropOperationInfo>::_Reserve(_QWORD *a1)
{
  __int64 v2; // rdx
  char *result; // rax
  __int64 v4; // rdx
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rcx

  v2 = a1[1];
  result = (char *)(0x6DB6DB6DB6DB6DB7LL * ((a1[2] - v2) >> 3));
  if ( !result )
  {
    v4 = 0x6DB6DB6DB6DB6DB7LL * ((v2 - *a1) >> 3);
    if ( v4 == 0x492492492492492LL )
      std::_Xlength_error("vector<T> too long");
    v5 = v4 + 1;
    v6 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(a1[2] - *a1) >> 3);
    v7 = 0LL;
    if ( 0x492492492492492LL - (v6 >> 1) >= v6 )
      v7 = v6 + (v6 >> 1);
    if ( v7 >= v5 )
      v5 = v7;
    return std::vector<DragViewTracker::DragDropOperationInfo>::_Reallocate((__int64)a1, v5);
  }
  return result;
}
