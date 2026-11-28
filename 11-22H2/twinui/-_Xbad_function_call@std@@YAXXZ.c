/*
 * XREFs of ?_Xbad_function_call@std@@YAXXZ @ 0x18009B700
 * Callers:
 *     Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_a9be48a136b8428e0d4e09758af609bb__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue @ 0x1800AD3B0 (Concurrency--task_unsigned_char_--_ContinuationTaskHandle_void_void__lambda_a9be48a_ea_1800AD3B0.c)
 *     Concurrency::task_bool_::_ContinuationTaskHandle_bool_long__lambda_755bcedd91b307734f2fe4b378b9bcdf__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue @ 0x1800AD524 (Concurrency--task_bool_--_ContinuationTaskHandle_bool_long__lambda_755bcedd91b30773_ea_1800AD524.c)
 *     ??R_lambda_1007c0951c78c2dec58cd0e209134027_@@QEBAJPEAUICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PEAUICloudStoreDataChangedEventArgs@2345@@Z @ 0x1800BF1E8 (--R_lambda_1007c0951c78c2dec58cd0e209134027_@@QEBAJPEAUICloudStoreDataWatcher@Cloud@Storage@Inte.c)
 *     ??R?$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QEBAEXZ @ 0x180232F40 (--R-$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QEBAEXZ.c)
 *     ??R?$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QEBAXXZ @ 0x180232F78 (--R-$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QEBAXXZ.c)
 *     ??R?$_Func_class@_NU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QEBA_NXZ @ 0x180232FB0 (--R-$_Func_class@_NU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QEBA_NXZ.c)
 *     ?_ActivateModalExperience@ModalWindowExperienceManager@@CAJAEBUEventRegistrationToken@@AEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@@Z @ 0x1802D5A9C (-_ActivateModalExperience@ModalWindowExperienceManager@@CAJAEBUEventRegistrationToken@@AEBV-$fun.c)
 * Callees:
 *     ??0bad_function_call@std@@QEAA@PEBD@Z @ 0x18009B5FC (--0bad_function_call@std@@QEAA@PEBD@Z.c)
 *     _CxxThrowException_0 @ 0x18009C8B3 (_CxxThrowException_0.c)
 */

void __noreturn std::_Xbad_function_call(void)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_function_call::bad_function_call((std::bad_function_call *)pExceptionObject, 0LL);
  throw (std::bad_function_call *)pExceptionObject;
}
