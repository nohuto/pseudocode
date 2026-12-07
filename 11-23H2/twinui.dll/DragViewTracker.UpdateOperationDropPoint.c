/*
 * XREFs of ?UpdateOperationDropPoint@DragViewTracker@@UEAAJAEBU_GUID@@UtagPOINT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$find@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@@std@@U_GUID@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@@0@V10@0AEBU_GUID@@@Z
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall DragViewTracker::UpdateOperationDropPoint(RTL_SRWLOCK *this, struct _GUID *a2, struct tagPOINT a3)
{
  RTL_SRWLOCK *v3; // rdi
  _QWORD *Ptr; // r8
  _QWORD *v8; // rdx
  __int64 v9; // r8
  unsigned int v10; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v14; // [rsp+58h] [rbp+20h] BYREF

  v3 = this + 9;
  AcquireSRWLockExclusive(this + 9);
  Ptr = this[7].Ptr;
  v8 = this[6].Ptr;
  v14 = v3;
  std::find<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<DragViewTracker::DragDropOperationInfo>>>,_GUID>(
    &v13,
    v8,
    Ptr,
    a2);
  if ( v13 == v9 )
  {
    v10 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      189LL,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)0x80070490LL);
  }
  else
  {
    *(struct tagPOINT *)(v13 + 44) = a3;
    v10 = 0;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v14);
  return v10;
}
