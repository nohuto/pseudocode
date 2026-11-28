/*
 * XREFs of ??R?$_Func_class@E$$V@std@@QEBAEXZ @ 0x1800E6FB0
 * Callers:
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_05c8e75cd69bad7926271c4f6803d06d__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1800E7FD4 (Concurrency--task_unsigned_char_--_InitialTaskHandle_void__lambda_05c8e75cd69bad792_ea_1800E7FD4.c)
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_28234a5da7300f4b318342b252b5c4b8__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1800E80A8 (Concurrency--task_unsigned_char_--_InitialTaskHandle_void__lambda_28234a5da7300f4b3_ea_1800E80A8.c)
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_67376dacdcbc8defca871dffbe4ae28f__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1800E817C (Concurrency--task_unsigned_char_--_InitialTaskHandle_void__lambda_67376dacdcbc8defc_ea_1800E817C.c)
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_8b59e9fea287441c9f24b7cbbb7115d6__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1800E8250 (Concurrency--task_unsigned_char_--_InitialTaskHandle_void__lambda_8b59e9fea287441c9_ea_1800E8250.c)
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_91a0b82df6779c4125b92fdfa74fdac6__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1800EA5DC (Concurrency--task_unsigned_char_--_InitialTaskHandle_void__lambda_91a0b82df6779c412_ea_1800EA5DC.c)
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1800EA6B0 (Concurrency--task_unsigned_char_--_InitialTaskHandle_void__lambda_a8664e70974eb7ec4_ea_1800EA6B0.c)
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_b9c05e71b9388a44223d0384fc7f3fe7__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1800EA784 (Concurrency--task_unsigned_char_--_InitialTaskHandle_void__lambda_b9c05e71b9388a442_ea_1800EA784.c)
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_f1dbb7c63f6728a471796883cb1863c2__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1800EA858 (Concurrency--task_unsigned_char_--_InitialTaskHandle_void__lambda_f1dbb7c63f6728a47_ea_1800EA858.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Func_class<unsigned char,>::operator()(__int64 a1)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)(a1 + 56);
  if ( !v1 )
  {
    std::_Xbad_function_call();
    __debugbreak();
  }
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
}
