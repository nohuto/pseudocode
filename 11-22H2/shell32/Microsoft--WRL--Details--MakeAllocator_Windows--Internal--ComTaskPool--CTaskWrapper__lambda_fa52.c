/*
 * XREFs of Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fa528a86f859cf8917b79ae33135550a_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fa528a86f859cf8917b79ae33135550a_____ @ 0x1801143A4
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d694473eca8714b8a50ef0ac9e801d20_____lambda_d694473eca8714b8a50ef0ac9e801d20___ @ 0x18011408C (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_d694473eca871.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_56ccb3cefe7fb839fa2d0a0ae0880cbe___ @ 0x18011C118 (Windows--Internal--ComTaskPool--QueueTask__lambda_56ccb3cefe7fb839fa2d0a0ae0880cbe___.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_80c23f15640492c1b9ef5533f06a5322_____lambda_80c23f15640492c1b9ef5533f06a5322___ @ 0x180120D14 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_80c23f1564049.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_64f38fb71d7311f22065a74329b84cd1_____lambda_64f38fb71d7311f22065a74329b84cd1___ @ 0x180121024 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_64f38fb71d731.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0357219cf5d3270c567d0431a358e121_____lambda_0357219cf5d3270c567d0431a358e121___ @ 0x1801264C8 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0357219cf5d32.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_0eeeab36575dc1b223580e7edf94bb3f___ @ 0x18013AE88 (Windows--Internal--ComTaskPool--QueueTask__lambda_0eeeab36575dc1b223580e7edf94bb3f___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_1c0a086986152c6209877af6dc2a16c5___ @ 0x180146598 (Windows--Internal--ComTaskPool--QueueTask__lambda_1c0a086986152c6209877af6dc2a16c5___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_dfbce93311213939f26a1eed2f7a47c1___ @ 0x18014CC44 (Windows--Internal--ComTaskPool--QueueTask__lambda_dfbce93311213939f26a1eed2f7a47c1___.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_034adcb0546cc357e2952f5051c98dc4_____lambda_034adcb0546cc357e2952f5051c98dc4___ @ 0x18014D8D4 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_034adcb0546cc.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_08827bb3d051c6fd63a4041ae7ab8be9_____lambda_08827bb3d051c6fd63a4041ae7ab8be9___ @ 0x18014D964 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_08827bb3d051c.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3bcbbe86dd85207384aec5fe6ae5f5db_____lambda_3bcbbe86dd85207384aec5fe6ae5f5db___ @ 0x18014D9F4 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3bcbbe86dd852.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_824a4054f8d683351b89e7785b1240a3_____lambda_824a4054f8d683351b89e7785b1240a3___ @ 0x18014DA84 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_824a4054f8d68.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_866d8afef02056c2979aa989b61011f9_____lambda_866d8afef02056c2979aa989b61011f9___ @ 0x18014DB14 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_866d8afef0205.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_32377bb77ccf2491131196239c5ec494___ @ 0x180156C24 (Windows--Internal--ComTaskPool--QueueTask__lambda_32377bb77ccf2491131196239c5ec494___.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fa528a86f859cf8917b79ae33135550a_____lambda_fa528a86f859cf8917b79ae33135550a___ @ 0x180166880 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_fa528a86f859c.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fa528a86f859cf8917b79ae33135550a_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fa528a86f859cf8917b79ae33135550a_____(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    operator delete(v1);
}
