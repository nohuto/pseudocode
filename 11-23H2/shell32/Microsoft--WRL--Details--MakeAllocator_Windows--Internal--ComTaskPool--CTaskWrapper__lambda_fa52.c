/*
 * XREFs of Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fa528a86f859cf8917b79ae33135550a_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fa528a86f859cf8917b79ae33135550a_____ @ 0x180115DB4
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d694473eca8714b8a50ef0ac9e801d20_____lambda_d694473eca8714b8a50ef0ac9e801d20___ @ 0x180115A9C (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_d694473eca871.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_56ccb3cefe7fb839fa2d0a0ae0880cbe___ @ 0x18011D5EC (Windows--Internal--ComTaskPool--QueueTask__lambda_56ccb3cefe7fb839fa2d0a0ae0880cbe___.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_80c23f15640492c1b9ef5533f06a5322_____lambda_80c23f15640492c1b9ef5533f06a5322___ @ 0x180122374 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_80c23f1564049.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_64f38fb71d7311f22065a74329b84cd1_____lambda_64f38fb71d7311f22065a74329b84cd1___ @ 0x180122684 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_64f38fb71d731.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0357219cf5d3270c567d0431a358e121_____lambda_0357219cf5d3270c567d0431a358e121___ @ 0x180127B04 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0357219cf5d32.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_0eeeab36575dc1b223580e7edf94bb3f___ @ 0x18013B998 (Windows--Internal--ComTaskPool--QueueTask__lambda_0eeeab36575dc1b223580e7edf94bb3f___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_1c0a086986152c6209877af6dc2a16c5___ @ 0x1801470A8 (Windows--Internal--ComTaskPool--QueueTask__lambda_1c0a086986152c6209877af6dc2a16c5___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_dfbce93311213939f26a1eed2f7a47c1___ @ 0x18014D454 (Windows--Internal--ComTaskPool--QueueTask__lambda_dfbce93311213939f26a1eed2f7a47c1___.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_034adcb0546cc357e2952f5051c98dc4_____lambda_034adcb0546cc357e2952f5051c98dc4___ @ 0x18014E0E4 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_034adcb0546cc.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_08827bb3d051c6fd63a4041ae7ab8be9_____lambda_08827bb3d051c6fd63a4041ae7ab8be9___ @ 0x18014E174 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_08827bb3d051c.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3bcbbe86dd85207384aec5fe6ae5f5db_____lambda_3bcbbe86dd85207384aec5fe6ae5f5db___ @ 0x18014E204 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3bcbbe86dd852.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_824a4054f8d683351b89e7785b1240a3_____lambda_824a4054f8d683351b89e7785b1240a3___ @ 0x18014E294 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_824a4054f8d68.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_866d8afef02056c2979aa989b61011f9_____lambda_866d8afef02056c2979aa989b61011f9___ @ 0x18014E324 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_866d8afef0205.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c8c26fdb1ddc9b564c916b45ea7aabd8___ @ 0x180157434 (Windows--Internal--ComTaskPool--QueueTask__lambda_c8c26fdb1ddc9b564c916b45ea7aabd8___.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fa528a86f859cf8917b79ae33135550a_____lambda_fa528a86f859cf8917b79ae33135550a___ @ 0x180166D70 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_fa528a86f859c.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fa528a86f859cf8917b79ae33135550a_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fa528a86f859cf8917b79ae33135550a_____(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    operator delete(v1);
}
