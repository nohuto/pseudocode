/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_cf36cba31473282de82baf7d5186d2af___
 * Callers:
 *     ?OnDeviceStateChanged@AtmosCheck@@UEAAJPEBGK@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cf36cba31473282de82baf7d5186d2af_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cf36cba31473282de82baf7d5186d2af_____
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cf36cba31473282de82baf7d5186d2af___::CTaskWrapper__lambda_cf36cba31473282de82baf7d5186d2af_____lambda_cf36cba31473282de82baf7d5186d2af___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_cf36cba31473282de82baf7d5186d2af___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 *a4)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  unsigned int v8; // edi
  void *v10; // [rsp+30h] [rbp-18h] BYREF

  v6 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v6;
  v7 = 0LL;
  if ( v6 )
  {
    v7 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cf36cba31473282de82baf7d5186d2af___::CTaskWrapper__lambda_cf36cba31473282de82baf7d5186d2af_____lambda_cf36cba31473282de82baf7d5186d2af___(
           v6,
           a4);
    v10 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cf36cba31473282de82baf7d5186d2af_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cf36cba31473282de82baf7d5186d2af_____(&v10);
  v8 = SHTaskPoolQueueTask(0LL, 2LL, a3, 0LL, (__int64)v7, 0LL);
  if ( v7 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  }
  return v8;
}
