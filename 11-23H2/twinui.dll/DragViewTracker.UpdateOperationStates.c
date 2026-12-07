/*
 * XREFs of ?UpdateOperationStates@DragViewTracker@@UEAAJAEBU_GUID@@W4DRAG_VIEW_OPERATION_STATES@@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$find@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@@std@@U_GUID@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@@0@V10@0AEBU_GUID@@@Z
 *     ?erase@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@@2@@Z
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall DragViewTracker::UpdateOperationStates(RTL_SRWLOCK *a1, _QWORD *a2, int a3, int a4)
{
  RTL_SRWLOCK *v4; // rbx
  _QWORD *Ptr; // rdx
  _QWORD *v10; // r8
  __int64 v11; // r8
  unsigned int v12; // ebx
  int v13; // eax
  int v15[2]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  _DWORD *v17; // [rsp+50h] [rbp+8h] BYREF

  v4 = a1 + 9;
  AcquireSRWLockExclusive(a1 + 9);
  Ptr = a1[6].Ptr;
  v10 = a1[7].Ptr;
  *(_QWORD *)v15 = v4;
  std::find<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<DragViewTracker::DragDropOperationInfo>>>,_GUID>(
    &v17,
    Ptr,
    v10,
    a2);
  v11 = (__int64)v17;
  if ( v17 == a1[7].Ptr )
  {
    v12 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      109LL,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)0x80070490LL);
  }
  else
  {
    v13 = a4 & a3 | v17[6] & ~a3;
    v17[6] = v13;
    if ( (v13 & 3) == 3 )
    {
      std::vector<DragViewTracker::DragDropOperationInfo>::erase((__int64)&a1[6], &v17, v11);
    }
    v12 = 0;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)v15);
  return v12;
}
