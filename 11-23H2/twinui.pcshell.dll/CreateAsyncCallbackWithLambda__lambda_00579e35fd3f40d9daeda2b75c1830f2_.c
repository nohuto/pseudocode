/*
 * XREFs of CreateAsyncCallbackWithLambda__lambda_00579e35fd3f40d9daeda2b75c1830f2___
 * Callers:
 *     CApplicationViewManager::_HandleFlashingChange__lambda_dafc2c99c39dbaf60a815ea558bf8360___
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     CAsyncCallbackWithLambda__lambda_00579e35fd3f40d9daeda2b75c1830f2___::CAsyncCallbackWithLambda__lambda_00579e35fd3f40d9daeda2b75c1830f2___
 *     Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b77313e954014d84b78f3886c1783ac6_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b77313e954014d84b78f3886c1783ac6_____
 */

__int64 *__fastcall CreateAsyncCallbackWithLambda__lambda_00579e35fd3f40d9daeda2b75c1830f2_(__int64 *a1, __int64 a2)
{
  __int64 v4; // rbx
  void *v5; // rax
  __int64 v6; // rax
  __int64 *result; // rax
  void *v8; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  v5 = operator new(88LL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v5;
  if ( v5 )
  {
    v6 = CAsyncCallbackWithLambda__lambda_00579e35fd3f40d9daeda2b75c1830f2___::CAsyncCallbackWithLambda__lambda_00579e35fd3f40d9daeda2b75c1830f2___(
           (__int64)v5,
           a2);
    v8 = 0LL;
    v4 = v6;
  }
  Microsoft::WRL::Details::MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b77313e954014d84b78f3886c1783ac6_____::_MakeAllocator_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b77313e954014d84b78f3886c1783ac6_____(&v8);
  result = a1;
  *a1 = v4;
  return result;
}
