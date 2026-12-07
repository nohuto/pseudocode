/*
 * XREFs of ?_Perform@?$_Init_func_transformer@X@Concurrency@@SA?AV?$function@$$A6AEXZ@std@@V?$function@$$A6AXXZ@4@@Z
 * Callers:
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_05c8e75cd69bad7926271c4f6803d06d__Concurrency::details::_TypeSelectorNoAsync_::_Init
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_28234a5da7300f4b318342b252b5c4b8__Concurrency::details::_TypeSelectorNoAsync_::_Init
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_67376dacdcbc8defca871dffbe4ae28f__Concurrency::details::_TypeSelectorNoAsync_::_Init
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_8b59e9fea287441c9f24b7cbbb7115d6__Concurrency::details::_TypeSelectorNoAsync_::_Init
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_91a0b82df6779c4125b92fdfa74fdac6__Concurrency::details::_TypeSelectorNoAsync_::_Init
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e__Concurrency::details::_TypeSelectorNoAsync_::_Init
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_b9c05e71b9388a44223d0384fc7f3fe7__Concurrency::details::_TypeSelectorNoAsync_::_Init
 *     Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_f1dbb7c63f6728a471796883cb1863c2__Concurrency::details::_TypeSelectorNoAsync_::_Init
 * Callees:
 *     ??$?0V_lambda_052e919cc0e5399df76dff3972c0cac1_@@$0A@@?$function@$$A6AEXZ@std@@QEAA@V_lambda_052e919cc0e5399df76dff3972c0cac1_@@@Z
 *     ??0?$function@$$A6AXXZ@std@@QEAA@AEBV01@@Z
 *     ?_Tidy@?$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@std@@IEAAXXZ
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Concurrency::_Init_func_transformer<void>::_Perform(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rdx
  _BYTE v6[80]; // [rsp+28h] [rbp-50h] BYREF

  std::function<void (void)>::function<void (void)>((__int64)v6, a2);
  std::function<unsigned char (void)>::function<unsigned char (void)>(a1, v6);
  std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
    a2,
    v4);
  return a1;
}
