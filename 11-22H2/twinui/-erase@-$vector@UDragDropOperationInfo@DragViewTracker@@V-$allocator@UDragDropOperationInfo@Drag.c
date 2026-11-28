/*
 * XREFs of ?erase@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@@2@@Z @ 0x180216D80
 * Callers:
 *     ?ObliterateOperation@DragViewTracker@@UEAAJAEBU_GUID@@@Z @ 0x180216350 (-ObliterateOperation@DragViewTracker@@UEAAJAEBU_GUID@@@Z.c)
 *     ?UpdateOperationStates@DragViewTracker@@UEAAJAEBU_GUID@@W4DRAG_VIEW_OPERATION_STATES@@1@Z @ 0x180216540 (-UpdateOperationStates@DragViewTracker@@UEAAJAEBU_GUID@@W4DRAG_VIEW_OPERATION_STATES@@1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

_QWORD *__fastcall std::vector<DragViewTracker::DragDropOperationInfo>::erase(__int64 a1, _QWORD *a2, __int64 a3)
{
  _OWORD *v3; // r12
  _OWORD *v4; // rbp
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 *v10; // r15
  __int64 v11; // rax
  __int64 v12; // rbp
  __int64 i; // rdi
  _QWORD *result; // rax
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF

  v3 = *(_OWORD **)(a1 + 8);
  v4 = (_OWORD *)(a3 + 56);
  if ( (_OWORD *)(a3 + 56) != v3 )
  {
    v8 = a3 + 16;
    do
    {
      v9 = 0LL;
      v10 = (__int64 *)(v8 + 56);
      *(_OWORD *)(v8 - 16) = *v4;
      if ( &v15 != (__int64 *)(v8 + 56) )
      {
        v9 = *v10;
        *v10 = 0LL;
      }
      v11 = *(_QWORD *)v8;
      *(_QWORD *)v8 = v9;
      v15 = v11;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
      v4 = (_OWORD *)((char *)v4 + 56);
      *(_DWORD *)(v8 + 8) = *(_DWORD *)(v8 + 64);
      *(_OWORD *)(v8 + 12) = *(_OWORD *)(v8 + 68);
      *(_QWORD *)(v8 + 28) = *(_QWORD *)(v8 + 84);
      v8 += 56LL;
    }
    while ( v4 != v3 );
  }
  v12 = *(_QWORD *)(a1 + 8);
  for ( i = v12 - 56; i != v12; i += 56LL )
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(i + 16));
  *(_QWORD *)(a1 + 8) -= 56LL;
  result = a2;
  *a2 = a3;
  return result;
}
