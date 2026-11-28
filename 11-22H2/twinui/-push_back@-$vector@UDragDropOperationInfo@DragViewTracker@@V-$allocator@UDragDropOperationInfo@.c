/*
 * XREFs of ?push_back@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@QEAAXAEBUDragDropOperationInfo@DragViewTracker@@@Z @ 0x180216E50
 * Callers:
 *     ?BeginOperation@DragViewTracker@@UEAAJAEBU_GUID@@0PEAUIImmersiveApplication@@@Z @ 0x180215240 (-BeginOperation@DragViewTracker@@UEAAJAEBU_GUID@@0PEAUIImmersiveApplication@@@Z.c)
 *     ?CreateOperation@DragViewTracker@@UEAAJAEBU_GUID@@@Z @ 0x1802153B0 (-CreateOperation@DragViewTracker@@UEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     ??0DragDropOperationInfo@DragViewTracker@@QEAA@AEBU01@@Z @ 0x1802148A4 (--0DragDropOperationInfo@DragViewTracker@@QEAA@AEBU01@@Z.c)
 *     ?_Reserve@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@IEAAX_K@Z @ 0x180216CE4 (-_Reserve@-$vector@UDragDropOperationInfo@DragViewTracker@@V-$allocator@UDragDropOperationInfo@D.c)
 */

DragViewTracker::DragDropOperationInfo *__fastcall std::vector<DragViewTracker::DragDropOperationInfo>::push_back(
        __int64 a1,
        const struct DragViewTracker::DragDropOperationInfo *a2)
{
  bool v4; // al
  __int64 v5; // rcx
  __int64 v6; // rdi
  const struct DragViewTracker::DragDropOperationInfo *v7; // rdx
  DragViewTracker::DragDropOperationInfo *result; // rax

  v4 = (unsigned __int64)a2 < *(_QWORD *)(a1 + 8) && *(_QWORD *)a1 <= (unsigned __int64)a2;
  v5 = *(_QWORD *)(a1 + 16);
  if ( v4 )
  {
    v6 = ((__int64)a2 - *(_QWORD *)a1) / 56;
    if ( *(_QWORD *)(a1 + 8) == v5 )
      std::vector<DragViewTracker::DragDropOperationInfo>::_Reserve((_QWORD *)a1);
    v7 = (const struct DragViewTracker::DragDropOperationInfo *)(*(_QWORD *)a1 + 56 * v6);
  }
  else
  {
    if ( *(_QWORD *)(a1 + 8) == v5 )
      std::vector<DragViewTracker::DragDropOperationInfo>::_Reserve((_QWORD *)a1);
    v7 = a2;
  }
  result = DragViewTracker::DragDropOperationInfo::DragDropOperationInfo(
             *(DragViewTracker::DragDropOperationInfo **)(a1 + 8),
             v7);
  *(_QWORD *)(a1 + 8) += 56LL;
  return result;
}
