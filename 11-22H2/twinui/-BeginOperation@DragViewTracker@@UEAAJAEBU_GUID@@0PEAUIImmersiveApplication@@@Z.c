/*
 * XREFs of ?BeginOperation@DragViewTracker@@UEAAJAEBU_GUID@@0PEAUIImmersiveApplication@@@Z @ 0x180215240
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z @ 0x180009A94 (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F92C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ?HasOperation@DragViewTracker@@UEAAJAEBU_GUID@@PEAH@Z @ 0x180216250 (-HasOperation@DragViewTracker@@UEAAJAEBU_GUID@@PEAH@Z.c)
 *     ?push_back@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@QEAAXAEBUDragDropOperationInfo@DragViewTracker@@@Z @ 0x180216E50 (-push_back@-$vector@UDragDropOperationInfo@DragViewTracker@@V-$allocator@UDragDropOperationInfo@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DragViewTracker::BeginOperation(
        RTL_SRWLOCK *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        struct IImmersiveApplication *a4)
{
  int HasOperation; // ebx
  __int64 result; // rax
  const char *v10; // r9
  int v11[2]; // [rsp+20h] [rbp-78h] BYREF
  struct _GUID v12; // [rsp+28h] [rbp-70h] BYREF
  __int64 v13; // [rsp+38h] [rbp-60h] BYREF
  int v14; // [rsp+40h] [rbp-58h]
  __int128 v15; // [rsp+44h] [rbp-54h]
  __int64 v16; // [rsp+54h] [rbp-44h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  HasOperation = DragViewTracker::HasOperation((DragViewTracker *)this, a2, v11);
  result = 0LL;
  if ( HasOperation >= 0 )
  {
    if ( !v11[0] )
    {
      v13 = 0LL;
      v14 = 0;
      v16 = 0LL;
      v12 = *a2;
      v15 = (__int128)*a3;
      Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=(&v13, (__int64)a4);
      AcquireSRWLockExclusive(this + 9);
      try
      {
        *(_QWORD *)v11 = this + 9;
        std::vector<DragViewTracker::DragDropOperationInfo>::push_back(&this[6], &v12);
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)v11);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
        result = 0LL;
      }
      catch ( ... )
      {
        v11[0] = wil::details::in1diag3::Return_CaughtException(
                   retaddr,
                   (void *)0x63,
                   (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
                   v10);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
        return (unsigned int)v11[0];
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x52,
      (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)HasOperation);
    return (unsigned int)HasOperation;
  }
  return result;
}
