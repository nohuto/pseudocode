/*
 * XREFs of _std::_Uninit_move_DragViewTracker::DragDropOperationInfo___DragViewTracker::DragDropOperationInfo___std::allocator_DragViewTracker::DragDropOperationInfo__DragViewTracker::DragDropOperationInfo__::_1_::catch$2 @ 0x1802146AA
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _CxxThrowException_0 @ 0x18009C8B3 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_move_DragViewTracker::DragDropOperationInfo___DragViewTracker::DragDropOperationInfo___std::allocator_DragViewTracker::DragDropOperationInfo__DragViewTracker::DragDropOperationInfo__::_1_::catch_2(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rbx

  for ( i = *(_QWORD *)(a2 + 72); i != *(_QWORD *)(a2 + 64); i += 56LL )
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(i + 16));
  throw;
}
