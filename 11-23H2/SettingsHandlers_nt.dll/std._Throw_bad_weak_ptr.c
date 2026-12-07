/*
 * XREFs of ?_Throw_bad_weak_ptr@std@@YAXXZ
 * Callers:
 *     ?shared_from_this@?$enable_shared_from_this@VSaveCustomThemeHelper@Personalization@SystemSettings@@@std@@QEAA?AV?$shared_ptr@VSaveCustomThemeHelper@Personalization@SystemSettings@@@2@XZ
 * Callees:
 *     ??0bad_weak_ptr@std@@QEAA@XZ
 *     _CxxThrowException_0
 */

void __noreturn std::_Throw_bad_weak_ptr(void)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_weak_ptr::bad_weak_ptr((std::bad_weak_ptr *)pExceptionObject);
  throw (std::bad_weak_ptr *)pExceptionObject;
}
