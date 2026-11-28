/*
 * XREFs of ??$_Uninit_move@PEAUDragDropOperationInfo@DragViewTracker@@PEAU12@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@U12@@std@@YAPEAUDragDropOperationInfo@DragViewTracker@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1802140B8
 * Callers:
 *     ?_Reallocate@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@IEAAX_K@Z @ 0x1802162F0 (-_Reallocate@-$vector@UDragDropOperationInfo@DragViewTracker@@V-$allocator@UDragDropOperationInf.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall std::_Uninit_move<DragViewTracker::DragDropOperationInfo *,DragViewTracker::DragDropOperationInfo *,std::allocator<DragViewTracker::DragDropOperationInfo>,DragViewTracker::DragDropOperationInfo>(
        char *a1,
        char *a2,
        _OWORD *a3)
{
  _OWORD *v3; // r10
  _OWORD *v4; // r9
  __int64 v5; // rcx

  if ( a1 != a2 )
  {
    v3 = a1 + 16;
    v4 = a3 + 1;
    v5 = a1 - (char *)a3 - 16;
    do
    {
      *a3 = *(_OWORD *)((char *)v4 + v5);
      *(_QWORD *)v4 = 0LL;
      if ( v4 != v3 )
      {
        *(_QWORD *)v4 = *(_QWORD *)v3;
        *(_QWORD *)v3 = 0LL;
      }
      *((_DWORD *)v4 + 2) = *((_DWORD *)v3 + 2);
      *(_OWORD *)((char *)v4 + 12) = *(_OWORD *)((char *)v3 + 12);
      *(_QWORD *)((char *)v4 + 28) = *(_QWORD *)((char *)v3 + 28);
      a3 = (_OWORD *)((char *)a3 + 56);
      v4 = (_OWORD *)((char *)v4 + 56);
      v3 = (_OWORD *)((char *)v3 + 56);
    }
    while ( (char *)v4 + v5 != a2 );
  }
  return a3;
}
