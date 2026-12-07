/*
 * XREFs of ?CreateOperation@DragViewTracker@@UEAAJAEBU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HasOperation@DragViewTracker@@UEAAJAEBU_GUID@@PEAH@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?push_back@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@QEAAXAEBUDragDropOperationInfo@DragViewTracker@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DragViewTracker::CreateOperation(RTL_SRWLOCK *this, const struct _GUID *a2)
{
  int HasOperation; // ebx
  __int64 result; // rax
  const char *v6; // r9
  int v7[2]; // [rsp+20h] [rbp-58h] BYREF
  struct _GUID v8; // [rsp+28h] [rbp-50h] BYREF
  __int64 v9; // [rsp+38h] [rbp-40h] BYREF
  int v10; // [rsp+40h] [rbp-38h]
  GUID v11; // [rsp+44h] [rbp-34h]
  __int64 v12; // [rsp+54h] [rbp-24h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  HasOperation = DragViewTracker::HasOperation(this, a2, v7);
  result = 0LL;
  if ( HasOperation >= 0 )
  {
    if ( !v7[0] )
    {
      v9 = 0LL;
      v10 = 0;
      v11 = GUID_NULL;
      v12 = 0LL;
      v8 = *a2;
      AcquireSRWLockExclusive(this + 9);
      try
      {
        *(_QWORD *)v7 = this + 9;
        std::vector<DragViewTracker::DragDropOperationInfo>::push_back(
          (__int64)&this[6],
          (const struct DragViewTracker::DragDropOperationInfo *)&v8);
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)v7);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
        result = 0LL;
      }
      catch ( ... )
      {
        v7[0] = wil::details::in1diag3::Return_CaughtException(
                  retaddr,
                  (void *)0xAA,
                  (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
                  v6);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
        return (unsigned int)v7[0];
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      155LL,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)HasOperation);
    return (unsigned int)HasOperation;
  }
  return result;
}
