/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_80ea03834fe6f87b7e992c0ac263069b___
 * Callers:
 *     _lambda_29ec6667bb9b961efe097a4c52975f79_::operator()
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b77313e954014d84b78f3886c1783ac6_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b77313e954014d84b78f3886c1783ac6_____
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_80ea03834fe6f87b7e992c0ac263069b___::CTaskWrapper__lambda_80ea03834fe6f87b7e992c0ac263069b_____lambda_80ea03834fe6f87b7e992c0ac263069b___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_80ea03834fe6f87b7e992c0ac263069b___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        _QWORD *a4)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  unsigned int v8; // edi
  void *v10; // [rsp+30h] [rbp-18h] BYREF

  v6 = operator new(32LL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v6;
  v7 = 0LL;
  if ( v6 )
  {
    v7 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_80ea03834fe6f87b7e992c0ac263069b___::CTaskWrapper__lambda_80ea03834fe6f87b7e992c0ac263069b_____lambda_80ea03834fe6f87b7e992c0ac263069b___(
           v6,
           a4);
    v10 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b77313e954014d84b78f3886c1783ac6_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b77313e954014d84b78f3886c1783ac6_____(&v10);
  v8 = SHTaskPoolQueueTask(3LL, 2LL, a3, 0LL, (__int64)v7, 0LL);
  if ( v7 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  }
  return v8;
}
