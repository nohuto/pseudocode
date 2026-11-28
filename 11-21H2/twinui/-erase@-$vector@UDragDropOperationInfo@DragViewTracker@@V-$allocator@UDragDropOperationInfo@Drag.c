/*
 * XREFs of ?erase@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@@2@@Z @ 0x1801FAF9C
 * Callers:
 *     ?ObliterateOperation@DragViewTracker@@UEAAJAEBU_GUID@@@Z @ 0x1801FA580 (-ObliterateOperation@DragViewTracker@@UEAAJAEBU_GUID@@@Z.c)
 *     ?UpdateOperationStates@DragViewTracker@@UEAAJAEBU_GUID@@W4DRAG_VIEW_OPERATION_STATES@@1@Z @ 0x1801FA770 (-UpdateOperationStates@DragViewTracker@@UEAAJAEBU_GUID@@W4DRAG_VIEW_OPERATION_STATES@@1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

_QWORD *__fastcall std::vector<DragViewTracker::DragDropOperationInfo>::erase(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 *v3; // rdi
  __int64 *v4; // r14
  __int64 v8; // rsi
  __int64 v9; // rcx
  __int64 *v10; // rax
  __int64 v11; // rax
  __int64 *v12; // rsi
  _QWORD *result; // rax
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF

  v3 = *(__int64 **)(a1 + 8);
  v4 = (__int64 *)(a3 + 56);
  if ( (__int64 *)(a3 + 56) != v3 )
  {
    v8 = a3 + 16;
    do
    {
      v9 = 0LL;
      v10 = (__int64 *)(v8 + 56);
      *(_OWORD *)(v8 - 16) = *(_OWORD *)v4;
      if ( &v14 != (__int64 *)(v8 + 56) )
      {
        v9 = *v10;
        *v10 = 0LL;
      }
      v11 = *(_QWORD *)v8;
      *(_QWORD *)v8 = v9;
      v14 = v11;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
      v4 += 7;
      *(_DWORD *)(v8 + 8) = *(_DWORD *)(v8 + 64);
      *(_OWORD *)(v8 + 12) = *(_OWORD *)(v8 + 68);
      *(_QWORD *)(v8 + 28) = *(_QWORD *)(v8 + 84);
      v8 += 56LL;
    }
    while ( v4 != v3 );
    v3 = *(__int64 **)(a1 + 8);
  }
  v12 = v3 - 7;
  do
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v12 + 2);
    v12 += 7;
  }
  while ( v12 != v3 );
  *(_QWORD *)(a1 + 8) -= 56LL;
  result = a2;
  *a2 = a3;
  return result;
}
